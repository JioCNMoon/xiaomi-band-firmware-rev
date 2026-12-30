// on_resume @ 0xc19daa4  (thumb)

undefined4 on_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  lVar8 = create_warning_page();
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
  uVar3 = (uint)lVar8;
  lVar1 = lVar8 - *(longlong *)(param_1 + 0x10);
  uVar2 = (uint)lVar1;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  if ((uVar5 == 0 && (1 < uVar2) <= uVar5) ||
     (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0)) {
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 1;
    uVar9 = create_warning_page(uVar2,uVar5 - (1 >= uVar2),*(int *)(param_1 + 0x14),1,param_4);
    *(undefined8 *)(param_1 + 0x18) = uVar9;
  }
  uVar2 = uVar4 - *(int *)(param_1 + 0x1c);
  uVar5 = (uint)(uVar3 < *(uint *)(param_1 + 0x18));
  *(longlong *)(param_1 + 0x10) = lVar8;
  if (uVar2 != uVar5 || uVar2 - uVar5 < (uint)(5 < uVar3 - *(uint *)(param_1 + 0x18))) {
    iVar7 = *(int *)(param_1 + 4);
    iVar6 = *(int *)(*(int *)(iVar7 + 0x54) + 0x7c);
    if (-uVar4 < (uint)(uVar3 <= iVar6 + 0x14U)) {
      if (((uVar4 == 0 && (iVar6 + 5U <= uVar3) <= uVar4) && (*(int *)(param_1 + 8) != 0)) &&
         (*(undefined4 *)(param_1 + 8) = 0, *(char *)(param_1 + 0xc) == '\0')) {
        *(undefined1 *)(param_1 + 0xc) = 1;
        *(undefined1 *)(iVar7 + 0x5c) = 0x16;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x60) = 1;
        return 1;
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 8);
      *(undefined1 *)(param_1 + 0xc) = 0;
      uVar3 = iVar6 + 1;
      *(uint *)(param_1 + 8) = uVar3;
      if (iVar6 == 0) {
        *(undefined1 *)(iVar7 + 0x5c) = 0x16;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x60) = 0;
        return 1;
      }
      if (0xb4 < uVar3) {
        *(undefined4 *)(param_1 + 8) = 1;
        *(undefined1 *)(iVar7 + 0x5c) = 0x16;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x60) = 0;
        return 1;
      }
    }
  }
  return 0;
}



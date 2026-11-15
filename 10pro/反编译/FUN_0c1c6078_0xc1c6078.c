// FUN_0c1c6078 @ 0xc1c6078  (FUN_0c3a2658)

undefined8 FUN_0c1c6078(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong *in_stack_00000004;
  
  uVar4 = *(uint *)((int)in_stack_00000004 + 4);
  lVar6 = *in_stack_00000004;
  lVar1 = *in_stack_00000004;
  if (uVar4 < 0xfffffff5) {
    lVar1 = *in_stack_00000004;
    if (0x11 < uVar4 + 0xb) {
LAB_0c1c60ac:
      uVar3 = (undefined4)lVar1;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
      iVar2 = func_0x0c67e3e0(uVar3,iVar5,uVar3,iVar5);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = func_0x0c67e390(uVar3,iVar5,0,0xc1e00000);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = func_0x0c67e3cc(uVar3,iVar5,0xffc00000,0x41dfffff);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = func_0x0c67e40c(uVar3,iVar5);
      goto LAB_0c1c6094;
    }
    if (3 < (int)uVar4) {
      if (uVar4 != 6) goto LAB_0c1c60f8;
      return 0x600000000;
    }
  }
  else {
    **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
    lVar6 = lVar1;
  }
  while (iVar2 = (int)lVar6, lVar6 < 0) {
LAB_0c1c60f8:
    do {
      lVar6 = func_0x0c1c4fdc(param_1);
      iVar2 = (int)((ulonglong)lVar6 >> 0x20);
      if (iVar2 == 6) {
        return 0x600000000;
      }
      lVar1 = lVar6;
      if (0x11 < iVar2 + 0xbU) goto LAB_0c1c60ac;
    } while (0x3ffffffff < lVar6);
  }
LAB_0c1c6094:
  if ((1 < iVar2 - 1U) && (iVar2 != 4)) {
    return 0x100000000;
  }
  return 0x100000001;
}



// set_holidays_info_cb @ 0xc105b18  (thumb)

void set_holidays_info_cb(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  if ((char)piVar1[2] == 'E') {
    iVar2 = *piVar1;
    uVar4 = param_4 + -1 + (uint)(param_3 != 0);
    if (uVar4 == 0 && (*(uint *)(iVar2 + 8) <= param_3 - 1U) <= uVar4) {
      puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (param_3 + 0xfffffff) * 0x10);
    }
    else {
      puVar3 = (undefined4 *)func_0x0c0f7ba8(iVar2,param_3 - 1U,param_3,param_4);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
      uVar5 = *(undefined4 *)(iVar2 + -0xc);
      *puVar3 = *(undefined4 *)(iVar2 + -0x10);
      puVar3[1] = uVar5;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(iVar2 + -8);
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) {
        if (((int)((uint)*(byte *)(*piVar1 + 5) << 0x1a) < 0) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
          func_0x0c0f8158(param_1);
        }
      }
      goto LAB_0c105b8c;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  uStack_28 = 3;
  iStack_30 = param_3;
  iStack_2c = param_4;
  FUN_0c0ff15c(param_1,piVar1,&iStack_30,*(int *)(param_1 + 0xc) + -0x10,puVar3);
LAB_0c105b8c:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}



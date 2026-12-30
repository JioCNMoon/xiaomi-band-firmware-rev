// FUN_0c2feef0 @ 0xc2feef0  (thumb)

undefined4 FUN_0c2feef0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c2fc0d0(param_1,aiStack_14);
  if (iVar1 < 0) {
    iVar1 = 0;
    uVar2 = 0xfffffff7;
    goto LAB_0c2fef20;
  }
  if (aiStack_14[0] == 0) {
LAB_0c2fef30:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(aiStack_14[0] + 0x10);
    if (iVar1 != 0) {
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 9) {
        iVar1 = *(int *)(aiStack_14[0] + 0x14);
        if (iVar1 == 0) {
          uVar2 = 0xffffffa8;
        }
        else {
          uVar2 = 0;
        }
        goto LAB_0c2fef20;
      }
      goto LAB_0c2fef30;
    }
  }
  uVar2 = 0xffffffa8;
LAB_0c2fef20:
  *param_2 = iVar1;
  return uVar2;
}



// FUN_0c4a2ef4 @ 0xc4a2ef4  (thumb)

void FUN_0c4a2ef4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  uint uStack_c;
  int iStack_8;
  
  *(undefined1 *)(*(int *)(param_3 + 0xb4) + 0x13) = unaff_r4;
  iStack_8 = *(int *)(param_2 + 0xc);
  uStack_c = (uint)*(ushort *)(iStack_8 + 4);
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd2552c);
  iVar1 = func_0x0c4c8210(0x11);
  if ((iVar1 == 7) && (iVar1 = func_0x0c4c8310(0x11), iVar1 != 0)) {
    FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25514);
    FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638);
    if (iRam20112d60 != 0) {
      uRam20112d55 = 0;
      uRam20112d56 = 0;
      FUN_0c2ef550();
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160003;
    iStack_30 = iVar1;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  return;
}



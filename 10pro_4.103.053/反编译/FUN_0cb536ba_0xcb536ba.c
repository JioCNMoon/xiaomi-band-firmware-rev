// FUN_0cb536ba @ 0xcb536ba  (thumb)

undefined4 FUN_0cb536ba(int param_1,short *param_2,short *param_3,short *param_4,short *param_5)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0cb58104((int)*(short *)(param_1 + 0xe) * (int)*(short *)(param_1 + 0xe) +
                       (int)*(short *)(param_1 + 0x10) * (int)*(short *)(param_1 + 0x10));
  iVar3 = FUN_0cb58190(uVar2,(int)-*(short *)(param_1 + 0xc));
  *param_3 = (short)iVar3;
  if (iVar3 == -1) {
    uVar2 = 0;
  }
  else {
    sVar1 = FUN_0cb582f8(iVar3,1);
    *param_3 = sVar1;
    uVar2 = FUN_0cb58104((int)*(short *)(param_1 + 0xc) * (int)*(short *)(param_1 + 0xc) +
                         (int)*(short *)(param_1 + 0x10) * (int)*(short *)(param_1 + 0x10));
    uVar2 = FUN_0cb58190(uVar2,(int)*(short *)(param_1 + 0xe));
    *param_5 = (short)uVar2;
    sVar1 = FUN_0cb582f8(uVar2,1);
    *param_5 = sVar1;
    sVar1 = *param_3;
    if (*(short *)(param_1 + 0x10) < 0) {
      if (sVar1 < 0) {
        sVar1 = -0x2d00 - sVar1;
      }
      else {
        sVar1 = 0x2d00 - sVar1;
      }
      *param_2 = sVar1;
      sVar1 = *param_5;
      if (sVar1 < 0) {
        sVar1 = -0x2d00 - sVar1;
      }
      else {
        sVar1 = 0x2d00 - sVar1;
      }
      *param_4 = sVar1;
    }
    else {
      *param_2 = sVar1;
      *param_4 = *param_5;
    }
    uVar2 = 1;
  }
  return uVar2;
}



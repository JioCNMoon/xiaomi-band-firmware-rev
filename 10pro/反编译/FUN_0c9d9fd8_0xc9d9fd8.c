// FUN_0c9d9fd8 @ 0xc9d9fd8  (thumb)

void FUN_0c9d9fd8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c130d20(6,0x2ccb5a84,0x2ccb5a34,0x2cdbfa88);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_20 = 0x400000005;
  iVar1 = FUN_0c107084(0x2ccb5a1c,0x407,0x1b6,&uStack_20);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccb5aac,0x2ccb5a34,0x2cdbfa88);
    return;
  }
  iVar2 = FUN_0c21c750(param_1,0x20140178,iVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c21c8b8(0x20140178,1,&UNK_0ca99e15);
    if (iVar2 != 0) {
      qSFZF(iVar1);
      FUN_0c130d20(3,0x2ccb5ae4,0x2ccb5a34,0x2cdbfa88);
    }
    FUN_0c223994(uRam20125700,0x20140290);
    FUN_0c223994(uRam20125700,0x20140208);
    return;
  }
  qSFZF(iVar1);
  FUN_0c130d20(3,0x2ccb5ac4,0x2ccb5a34,0x2cdbfa88);
  return;
}



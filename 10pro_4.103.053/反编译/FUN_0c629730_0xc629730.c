// FUN_0c629730 @ 0xc629730  (thumb)

void FUN_0c629730(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0ca4ef40(6,0,0x2cc4de30,0x2cc75950,0x2cdc76a0);
  FUN_0c8d961c(uRam201063fc);
  FUN_0c8da010(&UNK_0c629af1);
  if (iRam20106400 != 0) {
    if ((int)(uint)((int)uRam201063e8 == 0) <= uRam201063e8._4_4_) {
      uVar4 = FUN_0ca4fa14(0);
      uVar4 = FUN_0ca4fa64((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uRam201063e8,
                           uRam201063e8._4_4_);
      iVar1 = iRam20106400;
      uVar5 = 1;
      uVar6 = uRam20106410;
      uVar2 = FUN_0ca9d96c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      pcVar3 = *(code **)(iVar1 + 0x18);
      (*pcVar3)(iVar1,pcVar3,(int)uRam201063e8,uRam201063e8._4_4_,uVar2,uVar5,uVar6);
      if (iRam20106400 == 0) goto LAB_0c629778;
    }
    (**(code **)(iRam20106400 + 0x1c))(iRam20106400,1,uRam20106410,uRam201063f0);
  }
LAB_0c629778:
  uRam201063f0 = 0;
  uRam201063e8 = 0;
  if (uRam200d941c != 0 || uRam200d941c < (5 < uRam200d9418)) {
    FUN_0c8edbd8();
    uRam200d9418 = 5;
    uRam200d941c = 0;
  }
  if (iRam20106478 != 0) {
    func_0x0c596ec8();
    iRam20106478 = 0;
  }
  if (iRam20106400 != 0) {
    FUN_0c626360();
    iRam20106400 = 0;
  }
  uRam20106404 = 0;
  uRam2010647c = 0;
  return;
}



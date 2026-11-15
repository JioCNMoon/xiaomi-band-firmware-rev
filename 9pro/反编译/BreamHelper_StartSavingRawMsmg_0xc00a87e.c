// BreamHelper_StartSavingRawMsmg @ 0xc00a87e  (thumb)

void BreamHelper_StartSavingRawMsmg(void)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  
  FUN_0c00a594();
  uVar3 = FUN_0c00a594(0);
  uStack_1c = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)&uStack_1c + 2;
  if ((int)uVar3 == 1) {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_1c._2_2_ & 0xefff;
  }
  else if ((int)uVar3 == 2) {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_1c._2_2_ & 0xf7ff;
  }
  else {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_1c._2_2_ & 0xfbff;
  }
  uStack_1c = CONCAT22(uVar1,(undefined2)uStack_1c);
  FUN_0c006504(0x30da);
  bRam20082bb4 = bRam20082bb4 & ~(byte)uVar3;
  return;
}



// FUN_0c00a886 @ 0xc00a886  (thumb)

void FUN_0c00a886(void)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  uVar3 = FUN_0c00a594();
  uStack_14 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)&uStack_14 + 2;
  if ((int)uVar3 == 1) {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_14._2_2_ & 0xefff;
  }
  else if ((int)uVar3 == 2) {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_14._2_2_ & 0xf7ff;
  }
  else {
    FUN_0c006454(0x30da,iVar2);
    uVar1 = uStack_14._2_2_ & 0xfbff;
  }
  uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
  FUN_0c006504(0x30da);
  bRam20082bb4 = bRam20082bb4 & ~(byte)uVar3;
  return;
}



// FUN_0c14b204 @ 0xc14b204  (thumb)

void FUN_0c14b204(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = 0;
  uStack_30 = 1;
  uStack_2c = 1;
  dnKcJnI(0xff05,&uStack_30);
  iVar1 = FUN_0c31bca8();
  if (iVar1 < 0) {
    FUN_0c130d20(1,0x2cb2c8c4);
  }
  iVar1 = course_waiting();
  if (iVar1 == 0) {
    FUN_0c130d20(1,0x2cb2c8e8);
    iVar1 = FUN_0c653784(6);
  }
  else {
    iVar1 = FUN_0c653784(6);
  }
  if (iVar1 < 0) {
    FUN_0c130d20(1,0x2cb2c908);
    iVar1 = AlgoWristTilt();
  }
  else {
    iVar1 = AlgoWristTilt();
  }
  if (iVar1 < 0) {
    FUN_0c130d20(1,0x2cb2c928);
  }
  uVar3 = FUN_0c142174();
  iRam200f6b14 = (int)((ulonglong)uVar3 >> 0x20);
  uVar2 = (uint)uVar3;
  iVar1 = iRam200f6b14 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
  iRam200f6b10 = uVar2 * 100;
  iRam200f6b14 = iRam200f6b14 +
                 iVar1 + (iVar1 * 0x20 | uVar2 * 3 >> 0x1b) + (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                 (uint)CARRY4(uVar2 * 99,uVar2);
  FUN_0c130d20(0,0x2cb2c94c);
  return;
}



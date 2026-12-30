// FUN_0c34f4a0 @ 0xc34f4a0  (thumb)

int FUN_0c34f4a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (*(short *)(param_1 + 0xe) == 4) goto LAB_0c34f4b6;
  uVar1 = 0x5d9;
  while( true ) {
    uVar3 = FUN_0c064b8a(0x2c7071bf,uVar1,0);
LAB_0c34f4b6:
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 < *(uint *)uVar3) break;
    uVar1 = 0x5da;
  }
  return ((uint *)uVar3)[2] + uVar2 * 0x10;
}



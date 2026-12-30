// getUTCMinutes @ 0xc0785a8  (thumb)

void getUTCMinutes(int param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c0785c4;
  uVar1 = 1;
  param_2 = param_2 | 1;
  while( true ) {
    *(uint *)((int)uVar2 + 0x10) = param_2;
    if (((uVar1 | (uint)((ulonglong)uVar2 >> 0x20)) & *(uint *)((int)uVar2 + 0x14)) == 0) break;
    uVar2 = FUN_0c064b80();
LAB_0c0785c4:
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    uVar1 = 0;
  }
  return;
}



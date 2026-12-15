// FUN_0c78d9a0 @ 0xc78d9a0  (thumb)

void FUN_0c78d9a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0ca9d35c(param_1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = FUN_0ca9d8f0((int)uVar3,uVar2,0x66666666,0x40206666);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca41974(0x2cc94eb4);
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    return;
  }
  iVar1 = FUN_0ca9d8f0((int)uVar3,uVar2,0x9999999a,0x40239999);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca41974(0x2cc94ee8);
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    return;
  }
  uVar2 = FUN_0ca41974(0x2cc94ed0);
  *(undefined4 *)(param_2 + 0x40) = uVar2;
  return;
}



// FUN_0c78daf0 @ 0xc78daf0  (thumb)

void FUN_0c78daf0(float param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((int)((uint)(param_1 < 7.5) << 0x1f) < 0) {
    uVar2 = FUN_0ca41974(0x2cc94eb4);
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    return;
  }
  uVar3 = FUN_0ca9d35c(param_1);
  iVar1 = FUN_0ca9d8f0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x66666666,0x40216666);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca41974(0x2cc94ee8);
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    return;
  }
  uVar2 = FUN_0ca41974(0x2cc94ed0);
  *(undefined4 *)(param_2 + 0x40) = uVar2;
  return;
}



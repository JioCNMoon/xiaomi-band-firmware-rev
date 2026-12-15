// FUN_0c433c38 @ 0xc433c38  (thumb)

void FUN_0c433c38(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = (float)FUN_0c4aba94(param_2);
  uVar3 = FUN_0ca9d35c(fVar2 * 256.0);
  FUN_0ca9d0a0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  iVar1 = FUN_0ca9d96c();
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  func_0x0c596340(*(undefined4 *)(param_1 + 8),iVar1,0);
  (*(code *)0x2c55d9)(*(undefined4 *)(param_1 + 8),iVar1,0);
  return;
}



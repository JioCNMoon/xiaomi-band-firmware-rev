// FUN_0c433bf0 @ 0xc433bf0  (thumb)

void FUN_0c433bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  (*(code *)0x2c55bd)(*(undefined4 *)(param_1 + 8),iVar1,0,param_4);
  return;
}



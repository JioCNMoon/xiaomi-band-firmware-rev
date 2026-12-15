// FUN_0cacf864 @ 0xcacf864  (thumb)

undefined4 FUN_0cacf864(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = (int)cRam2ce47c6a;
    if (param_2 == 0) {
      FUN_0c561638(2,0x2cd107a4,0x2cd10e64,iVar2,0x2cd107a4);
      uVar1 = 4;
    }
    else {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10df8,iVar2,0x2cd107a4);
      }
      FUN_0c561638(2,0x2cd107a4,0x2cd10e2c,iVar2,0x2cd107a4);
      uVar1 = 0;
      *(int *)(param_1 + 0x3c) = param_2;
      *(undefined4 *)(param_1 + 0x40) = param_3;
    }
    return uVar1;
  }
  return 3;
}



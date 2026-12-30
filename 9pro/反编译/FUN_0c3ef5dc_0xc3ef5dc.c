// FUN_0c3ef5dc @ 0xc3ef5dc  (thumb)

undefined4 FUN_0c3ef5dc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 - 2U < 2) {
    iVar1 = FUN_0c3ee528(param_2 + 0x2c,4,*(undefined1 *)(param_3 + 0x2c75d756),0x7f8f0f0f);
  }
  else {
    iVar1 = FUN_0c3ee574(param_2 + 0x2c,*(undefined1 *)(param_3 + 0x2c75d756),0x7f8f0f0f);
  }
  if (iVar1 == 0x7faaaaaa) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c3ef46c(param_1);
  }
  return uVar2;
}



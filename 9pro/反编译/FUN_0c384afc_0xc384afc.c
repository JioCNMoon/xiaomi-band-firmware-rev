// FUN_0c384afc @ 0xc384afc  (thumb)

void FUN_0c384afc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c459782(*(undefined4 *)(param_1 + 0x14),0x17,aiStack_14);
  if (iVar1 == 1) {
    uVar2 = 0x2c6a7faa;
    if (aiStack_14[0] == 0) {
      uVar2 = 0x2c75d26e;
    }
  }
  else {
    uVar2 = 0x2c75d26e;
  }
  *param_2 = uVar2;
  return;
}



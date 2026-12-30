// FUN_0c6af9fc @ 0xc6af9fc  (thumb)

undefined4 FUN_0c6af9fc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_2 == 1) {
      uVar1 = FUN_0c6af128();
      *(undefined1 *)(param_1 + 0x1c3) = 1;
      *(undefined4 *)(param_1 + 0x1c4) = uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



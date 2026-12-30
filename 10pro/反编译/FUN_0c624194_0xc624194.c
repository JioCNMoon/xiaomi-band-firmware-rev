// FUN_0c624194 @ 0xc624194  (thumb)

undefined4 FUN_0c624194(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6093a8(param_1,2);
  FUN_0c60c280(param_1,1,5);
  if ((iVar1 == 0) || (iVar1 == 5)) {
    iVar1 = FUN_0c60c93c(param_1,1,0x2cc057f8);
  }
  else {
    FUN_0c60b980(param_1,2,0x2cc057e8);
    iVar1 = FUN_0c60c93c(param_1,1,0x2cc057f8);
  }
  if (iVar1 == 0) {
    FUN_0c6090bc(param_1,2);
    create_messura(param_1,1);
    return 1;
  }
  uVar2 = FUN_0c60b864(param_1,0x2cc05804);
  return uVar2;
}



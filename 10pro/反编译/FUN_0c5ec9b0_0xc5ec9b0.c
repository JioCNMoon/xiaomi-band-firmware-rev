// FUN_0c5ec9b0 @ 0xc5ec9b0  (thumb)

undefined4 FUN_0c5ec9b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbfa884,0x2cbfa23c,0x2cd43ea8);
  }
  else {
    *(undefined4 *)(param_1 + 0x90) = param_3;
    uVar2 = param_2;
    if (*(char *)(param_1 + 0x88) == '\0') {
      uVar2 = 0;
    }
    iVar1 = FUN_0c223b84(param_1,&UNK_0c6ac8ad,param_2,0,uVar2,0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cbfa8f4,0x2cbfa23c,0x2cd43ea8,iVar1);
  }
  return 0xffffffff;
}



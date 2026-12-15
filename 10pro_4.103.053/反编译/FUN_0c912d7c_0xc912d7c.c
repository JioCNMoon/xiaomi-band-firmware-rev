// FUN_0c912d7c @ 0xc912d7c  (thumb)

undefined4
FUN_0c912d7c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined1 auStack_58 [68];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccda69c,0x120,0);
  }
  else {
    unaff_r6 = 0xffffffff;
    FUN_0ca46938(auStack_58,0x40,0x2ccda634,*(undefined4 *)(param_2 * 4 + 0x2ce0693c));
    iVar1 = FUN_0c91317c(auStack_58,param_3,param_5,param_4,0xffffffff,param_6,param_7);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccda750,0x2cbccee0,0x2ce068d4);
  return unaff_r6;
}



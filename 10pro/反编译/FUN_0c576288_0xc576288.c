// FUN_0c576288 @ 0xc576288  (thumb)

void FUN_0c576288(undefined4 param_1)

{
  undefined4 uVar1;
  char *unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c130d20(param_1,0x2cbdc864,0x2cbdc704);
  if (*unaff_r4 != '\0') {
    func_0x0c4c8a30(*unaff_r5);
    uVar1 = FUN_0c567410(*unaff_r5,&UNK_0c635635,&UNK_0c6360b5,3);
    *unaff_r5 = uVar1;
    FUN_0c130d20(6,0x2cbdc924,0x2cbdc704,0x2cd383fc);
    *unaff_r4 = '\0';
    return;
  }
  FUN_0c575980();
  return;
}



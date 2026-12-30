// FUN_0c5d5b00 @ 0xc5d5b00  (thumb)

void FUN_0c5d5b00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf5ccc,0x2cbf5c38,0x2cd41e14,uVar1);
    iVar2 = func_0x0c4c8310(param_1);
    iVar3 = func_0x0c4c8ce8(param_1);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbf53c0,0x2cbf5c38,0x2cd41e14,uVar1);
    }
    else if ((iVar2 == 6) && (iVar2 = func_0x0c4c8210(param_1), iVar2 != 1)) {
      iVar2 = func_0x0c4c8210(param_1);
      if (iVar2 == 8) {
        CURLOPT_USERPWD(0x21);
        FUN_0c5d5608(6);
      }
      else {
        FUN_0c130d20(4,0x2cbf537c,0x2cbf5c38,0x2cd41e14);
      }
    }
    return;
  }
  FUN_0c130d20(3,0x2cbc7d04,0x2cbf5c38,0x2cd41e14);
  return;
}



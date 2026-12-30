// FUN_0c38e350 @ 0xc38e350  (thumb)

void FUN_0c38e350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d5e50,unaff_r7 + 4,param_3);
  if (iVar1 != 0) {
    FUN_0c386008(param_1,*(undefined4 *)(unaff_r7 + 4));
  }
  return;
}



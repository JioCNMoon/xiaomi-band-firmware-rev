// FUN_0c5f7396 @ 0xc5f7396  (thumb)

undefined4 FUN_0c5f7396(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  auStack_20[0] = param_4;
  FUN_0c13097c(param_1,auStack_20);
  uVar1 = FUN_0c12bcd8();
  FUN_0c13097c(0,auStack_20);
  uVar2 = FUN_0c12bcd8();
  FUN_0c130d20(3,0x2cbffcb8,uVar1,uVar2);
  uStack_1c = 4;
  uStack_18 = uVar2;
  if (uVar1 < 5) {
    if (*(int *)(uVar1 * 4 + 0x200de72c) < 0) {
      iVar3 = FUN_0c2297ac(0x2ccf2fc4);
      *(int *)(uVar1 * 4 + 0x200de72c) = iVar3;
      if (iVar3 < 0) {
        FUN_0c5ed29c(0x2cbffb04);
      }
      else {
        FUN_0c135d0c(1000000);
        iVar3 = FUN_0c22982c(*(undefined4 *)(uVar1 * 4 + 0x200de72c),0xa6f,&uStack_1c);
        if (iVar3 == 0) {
          return 1;
        }
        FUN_0c130d20(3,0x2cbffd14,iVar3);
      }
    }
    else {
      FUN_0c5ed29c(0x2cbffcf8,uVar1);
    }
  }
  else {
    FUN_0c5ed29c(0x2cbffcd0,uVar1);
  }
  return 0;
}



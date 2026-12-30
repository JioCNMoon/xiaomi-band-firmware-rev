// FUN_0c34aab8 @ 0xc34aab8  (thumb)

undefined4 FUN_0c34aab8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c34a950();
  if (iVar1 == 0) {
    uVar2 = FUN_0c14da0e(param_1,0x2c7057ce);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 5;
    FUN_0c35e5e0(1,0x2c7058ca,0x2c7058a4,0xdb);
    if (((pcRam200d2fa4 == (code *)0x0) || (*(int *)(iVar1 + 0x20) == 0)) ||
       (iVar3 = (*pcRam200d2fa4)(*(int *)(iVar1 + 0x20),0,iVar1), iVar3 != 0)) {
      FUN_0c35e5e0(3,0x2c70582f,0x2c7058a4,0xdd,0xdd);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 3;
    }
  }
  return uVar2;
}



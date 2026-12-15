// FUN_0c952a18 @ 0xc952a18  (thumb)

undefined4 FUN_0c952a18(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_0c950c4c(param_1,0x11,0,1,0);
    FUN_0c951b54(param_1);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x60) = 1;
    FUN_0c950c4c(param_1,0x11,0,1,0);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x78,0,7);
    FUN_0c950c4c(param_1,0x78,1,4,4);
    FUN_0c950c4c(param_1,0x11,*(undefined1 *)(*(int *)(param_1 + 0x5c) + 0x22),5,4);
    return 0;
  case 2:
    *(undefined1 *)(param_1 + 0x60) = 2;
    FUN_0c950c4c(param_1,0x11,1,1,0);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x78,0,7);
    FUN_0c950c4c(param_1,0x78,1,4,4);
    if (*(char *)(*(int *)(param_1 + 0x5c) + 0x24) == '\0') {
      FUN_0c950ac4(param_1,0x31,0,3);
    }
    else {
      FUN_0c950ac4(param_1,0x31,1,3);
      iVar1 = *(int *)(param_1 + 0x5c);
      if (*(char *)(iVar1 + 0x25) != '\0') {
        *(char *)(iVar1 + 0x26) =
             (char)(((uint)*(byte *)(iVar1 + 0x2b) * 0x7f) /
                   (uint)(byte)(*(char *)(iVar1 + 0x2a) + 0x3c));
        iVar1 = *(int *)(param_1 + 0x5c);
        *(char *)(iVar1 + 0x27) =
             (char)(((uint)(byte)(*(char *)(iVar1 + 0x29) * '\x02' + 0x41) * 0x7f) /
                   (uint)(byte)(*(char *)(iVar1 + 0x2a) + 0x3c));
        iVar1 = *(int *)(param_1 + 0x5c);
      }
      iVar2 = 3;
      uStack_5a = *(undefined1 *)(iVar1 + 0x26);
      uStack_59 = 0x59;
      uStack_58 = *(undefined4 *)(iVar1 + 0x58);
      uStack_54 = *(undefined2 *)(iVar1 + 0x54);
      uStack_4c = 1;
      uStack_34 = 1;
      uStack_52 = 0x40;
      uStack_3a = 0x80;
      puStack_50 = &uStack_59;
      uStack_40 = uStack_58;
      uStack_3c = uStack_54;
      puStack_38 = &uStack_5a;
      while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        iVar1 = *(int *)(param_1 + 0x5c);
      }
      iVar1 = *(int *)(param_1 + 0x5c);
      uStack_5a = *(undefined1 *)(iVar1 + 0x27);
      iVar2 = 3;
      uStack_59 = 0x58;
      uStack_58 = *(undefined4 *)(iVar1 + 0x58);
      uStack_54 = *(undefined2 *)(iVar1 + 0x54);
      uStack_52 = 0x40;
      uStack_3a = 0x80;
      uStack_4c = 1;
      uStack_34 = 1;
      puStack_50 = &uStack_59;
      uStack_40 = uStack_58;
      uStack_3c = uStack_54;
      puStack_38 = &uStack_5a;
      while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        iVar1 = *(int *)(param_1 + 0x5c);
      }
    }
    FUN_0c950c4c(param_1,0x11,*(undefined1 *)(*(int *)(param_1 + 0x5c) + 0x23),5,4);
    return 0;
  case 3:
    *(undefined1 *)(param_1 + 0x60) = 3;
    FUN_0c950c4c(param_1,0x11,2,1,0);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x24,1,6);
    break;
  default:
    *(undefined1 *)(param_1 + 0x60) = 4;
    FUN_0ca4ef40(3,0,0x2cce8214,0x2ce0d5c4,0x2cbd6c60,param_2);
    return 0;
  }
  FUN_0c950664(param_1,0x78,0,7);
  FUN_0c950c4c(param_1,0x78,1,4,4);
  return 0;
}



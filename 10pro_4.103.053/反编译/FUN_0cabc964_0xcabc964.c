// FUN_0cabc964 @ 0xcabc964  (thumb)

void FUN_0cabc964(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 auStack_1f [4];
  undefined2 uStack_1b;
  undefined1 auStack_19 [2];
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  undefined1 uStack_14;
  undefined1 auStack_13 [2];
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (param_2 == 0) {
    uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (uVar1 < 4) {
      uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (3 < uVar1) goto LAB_0cabca0c;
LAB_0cabc982:
      iVar2 = param_3[2];
    }
    else {
      FUN_0c1e805c(0x2cd0cba8,*param_3);
      uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (uVar1 < 4) goto LAB_0cabc982;
LAB_0cabca0c:
      FUN_0c1e805c(0x2cd0cbc4,*(undefined1 *)(param_3 + 1));
      iVar2 = param_3[2];
    }
    if ((iVar2 != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cbe4,param_3[2]);
    }
    if ((param_3[3] != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cc00,param_3[3]);
    }
    if ((param_3[4] != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cc1c,param_3[4]);
    }
    if ((param_3[5] != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cc3c,param_3[5]);
    }
    if ((param_3[6] != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cc5c,param_3[6]);
    }
    if ((param_3[7] != 0) && (uVar1 = FUN_0caaf2b4(0x2cd0c4e0), 3 < uVar1)) {
      FUN_0c1e805c(0x2cd0cc78,param_3[7]);
    }
    FUN_0cabd894(param_3);
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0cc98);
      FUN_0cabc58c(param_1);
      goto FUN_0cabc7b4;
    }
  }
  FUN_0cabc58c(param_1);
FUN_0cabc7b4:
  uStack_22 = 0x400;
  iVar2 = FUN_0cabd0a4();
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd0c9ec,0x2ce46f80);
        }
      }
      else {
        iVar2 = FUN_0c1e73e0(*(int *)(param_1 + 0x44),6000,param_1);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x40) = 1;
          FUN_0cabd008(&uStack_38,param_1);
          uStack_20 = 0;
          *(undefined4 *)(param_1 + 0x34) = uStack_38;
          *(undefined4 *)(param_1 + 0x38) = uStack_34;
          *(undefined4 *)(param_1 + 0x3c) = uStack_30;
          func_0x0cbbb388(auStack_1f,param_1 + 0x38,4);
          uStack_1b = 0x100;
          func_0x0cbbb388(auStack_19,&uStack_22,2);
          uStack_17 = 2;
          func_0x0cbbb388(auStack_16,&uStack_22,2);
          uStack_14 = 3;
          func_0x0cbbb388(auStack_13,&uStack_22,2);
          uStack_11 = 5;
          FUN_0c1e82c0(*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x78) + 0xe),&uStack_20,
                       0x10);
          return;
        }
      }
      iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0cb08,0x2ce46f98);
      }
    }
    else {
      uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (3 < uVar1) {
        FUN_0c1e805c(0x2cd0cad8);
      }
    }
  }
  else {
    uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (3 < uVar1) {
      FUN_0c1e805c(0x2cd0cab0);
    }
  }
  return;
}



// FUN_0c512fae @ 0xc512fae  (thumb)

void FUN_0c512fae(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char in_CY;
  int iStack_78;
  undefined *puStack_74;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_38;
  undefined2 uStack_34;
  
  uVar4 = param_2;
  if (in_CY != '\0') {
    uVar4 = 4;
  }
  *(char *)(param_1 + 0x34) = (char)uVar4;
  if (uVar4 - 2 < 3) {
    uVar3 = 0;
    do {
      iVar1 = func_0x0c4c86e0(param_1,uVar3);
      if (iVar1 != 0) {
        func_0x0c4c8518(iVar1,0xf000);
        if ((uVar3 & 0xff) < uVar4) {
          uVar2 = 0x1000;
        }
        else {
          uVar2 = 0x8000;
        }
        func_0x0c4c9288(iVar1,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
  }
  else {
    uVar4 = 0;
    if (param_2 == 1) {
      do {
        while (iVar1 = func_0x0c4c86e0(param_1,uVar4), iVar1 != 0) {
          do {
            func_0x0c4c8518(iVar1,0xf000);
            if ((uVar4 & 0xff) != 0) {
              func_0x0c4c9288(iVar1,0x8000);
              goto LAB_0c51301a;
            }
            func_0x0c4c9288(iVar1,0x4000);
            iVar1 = func_0x0c4c86e0(param_1,1);
            uVar4 = 1;
          } while (iVar1 != 0);
          uVar4 = 2;
        }
LAB_0c51301a:
        uVar4 = uVar4 + 1;
      } while (uVar4 != 4);
    }
    else {
      do {
        iVar1 = func_0x0c4c86e0(param_1,uVar4);
        if (iVar1 != 0) {
          func_0x0c4c8518(iVar1,0xf000);
          func_0x0c4c9288(iVar1,0x2000);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 4);
    }
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x35) == '\0') {
      func_0x0c4c8930(&iStack_78);
      uStack_50 = 0x80000000;
      uStack_34 = 0xffff;
      uStack_4c = 0xe;
      uStack_48 = 0x6d6;
      puStack_74 = &UNK_0c5d2cc9;
      uStack_38 = 500;
      iStack_78 = param_1;
      uStack_54 = param_2;
      func_0x0c4c7ce0(&iStack_78);
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_0c981584(0xf0018,0);
      FUN_0c130d20(6,0x2cbc363c,0x2cb7aa24,0x2cd2cbcc);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x35) != '\0') {
    func_0x0c4c88c8(param_1,&UNK_0c5d2cc9);
    *(undefined1 *)(param_1 + 0x35) = 0;
    CURLOPT_USERPWD(0x12);
    FUN_0c9d9860(0xf001f);
    FUN_0c981584(0xf0017,0,1);
    FUN_0c130d20(6,0x2cbc3658,0x2cb7aa24,0x2cd2cbcc);
    return;
  }
  return;
}



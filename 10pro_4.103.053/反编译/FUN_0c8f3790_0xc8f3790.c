// FUN_0c8f3790 @ 0xc8f3790  (thumb)

void FUN_0c8f3790(int param_1,uint *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != (uint *)0x0) {
    iVar3 = FUN_0c1ff818(param_1,0x2ccd3290);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      bVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
      uVar6 = (uint)bVar2;
    }
    *param_2 = uVar6;
    iVar3 = FUN_0c1ff818(param_1,0x2ccceadc);
    iVar4 = FUN_0c2002b4();
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      FUN_0ca4ecfc(param_2 + 1,*(int *)(iVar3 + 0x10),0x80);
    }
    uVar5 = FUN_0c1ff818(param_1,0x2cbc9800);
    iVar3 = FUN_0c200264();
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = FUN_0c200248(uVar5);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar1 = (undefined1)iVar3;
    }
    *(undefined1 *)(param_2 + 0x21) = uVar1;
    iVar3 = FUN_0c1ff818(param_1,0x2cbc45a8);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)((int)param_2 + 0x85) = uVar1;
    iVar3 = FUN_0c1ff818(param_1,0x2cc6e0f4);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)(param_2 + 0x41) = uVar1;
    iVar3 = FUN_0c1ff818(param_1,0x2cc24a70);
    iVar4 = FUN_0c2002ec();
    if ((iVar4 != 0) && (iVar3 != 0)) {
      iVar4 = FUN_0c1ff818(iVar3,0x2cbbd42c);
      iVar7 = FUN_0c200298();
      if (iVar7 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
      }
      *(undefined1 *)(param_2 + 0x22) = uVar1;
      iVar4 = FUN_0c1ff818(iVar3,0x2ccd3298);
      iVar7 = FUN_0c200298();
      if (iVar7 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
      }
      *(undefined1 *)((int)param_2 + 0x89) = uVar1;
      uVar5 = FUN_0c1ff818(iVar3,0x2ccd32a8);
      iVar4 = FUN_0c2002ec();
      if (iVar4 != 0) {
        iVar4 = FUN_0c1ff818(uVar5,0x2ccd3280);
        uVar6 = FUN_0c200298();
        if (uVar6 != 0) {
          uVar6 = FUN_0ca9d96c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
        }
        param_2[0x24] = uVar6;
        iVar4 = FUN_0c1ff818(uVar5,0x2ccd3288);
        iVar7 = FUN_0c200298();
        if (iVar7 == 0) {
          param_2[0x25] = 0;
        }
        else {
          uVar6 = FUN_0ca9d96c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          param_2[0x25] = uVar6;
        }
      }
      uVar5 = FUN_0c1ff818(iVar3,0x2ccd32b4);
      iVar3 = FUN_0c2002ec();
      if (iVar3 != 0) {
        iVar3 = FUN_0c1ff818(uVar5,0x2ccd3280);
        uVar6 = FUN_0c200298();
        if (uVar6 != 0) {
          uVar6 = FUN_0ca9d96c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
        }
        param_2[0x2f] = uVar6;
        iVar3 = FUN_0c1ff818(uVar5,0x2ccd3288);
        iVar4 = FUN_0c200298();
        if (iVar4 == 0) {
          param_2[0x30] = 0;
        }
        else {
          uVar6 = FUN_0ca9d96c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
          param_2[0x30] = uVar6;
        }
      }
    }
    iVar3 = FUN_0c1ff818(param_1,0x2ccd32c0);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)((int)param_2 + 0x105) = uVar1;
    iVar3 = FUN_0c1ff818(param_1,0x2ccd32cc);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)(param_2 + 0x44) = uVar1;
    iVar3 = FUN_0c1ff818(param_1,0x2ccd32d8);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    param_2[0x42] = uVar6;
    iVar3 = FUN_0c1ff818(param_1,0x2ccd32f0);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    param_2[0x3e] = 5;
    param_2[0x3f] = 0;
    param_2[0x3c] = 5;
    param_2[0x3d] = 0;
    param_2[0x43] = uVar6;
    *(undefined1 *)((int)param_2 + 0x105) = 0;
    param_2[0x40] = 0;
    FUN_0c8f6de0(param_2);
    iVar3 = FUN_0c8f671c(param_2);
    if (iVar3 != 0) {
      uVar6 = FUN_0ca4fa14(0);
      param_2[0x40] = uVar6;
      FUN_0ca4ef40(6,0,0x2ccd3308,0x2ccd3170,0x2ce039cc,0x2ccd3334,uVar6);
      return;
    }
  }
  return;
}



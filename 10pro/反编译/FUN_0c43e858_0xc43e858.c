// FUN_0c43e858 @ 0xc43e858  (thumb)

undefined4 FUN_0c43e858(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == uRam2010fbf0._4_4_ && param_1 == (int)uRam2010fbf0) {
    iVar7 = 0;
LAB_0c43e9c8:
    *(undefined1 *)(iVar7 * 0x10 + 0x2010fbf8) = 200;
  }
  else {
    uVar6 = (uint)bRam2010fbf8;
    if (uVar6 != 0) {
      if (param_2 == uRam2010fc00._4_4_ && param_1 == (int)uRam2010fc00) {
        iVar7 = 1;
        goto LAB_0c43e9c8;
      }
      if (bRam2010fc08 == 0) {
        uVar6 = 1;
      }
      else {
        if (param_2 == uRam2010fc10._4_4_ && param_1 == (int)uRam2010fc10) {
          iVar7 = 2;
          goto LAB_0c43e9c8;
        }
        if (bRam2010fc18 == 0) {
          uVar6 = 2;
        }
        else {
          if (iRam2010fc24 == param_2 && iRam2010fc20 == param_1) {
            iVar7 = 3;
            goto LAB_0c43e9c8;
          }
          if (bRam2010fc28 != 0) {
            bRam2010fc28 = 200;
            iRam2010fc20 = param_1;
            iRam2010fc24 = param_2;
            goto LAB_0c43e8c8;
          }
          uVar6 = 3;
        }
      }
    }
    *(int *)(uVar6 * 0x10 + 0x2010fbf0) = param_1;
    *(undefined1 *)(uVar6 * 0x10 + 0x2010fbf8) = 200;
    *(int *)(uVar6 * 0x10 + 0x2010fbf4) = param_2;
  }
LAB_0c43e8c8:
  uVar2 = uRam2010fc00;
  bVar3 = bRam2010fbf8;
  if (bRam2010fbf8 < bRam2010fc08) {
    bRam2010fbf8 = bRam2010fc08;
    uRam2010fc00 = uRam2010fbf0;
    uRam2010fbf0 = uVar2;
    bRam2010fc08 = bVar3;
  }
  bVar4 = bRam2010fc08;
  uVar1 = uRam2010fc00;
  bVar3 = bRam2010fbf8;
  uVar2 = uRam2010fbf0;
  if (bRam2010fc08 < bRam2010fc18) {
    bRam2010fc08 = bRam2010fc18;
    uRam2010fc00 = uRam2010fc10;
    uRam2010fc10 = uVar1;
    bRam2010fc18 = bVar4;
  }
  bVar4 = bRam2010fc18;
  if (bRam2010fc18 < bRam2010fc28) {
    uVar1 = CONCAT44(iRam2010fc24,iRam2010fc20);
    bRam2010fc18 = bRam2010fc28;
    iRam2010fc20 = (int)uRam2010fc10;
    iRam2010fc24 = uRam2010fc10._4_4_;
    bRam2010fc28 = bVar4;
    uRam2010fc10 = uVar1;
  }
  bVar4 = bRam2010fc18;
  uVar1 = uRam2010fc10;
  if (bRam2010fbf8 < bRam2010fc08) {
    bRam2010fbf8 = bRam2010fc08;
    uRam2010fbf0 = uRam2010fc00;
    uRam2010fc00 = uVar2;
    bRam2010fc08 = bVar3;
  }
  bVar5 = bRam2010fc08;
  bVar3 = bRam2010fbf8;
  if (bRam2010fc08 < bRam2010fc18) {
    bRam2010fc08 = bRam2010fc18;
    bRam2010fc18 = bVar5;
    uRam2010fc10 = uRam2010fc00;
    uRam2010fc00 = uVar1;
    if (bRam2010fbf8 < bVar4) {
      uRam2010fc00 = uRam2010fbf0;
      uRam2010fbf0 = uVar1;
      bRam2010fbf8 = bVar4;
      bRam2010fc08 = bVar3;
    }
  }
  if ((((bRam2010fbf8 == 200) && (bRam2010fbf8 = 4, bRam2010fc08 != 0)) &&
      (bRam2010fc08 = 3, bRam2010fc18 != 0)) && (bRam2010fc18 = 2, bRam2010fc28 != 0)) {
    bRam2010fc28 = 1;
  }
  iVar7 = FUN_0c9fe7ac(0x2cb95a5c,0x2cb95a50,0x2010fbf0,0x40,param_4);
  if (iVar7 != 0x40) {
    FUN_0c130d20(3,0x2cb95a78,0x2cb7416c,0x2cd1e8c8);
    return 0xffffffff;
  }
  return 0;
}



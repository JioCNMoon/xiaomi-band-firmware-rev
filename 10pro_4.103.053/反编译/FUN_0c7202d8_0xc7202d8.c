// FUN_0c7202d8 @ 0xc7202d8  (thumb)

void FUN_0c7202d8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (puRam2010bd4c == (undefined4 *)0x0) {
    return;
  }
  uVar3 = func_0x0c596428(param_2);
  iVar5 = iRam2010bd44;
  iVar9 = iRam2010bd40;
  switch(uVar3) {
  case 7:
    if (puRam2010bd4c != (undefined4 *)0x0) {
      iStack_28 = 0x2cdd7438;
      FUN_0ca4ef40(6,0,0x2cc7fac4,0x2cc7e328);
      iVar9 = iRam2010bd40;
      (**(code **)(iRam2010bd40 + 0x4c))(iRam2010bd40,1);
      (**(code **)(iVar9 + 0x28))(iVar9,1);
      uRam2010bd2a = 1;
      FUN_0c721d1c(puRam2010bd4c[2],0);
      FUN_0c721d1c(puRam2010bd4c[3],0);
      FUN_0c721d1c(puRam2010bd4c[7],1);
      FUN_0c721d1c(puRam2010bd4c[9],0);
      FUN_0c721d1c(puRam2010bd4c[8],1);
      FUN_0c721d1c(uRam2010bd34,0);
      FUN_0c721d1c(puRam2010bd4c[0xb],1);
      if (iRam2010bd48 != 0) {
        iStack_28 = 500;
        uStack_24 = 0;
        FUN_0c280bc0(iRam2010bd48,0xc71e2dd,500,0);
      }
      piVar1 = puRam2010bd4c + 1;
      puRam2010bd4c[0x15] = 0;
      *(ushort *)(*piVar1 + 0x18) = *(ushort *)(*piVar1 + 0x18) & 0xfe7f | 0x80;
      return;
    }
    iStack_28 = 0x2cdd7438;
    break;
  case 8:
    if (puRam2010bd4c != (undefined4 *)0x0) {
      iStack_28 = 0x2cdd7424;
      FUN_0ca4ef40(6,0,0x2cc7fad8,0x2cc7e328);
      FUN_0c721d1c(puRam2010bd4c[9],1);
      FUN_0c721d1c(puRam2010bd4c[8],0);
      if (iRam2010bd48 != 0) {
        FUN_0c280a18();
      }
      *(ushort *)(puRam2010bd4c[1] + 0x18) = *(ushort *)(puRam2010bd4c[1] + 0x18) & 0xfe7f | 0x100;
      return;
    }
    iStack_28 = 0x2cdd7424;
    break;
  case 9:
    iStack_28 = 0x2cdd7410;
    FUN_0ca4ef40(6,0,0x2cc7faec,0x2cc7e328);
    iVar9 = iRam2010bd40;
    if (puRam2010bd4c != (undefined4 *)0x0) {
      uRam2010bd2a = 0;
      if (iRam2010bd48 != 0) {
        FUN_0c280a18();
      }
      iRam2010bd44 = 0;
      if (cRam2010bd29 == '\0') {
        FUN_0c71e724();
      }
      iVar5 = puRam2010bd4c[1];
      if (iVar5 != 0) {
        *(ushort *)(iVar5 + 0x18) = *(ushort *)(iVar5 + 0x18) & 0xfe7f | 0x100;
      }
    }
    (**(code **)(iVar9 + 0x20))(iVar9);
                    /* WARNING: Could not recover jumptable at 0x0c720482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar9 + 0x28))(iVar9,0);
    return;
  case 10:
    if ((puRam2010bd4c == (undefined4 *)0x0) || (iVar6 = puRam2010bd4c[0xb], iVar6 == 0)) {
      iStack_28 = 0x2cdd73fc;
      FUN_0ca4ef40(3,0,0x2cc7fafc,0x2cc7e328);
      return;
    }
    iVar7 = iRam2010bd44 / 1000;
    if (puRam2010bd4c[0x15] == iVar7) {
      if (iRam2010bd44 < 7200000) {
LAB_0c7204cc:
        iVar9 = (iVar5 / 60000) % 0x3c;
        iVar5 = (iVar5 / 3600000) % 0x18;
        iStack_28 = iVar7 % 0x3c;
        func_0x0c5973b8(iVar6,0x2cbef4ac,iVar5,iVar9);
        if (puRam2010bd4c == (undefined4 *)0x0) {
          return;
        }
        if (puRam2010bd4c[0xc] == 0) {
          return;
        }
        (*(code *)0x1c06c549)
                  (puRam2010bd4c[0xc],(iVar5 * 0xe10 + iVar9 * 0x3c + iVar7 % 0x3c) / 0x48,0);
        return;
      }
    }
    else {
      puRam2010bd4c[0x15] = iVar7;
      iVar9 = (**(code **)(iVar9 + 0x3c))(iVar9,0x3200000);
      if (iVar9 < 0) {
        if (puRam2010bd4c == (undefined4 *)0x0) {
LAB_0c720630:
          iStack_28 = 0x2cdd73f0;
          FUN_0ca4ef40(3,0,0x2cc7f860,0x2cc7e328);
          return;
        }
        if (puRam2010bd4c[0x10] != 0) {
          return;
        }
        if (puRam2010bd4c[2] != 0) {
          func_0x0c596cf0(puRam2010bd4c[2],1);
        }
        uVar10 = 3;
        goto FUN_0c71fb50;
      }
      if (iVar5 < 7200000) {
        iVar6 = puRam2010bd4c[0xb];
        goto LAB_0c7204cc;
      }
      if (puRam2010bd4c == (undefined4 *)0x0) goto LAB_0c720630;
    }
    if (puRam2010bd4c[0x10] != 0) {
      return;
    }
    if (puRam2010bd4c[2] != 0) {
      func_0x0c596cf0(puRam2010bd4c[2],1);
    }
    uVar10 = 4;
    goto FUN_0c71fb50;
  default:
    goto LAB_0c7203b2;
  case 0xf:
    if (puRam2010bd4c == (undefined4 *)0x0) goto LAB_0c720630;
    if (puRam2010bd4c[0x10] != 0) {
      return;
    }
    if (puRam2010bd4c[2] != 0) {
      func_0x0c596cf0(puRam2010bd4c[2],1);
    }
    uVar10 = 1;
FUN_0c71fb50:
    if (uVar10 < 2) {
      uVar11 = 0x13;
    }
    else {
      uVar11 = 0x10;
    }
    FUN_0c8da45c(0x2cc7f980,uVar11);
    puVar2 = puRam2010bd4c;
    uVar11 = FUN_0c5f91d0(*puRam2010bd4c,puRam2010bd4c[1]);
    puVar2[0x10] = uVar11;
    func_0x0c597388(puRam2010bd4c[0x10]);
    func_0x0c596248(puRam2010bd4c[0x10],0x150,0x1e0);
    uStack_40 = uStack_40 & 0xff000000;
    func_0x0c5964d0(puRam2010bd4c[0x10],uStack_40,0);
    func_0x0c596f60(puRam2010bd4c[0x10],0xff,0);
    uVar11 = puRam2010bd4c[0x10];
    func_0x0c5975c0(uVar11,0,0);
    func_0x0c595bc8(uVar11,0,0);
    func_0x0c596568(uVar11,0,0);
    func_0x0c595d88(uVar11,0,0);
    func_0x0c596078(puRam2010bd4c[0x10],0xc);
    func_0x0c597290(puRam2010bd4c[0x10],2,0,0);
    if (iRam2010bd48 != 0) {
      FUN_0c280a18();
    }
    switch(uVar10) {
    case 1:
      uVar11 = 0x2cc7f998;
      goto code_r0x0c71fc16;
    case 2:
      uVar11 = FUN_0ca41974(0x2cc7f9c8);
      iVar9 = FUN_0ca41974(0x2cc7f9d8);
      uVar13 = 3000;
      uVar12 = 0xc;
      break;
    case 3:
      uVar11 = FUN_0ca41974(0x2cc7f9c8);
      iVar9 = FUN_0ca41974(0x2cc7f9b8);
      uVar13 = 5000;
      uVar12 = 0xc;
      break;
    case 4:
      uVar11 = 0x2cc7f9e8;
code_r0x0c71fc16:
      uVar11 = FUN_0ca41974(uVar11);
      iVar9 = FUN_0ca41974(0x2cc7f9b8);
      uVar13 = 5000;
      uVar12 = 0x24;
      break;
    case 5:
      uVar11 = FUN_0ca41974(0x2cc7f9fc);
      uVar13 = 3000;
      iVar9 = 0;
      uVar12 = 0x28;
      break;
    default:
      uVar11 = FUN_0ca41974(0x2cc7f998);
      iVar9 = FUN_0ca41974(0x2cc7f9a8);
      uVar13 = 3000;
      uVar12 = 0x24;
    }
    uVar4 = func_0x0c5965a8(puRam2010bd4c[0x10]);
    func_0x0c5963e8(uVar4,0x2cc4cdd0);
    func_0x0c597290(uVar4,2,0,uVar12);
    iVar5 = func_0x0c597170(puRam2010bd4c[0x10]);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c596ca0(iVar5,0);
    FUN_0c909364(iVar5,0x2011a0e8,0xff,0);
    func_0x0c5966a0(iVar5,0xffffff,0);
    func_0x0c595b38(iVar5,2,0);
    func_0x0c595c20(iVar5,uVar11);
    func_0x0c596ac8(iVar5,uVar4,0xe,0,0x20);
    if (iVar9 == 0) {
      uVar11 = FUN_0c721d44(puRam2010bd4c[0x10],1,0,0);
      iVar6 = iVar5;
    }
    else {
      iVar6 = func_0x0c597170();
      func_0x0c5964c0(iVar6,0x144);
      func_0x0c596ca0(iVar6,0);
      FUN_0c909364(iVar6,0x20119f80,0xff,0);
      func_0x0c5966a0(iVar6,0xcccccc,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c595c20(iVar6,iVar9);
      func_0x0c596ac8(iVar6,iVar5,0xe,0,8);
      uVar11 = FUN_0c721d44(puRam2010bd4c[0x10],1,0);
      if (iVar6 == 0) {
        iVar6 = iVar5;
      }
    }
    func_0x0c595e50(uVar11,0xc71e49d,7,uVar10);
    func_0x0c5974f0(puRam2010bd4c[0x10]);
    iVar9 = func_0x0c597850(iVar6);
    iVar5 = func_0x0c596fa0(iVar6);
    iVar7 = func_0x0c596fa0(uVar11);
    iVar8 = func_0x0c596fa0(puRam2010bd4c[0x10]);
    if (iVar9 + iVar5 + 0x18 + iVar7 < iVar8 + -3) {
      func_0x0c597290(uVar11,5,0,0xfffffffc);
    }
    else {
      func_0x0c596ac8(uVar11,iVar6,0xe,0,0x18);
    }
    puVar2 = puRam2010bd4c;
    uVar11 = func_0x0c596ed8(0xc7201d5,uVar13,uVar10);
    puVar2[0x11] = uVar11;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_2c = 0;
    uStack_30 = 0x2cc7fa0c;
    FUN_0c8fb0e8(&uStack_3c);
    iVar9 = iRam2010bd40;
    if ((int)((0x1aU >> uVar10) << 0x1f) < 0) {
      FUN_0ca4ef40(6,0,0x2cc7e12c,0x2cc7e328,0x2cdd73f0,iRam2010bd44);
      (**(code **)(iVar9 + 0x50))(iVar9,1);
      (**(code **)(iVar9 + 0x18))(iVar9);
    }
    FUN_0ca4ef40(6,0,0x2cc7fa20,0x2cc7e328,0x2cdd73f0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7faa4,0x2cc7e328);
LAB_0c7203b2:
  return;
}



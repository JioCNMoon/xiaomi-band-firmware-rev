// FUN_0c601f00 @ 0xc601f00  (thumb)

void FUN_0c601f00(uint param_1)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  uint auStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5148);
    return;
  }
  uVar13 = 0;
  puVar2 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  uVar7 = *puVar2;
  auStack_48[0] = uVar7;
  iVar3 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  uVar8 = *(undefined4 *)(iVar3 + 4);
  auStack_48[1] = uVar8;
  iVar3 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  auStack_48[2] = (uint)*(byte *)(iVar3 + 8);
  iVar3 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  uVar9 = *(undefined4 *)(iVar3 + 0xc);
  puVar2 = auStack_48;
  auStack_48[3] = uVar9;
  do {
    while( true ) {
      iVar3 = *(int *)(*(int *)(iRam201052f4 + 0xc) + uVar13 * 4);
      if ((iVar3 != 0) && ((param_1 == 4 || (param_1 == uVar13)))) break;
      uVar13 = uVar13 + 1;
      puVar2 = puVar2 + 1;
      if (uVar13 == 4) {
        return;
      }
    }
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    iVar5 = *(int *)(iVar3 + 4);
    if (*(int *)(iRam201052f4 + 0x3c) == iVar5) {
      func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
      *(undefined4 *)(iRam201052f4 + 0x3c) = 0;
      iVar5 = *(int *)(iVar3 + 4);
    }
    uVar11 = *(undefined4 *)(iVar4 + uVar13 * 0x68 + 4);
    if (uVar13 == 3) {
      iVar4 = func_0x0c597210(iVar5,0);
      if (iVar4 != 0) {
        func_0x0c5973b8(iVar4,0x2cc355d4,uVar11);
      }
      uVar11 = FUN_0ca41990(0x2cc46c6c,0x2cc46c58,uVar9);
    }
    else {
      iVar4 = func_0x0c597210(iVar5,0);
      if (iVar4 != 0) {
        func_0x0c5973b8(iVar4,0x2cc355d4,uVar11);
      }
      if (iRam201052f4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5130);
        if (uVar13 != 1) {
          if (uVar13 != 0) goto LAB_0c601fee;
          goto LAB_0c602124;
        }
LAB_0c60219e:
        uVar11 = FUN_0ca41990(0x2cc46c1c,0x2cc46c08,uVar8);
      }
      else if (uVar13 == 0) {
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        iVar4 = FUN_0ca41990(0x2cc46bd0,0x2cc46bb8,*(undefined4 *)(iVar4 + 4));
        iVar5 = func_0x0c597210(*(undefined4 *)(iVar3 + 4),1);
        if ((iVar5 != 0) && (iVar4 != 0)) {
          func_0x0c595c20(iVar5,iVar4);
        }
LAB_0c602124:
        uVar11 = FUN_0ca41990(0x2cc46c44,0x2cc46c30,uVar7);
      }
      else {
        if (uVar13 == 1) {
          iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          iVar4 = FUN_0ca41990(0x2cc46bf8,0x2cc46be4,*(undefined4 *)(iVar4 + 0x6c));
          iVar5 = func_0x0c597210(*(undefined4 *)(iVar3 + 4),1);
          if ((iVar5 != 0) && (iVar4 != 0)) {
            func_0x0c595c20(iVar5,iVar4);
          }
          goto LAB_0c60219e;
        }
        func_0x0c597210(*(undefined4 *)(iVar3 + 4),1);
LAB_0c601fee:
        uVar11 = 0;
      }
    }
    func_0x0c5973b8(*(undefined4 *)(*(int *)(*(int *)(iRam201052f4 + 0xc) + uVar13 * 4) + 8),uVar11,
                    *puVar2);
    uVar11 = FUN_0c6000f0(uVar13 & 0xff);
    iVar4 = *(int *)(iVar3 + 0xdc);
    if (iVar4 != 0) {
      uVar6 = func_0x0c597298(iVar4);
      func_0x0c597748(iVar4);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      *(undefined4 *)(iVar3 + 0xdc) = 0;
      FUN_0ca46938(&uStack_38,0x10,0x2cc355d4,uVar11);
      iVar4 = FUN_0c6017dc(uVar6,&uStack_38);
      if (iVar4 != 0) {
        func_0x0c597290(iVar4,3,0xffffffe4,0x94);
      }
      *(int *)(iVar3 + 0xdc) = iVar4;
    }
    func_0x0c5974f0(*(undefined4 *)(iVar3 + 0xe0));
    func_0x0c5974f0(*(undefined4 *)(iVar3 + 8));
    func_0x0c5974f0(*(undefined4 *)(iVar3 + 0x14));
    FUN_0c878c2c(*(undefined4 *)(iVar3 + 0x14),1,0,uVar11);
    FUN_0c878c2c(*(undefined4 *)(iVar3 + 0x14),0,0,uVar11);
    uVar10 = 0;
    piVar12 = (int *)(iVar3 + 0x18);
    do {
      while( true ) {
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        sVar1 = *(short *)(iVar4 + (uVar10 + 4) * 2 + uVar13 * 0x68);
        FUN_0c87c5bc(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),uVar10 & 0xffff,
                     sVar1);
        piVar12 = piVar12 + 1;
        if (*piVar12 != 0) break;
LAB_0c602098:
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x30) goto LAB_0c6020da;
      }
      if (sVar1 == 0) {
        func_0x0c5964b8(*piVar12,1);
        goto LAB_0c602098;
      }
      uVar10 = uVar10 + 1;
      func_0x0c596cf0();
    } while (uVar10 != 0x30);
LAB_0c6020da:
    uVar13 = uVar13 + 1;
    FUN_0c87c1a4(*(undefined4 *)(iVar3 + 0x14));
    puVar2 = puVar2 + 1;
    if (uVar13 == 4) {
      return;
    }
  } while( true );
}



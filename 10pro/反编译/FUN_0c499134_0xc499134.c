// FUN_0c499134 @ 0xc499134  (thumb)

void FUN_0c499134(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbaaea8,0x2cd24a94);
  uRam20112520 = param_1;
  uRam20112524 = param_2;
  piRam201124fc = (int *)func_0x0c4c7a40(0x58);
  if (piRam201124fc == (int *)0x0) {
    FUN_0c130d20(3,0x2cbaa278,0x2cbaaea8,0x2cd24a94);
    return;
  }
  func_0x0c4c9520(piRam201124fc,0,0x58);
  iRam201125e8 = FUN_0c9a7244(param_2);
  uRam201125e4 = FUN_0c9a7244(param_2);
  uRam201125e0 = FUN_0c9a7244(param_2);
  FUN_0c9b260c(0x20112570,0x20112544);
  FUN_0c4982a0();
  if (iRam201125e8 != 0) {
    func_0x0c4c8de8();
    iRam201125e8 = FUN_0c9a7244(uRam20112524);
  }
  func_0x0c4c8960(uRam201125e4,1);
  func_0x0c4c8960(uRam201125e0,1);
  func_0x0c4c91b0(iRam201125e8,1);
  piVar1 = piRam201124fc;
  iVar3 = FUN_0c40a6c4(iRam201125e8,uRam20112504,1,0,0);
  *piVar1 = iVar3;
  FUN_0c9a7288(iRam201125e8,1);
  FUN_0c40a9a4(*piRam201124fc,0xffffff);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8628(*(undefined4 *)(*piRam201124fc + 0x38),0x200007d1,0x3c);
  }
  uVar4 = FUN_0c9a7244(iRam201125e8);
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c9188(uVar4,2,0,0x38);
  func_0x0c4c93c0(uVar4,0x48,0);
  uRam20112500 = FUN_0c99f480();
  iVar3 = 0;
  puVar8 = (undefined4 *)0x20112510;
  while( true ) {
    while( true ) {
      piVar1 = piRam201124fc;
      iVar5 = FUN_0c408514(uVar4);
      piVar2 = piRam201124fc;
      iVar7 = iVar3 + 2;
      piVar1[iVar7] = iVar5;
      FUN_0c408560(piVar2[iVar7],0,*puVar8,0,0,0,6);
      FUN_0c48c058(piRam201124fc[iVar7],0xf8,0x2010cf28,*puVar8);
      FUN_0c48c194(piRam201124fc[iVar7],0xf8,*puVar8,0);
      uVar6 = FUN_0c408c60(piRam201124fc[iVar7]);
      FUN_0c99f4cc(uRam20112500,uVar6);
      func_0x0c4c83f0(uVar6,&UNK_0c5583ed,7,iVar3);
      func_0x0c4c91b0(uVar6,4);
      iVar5 = FUN_0c3fb834();
      if (iVar5 != 0) {
        uVar6 = FUN_0c408c60(piRam201124fc[iVar7]);
        func_0x0c4c92b0(uVar6,0x100);
      }
      if (iVar3 != 0) break;
      func_0x0c4c8ef0(piRam201124fc[2],*piRam201124fc,0xe,0,0);
      iVar3 = 1;
      puVar8 = puVar8 + 1;
    }
    func_0x0c4c8ef0(piRam201124fc[iVar7],piRam201124fc[iVar3 + 1],0xe,0,8);
    iVar5 = iRam2011254c;
    if (iVar3 == 2) break;
    iVar3 = 2;
    puVar8 = puVar8 + 1;
  }
  if (cRam20112540 != '\x01') {
    if (iRam20112574 + iRam20112578 * 0x3c < iRam20112548 + iRam2011254c * 0x3c) {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      FUN_0c12a8bc(0x2011259c,0x20,0x2cbe5ea4,iRam2011254c,iRam20112548);
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) goto LAB_0c499364;
      uVar6 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar6,iRam20112578,iRam20112574);
      uVar6 = 0x2cbaa52c;
    }
    else {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      uVar6 = FUN_0c125c38(0x2cbaa780);
      FUN_0c12a8bc(0x2011259c,0x20,uVar6,iRam2011254c,iRam20112548);
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) goto LAB_0c499364;
      uVar6 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar6,iRam20112578,iRam20112574);
      uVar6 = 0x2cbaa780;
    }
    uVar6 = FUN_0c125c38(uVar6);
    FUN_0c12a8bc(0x2011259c,0x20,uVar6,iRam2011254c,iRam20112548);
    goto LAB_0c499364;
  }
  iVar3 = iRam20112578;
  if (iRam20112578 < 0xc) {
    if (iRam20112578 == 0) {
      iVar3 = 0xc;
    }
    uVar6 = FUN_0c125c38(0x2cbaa754);
    FUN_0c12a8bc(0x201125bc,0x20,uVar6,iVar3,iRam20112574);
    if (iVar5 < 0xc) {
      if (iVar5 == 0) {
        if ((iVar3 != 0xc) || (iRam20112574 < iRam20112548)) {
          iVar5 = 0xc;
          goto LAB_0c49957c;
        }
LAB_0c4995be:
        iVar5 = 0xc;
      }
      else {
LAB_0c49960a:
        if (iVar3 <= iVar5) goto LAB_0c49960e;
      }
LAB_0c4995c0:
      uVar6 = 0x2cbaa750;
    }
    else {
      if (iVar5 == 0xc) {
        if ((iVar3 != 0xc) || (iRam20112574 < iRam20112548)) goto LAB_0c49964a;
LAB_0c499654:
        iVar5 = 0xc;
      }
      else {
LAB_0c499636:
        iVar5 = iVar5 + -0xc;
        if (iVar3 <= iVar5) goto LAB_0c499658;
      }
LAB_0c49963c:
      uVar6 = 0x2cbaa768;
    }
  }
  else {
    if (iRam20112578 != 0xc) {
      iVar3 = iRam20112578 + -0xc;
    }
    uVar6 = FUN_0c125c38(0x2cbaa76c);
    FUN_0c12a8bc(0x201125bc,0x20,uVar6,iVar3,iRam20112574);
    if (iVar5 < 0xc) {
      if (iVar5 != 0) goto LAB_0c49960a;
      if (0xc < iVar3) goto LAB_0c4995be;
      iVar5 = 0xc;
LAB_0c49960e:
      if ((iVar3 == iVar5) && (iRam20112548 <= iRam20112574)) goto LAB_0c4995c0;
LAB_0c49957c:
      uVar6 = 0x2cbaa754;
    }
    else {
      if (iVar5 != 0xc) goto LAB_0c499636;
      if (0xc < iVar3) goto LAB_0c499654;
LAB_0c499658:
      if ((iVar5 == iVar3) && (iRam20112548 <= iRam20112574)) goto LAB_0c49963c;
LAB_0c49964a:
      uVar6 = 0x2cbaa76c;
    }
  }
  uVar6 = FUN_0c125c38(uVar6);
  FUN_0c12a8bc(0x2011259c,0x20,uVar6,iVar5,iRam20112548);
LAB_0c499364:
  piVar1 = piRam201124fc;
  iVar3 = FUN_0c408514(uVar4);
  piVar2 = piRam201124fc;
  piVar1[5] = iVar3;
  FUN_0c408560(piVar2[5],0,uRam20112508,0x201125bc,0,0,0);
  FUN_0c48c058(piRam201124fc[5],0x130,0x2010cf28,uRam20112510);
  FUN_0c48c194(piRam201124fc[5],0x130,uRam20112510,0x201125bc);
  iVar3 = 3;
  while( true ) {
    iVar5 = iVar3 + 2;
    uVar6 = *(undefined4 *)(piRam201124fc[iVar5] + 0x3c);
    func_0x0c4c8830(uVar6,7,0);
    func_0x0c4c83f0(piRam201124fc[iVar5],&UNK_0c558751,7,iVar3);
    func_0x0c4c91b0(piRam201124fc[iVar5],4);
    func_0x0c4c8ef0(piRam201124fc[iVar5],piRam201124fc[iVar3 + 1],0xe,0,8);
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
      func_0x0c4c8830(uVar6,3,0);
    }
    piVar1 = piRam201124fc;
    if (iVar3 == 4) break;
    iVar3 = FUN_0c408514(uVar4);
    piVar2 = piRam201124fc;
    piVar1[6] = iVar3;
    FUN_0c408560(piVar2[6],0,uRam2011250c,0x2011259c,0,0,0);
    FUN_0c48c058(piRam201124fc[6],0x130,0x2010cf28,uRam20112514);
    FUN_0c48c194(piRam201124fc[6],0x130,uRam20112514,0x2011259c);
    iVar3 = 4;
  }
  if ((piRam201124fc != (int *)0x0) && (FUN_0c498b0c(), piRam201124fc != (int *)0x0)) {
    FUN_0c498b0c();
  }
  uRam2011251c = FUN_0c981450(0x160010,&UNK_0c558ba9,0,param_2);
  FUN_0c9a7288(param_2,1);
  return;
}



// __ci___3 @ 0xc646124  (thumb)

void __ci___3(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_40 [28];
  
  piVar6 = piRam201068dc;
  if ((piRam201068dc == (int *)0x0) || (*piRam201068dc == 0)) {
    return;
  }
  uVar1 = FUN_0c647540();
  piVar2 = (int *)FUN_0c20010c();
  if (((piVar2 == (int *)0x0) || (iVar3 = FUN_0c1ffbe0(piVar2,0x2ccd01b8,0x2cc1bd54), iVar3 == 0))
     || (iVar3 = FUN_0c1ffa50(piVar2,0x2cbf7e58,(uVar1 ^ 1) & 0xff), iVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc52c58,0x2cc3f158,0x2cdc9938);
    if (piVar2 == (int *)0x0) {
      return;
    }
    do {
      iVar3 = piVar2[3];
      piVar6 = (int *)*piVar2;
      if (-1 < iVar3 << 0x17) {
        if (piVar2[2] != 0) {
          FUN_0c1feff0();
          iVar3 = piVar2[3];
          if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
        }
        if (piVar2[4] != 0) {
          (*pcRam200d2c80)();
          iVar3 = piVar2[3];
        }
      }
LAB_0c1ff01c:
      if ((-1 < iVar3 << 0x16) && (piVar2[10] != 0)) {
        (*pcRam200d2c80)();
      }
      (*pcRam200d2c80)(piVar2);
      piVar2 = piVar6;
      if (piVar6 == (int *)0x0) {
        return;
      }
    } while( true );
  }
  if (uVar1 == 0) {
    *(undefined1 *)(piVar6 + 2) = 1;
    func_0x0c596568(piVar6[3],0x2c,0);
    func_0x0c596578(piVar6[5],0,0);
    func_0x0c596578(piVar6[6],0,0);
    FUN_0c6474f4();
    func_0x0c5972e8(piVar6[6]);
    iVar3 = (**(code **)(*piVar6 + 0x8c))(*piVar6,0);
    if (((iVar3 != 0) && (iVar3 = func_0x0c5965d8(iVar3,1), iVar3 != 0)) &&
       ((iVar3 = func_0x0c595db0(), iVar3 != 0 && (0 < *(int *)(iVar3 + 0xc))))) {
      iVar7 = 0;
      do {
        FUN_0c645ca4(piVar6[6],*(undefined1 *)(*(int *)(iVar3 + 8) + iVar7),0x2cc52cb4,1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar3 + 0xc));
    }
    func_0x0c596cf0(piVar6[4],1);
    if ((piVar6[6] == 0) || (iVar3 = func_0x0c596478(), iVar3 != 0)) {
      func_0x0c5964b8(piVar6[7],1);
    }
    else {
      func_0x0c596cf0(piVar6[7],1);
    }
    func_0x0c5964b8(piVar6[6],1);
    iVar3 = piVar6[9];
    uVar5 = FUN_0ca41974(uRam2cdc3e38);
    FUN_0c8755f8(iVar3,uVar5);
    (**(code **)(*piVar6 + 0x10))();
    FUN_0c645f54(piVar6[5],1);
    func_0x0c5964b8(piVar6[1],0x4000);
    func_0x0c5964b8(piVar6[1],0x8000);
    iVar3 = FUN_0c20010c();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc52c7c,0x2cc3f158,0x2cdc9920);
    }
    else {
      FUN_0c1ffa50(iVar3,0x2cbf7e58,1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52ca4,iVar3);
      FUN_0c1feff0(iVar3);
    }
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a38,piVar2);
    FUN_0c1feff0(piVar2);
    func_0x0c5974f0(piVar6[3]);
  }
  else {
    iVar3 = func_0x0c597318();
    iVar7 = *(int *)(piVar6[5] + 0x18);
    if (iVar7 != 0) {
      func_0x0c596a48(iVar7,3,0);
      func_0x0c596340(iVar7,0x100,0);
      func_0x0c596a80(iVar7,0x100,0);
      iVar7 = func_0x0c596478(piVar6[5]);
      iVar8 = 0;
      if (iVar7 != 0) {
        do {
          iVar4 = func_0x0c597210(piVar6[5],iVar8);
          if (iVar4 != 0) {
            func_0x0c5966b0(iVar4,0);
          }
          iVar8 = iVar8 + 1;
        } while (iVar7 != iVar8);
      }
      *(undefined4 *)(piVar6[5] + 0x18) = 0;
    }
    iVar8 = 0;
    *(undefined1 *)(piVar6 + 2) = 0;
    func_0x0c596568(piVar6[3],0,0);
    func_0x0c596578(piVar6[5],0,0);
    FUN_0c6474a4();
    FUN_0c645f54(piVar6[5],0);
    func_0x0c5964b8(piVar6[4],1);
    func_0x0c596cf0(piVar6[7],1);
    func_0x0c596cf0(piVar6[6],1);
    iVar7 = piVar6[9];
    uVar5 = FUN_0ca41974(uRam2cdc3e28);
    FUN_0c8755f8(iVar7,uVar5);
    iVar7 = func_0x0c596478(piVar6[5]);
    puVar9 = auStack_40;
    if (0 < iVar7) {
      do {
        iVar4 = func_0x0c597210(piVar6[5],iVar8);
        iVar8 = iVar8 + 1;
        *puVar9 = (char)*(undefined4 *)(iVar4 + 0x18);
        if (iVar7 == iVar8) break;
        puVar9 = puVar9 + 1;
      } while (iVar8 != 0x17);
    }
    (**(code **)(*piVar6 + 0x18))(*piVar6,auStack_40,iVar8);
    (**(code **)(*piVar6 + 0x14))();
    func_0x0c596cf0(piVar6[1],0x4000);
    func_0x0c596cf0(piVar6[1],0x8000);
    iVar7 = FUN_0c20010c();
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc52c7c,0x2cc3f158,0x2cdc9920);
    }
    else {
      FUN_0c1ffa50(iVar7,0x2cbf7e58,0);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52ca4,iVar7);
      FUN_0c1feff0(iVar7);
    }
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a38,piVar2);
    FUN_0c1feff0(piVar2);
    func_0x0c5974f0(piVar6[3]);
    iVar8 = piVar6[3];
    iVar7 = func_0x0c597318(iVar8);
    func_0x0c596530(iVar8,0,iVar7 - iVar3);
  }
  func_0x0c597298(piVar6[9]);
  iVar3 = piVar6[3];
  uVar5 = func_0x0c597850();
  (*(code *)0x1c02eca5)(iVar3,uVar5,1);
  return;
}



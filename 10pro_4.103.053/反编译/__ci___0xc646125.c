// __ci__ @ 0xc646125  (thumb)

/* WARNING: Possible PIC construction at 0x0c646298: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6462ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6463e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6463f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1ff008: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6463f8) */
/* WARNING: Removing unreachable block (ram,0x0c6462b0) */
/* WARNING: Removing unreachable block (ram,0x0c6462ce) */
/* WARNING: Removing unreachable block (ram,0x0c595d70) */
/* WARNING: Removing unreachable block (ram,0x0c1ff00c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ci__(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int *unaff_r4;
  int *piVar6;
  int *unaff_r5;
  int iVar7;
  int *unaff_r6;
  int *unaff_r7;
  int *piVar8;
  int unaff_lr;
  undefined4 auStack_48 [2];
  int aiStack_40 [7];
  
  piVar6 = (int *)*_DAT_0c646420;
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    return;
  }
  uVar1 = func_0x0c647540();
  piVar2 = (int *)func_0x0c20010c();
  if (((piVar2 == (int *)0x0) ||
      (iVar3 = func_0x0c1ffbe0(piVar2,_DAT_0c646428,_DAT_0c646424), iVar3 == 0)) ||
     (iVar3 = func_0x0c1ffa50(piVar2,_DAT_0c64642c,(uVar1 ^ 1) & 0xff), iVar3 == 0)) {
    auStack_48[0] = _DAT_0c646448;
    func_0x0ca4ef40(3,0,_DAT_0c646450,_DAT_0c64644c);
    piVar6 = piVar2;
    iVar3 = extraout_r3_03;
    piVar2 = (int *)register0x00000054;
  }
  else {
    unaff_r4 = piVar6;
    unaff_r6 = piVar2;
    unaff_r7 = aiStack_40;
    if (uVar1 == 0) {
      *(undefined1 *)(piVar6 + 2) = 1;
      func_0x0c596568(piVar6[3],0x2c,0);
      func_0x0c596578(piVar6[5],0,0);
      func_0x0c596578(piVar6[6],0,0);
      func_0x0c6474f4();
      func_0x0c5972e8(piVar6[6]);
      iVar3 = (**(code **)(*piVar6 + 0x8c))(*piVar6,0);
      if (((iVar3 != 0) && (iVar3 = func_0x0c5965d8(iVar3,1), iVar3 != 0)) &&
         ((iVar3 = func_0x0c595db0(), uVar5 = _DAT_0c646454, iVar3 != 0 &&
          (0 < *(int *)(iVar3 + 0xc))))) {
        iVar7 = 0;
        do {
          func_0x0c645ca4(piVar6[6],*(undefined1 *)(*(int *)(iVar3 + 8) + iVar7),uVar5,1);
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
      uVar5 = func_0x0ca41974(*_DAT_0c646444);
      func_0x0c8755f8(iVar3,uVar5);
      (**(code **)(*piVar6 + 0x10))();
      func_0x0c645f54(piVar6[5],1);
      func_0x0c5964b8(piVar6[1],0x4000);
      func_0x0c5964b8(piVar6[1],0x8000);
      piVar6 = (int *)func_0x0c20010c();
      unaff_r5 = _DAT_0c646434;
      if (piVar6 == (int *)0x0) {
        auStack_48[0] = _DAT_0c64648c;
        func_0x0ca4ef40(3,0,_DAT_0c646494,_DAT_0c646490);
        unaff_r5 = _DAT_0c646498;
        (**(code **)(_DAT_0c646498[7] + 0xb0))(_DAT_0c64643c,_DAT_0c646440,piVar2);
        unaff_lr = 0xc6463f9;
        piVar6 = piVar2;
        iVar3 = extraout_r3_02;
        piVar2 = auStack_48;
      }
      else {
        func_0x0c1ffa50(piVar6,_DAT_0c64642c,1);
        (**(code **)(unaff_r5[7] + 0xb0))(_DAT_0c64643c,_DAT_0c646438,piVar6);
        unaff_lr = 0xc6463e5;
        iVar3 = extraout_r3_01;
        piVar2 = auStack_48;
      }
    }
    else {
      func_0x0c597318();
      iVar3 = *(int *)(piVar6[5] + 0x18);
      if (iVar3 != 0) {
        func_0x0c596a48(iVar3,3,0);
        func_0x0c596340(iVar3,0x100,0);
        func_0x0c596a80(iVar3,0x100,0);
        iVar3 = func_0x0c596478(piVar6[5]);
        iVar7 = 0;
        if (iVar3 != 0) {
          do {
            iVar4 = func_0x0c597210(piVar6[5],iVar7);
            if (iVar4 != 0) {
              func_0x0c5966b0(iVar4,0);
            }
            iVar7 = iVar7 + 1;
          } while (iVar3 != iVar7);
        }
        *(undefined4 *)(piVar6[5] + 0x18) = 0;
      }
      iVar7 = 0;
      *(undefined1 *)(piVar6 + 2) = 0;
      func_0x0c596568(piVar6[3],0,0);
      func_0x0c596578(piVar6[5],0,0);
      func_0x0c6474a4();
      func_0x0c645f54(piVar6[5],0);
      func_0x0c5964b8(piVar6[4],1);
      func_0x0c596cf0(piVar6[7],1);
      func_0x0c596cf0(piVar6[6],1);
      iVar3 = piVar6[9];
      uVar5 = func_0x0ca41974(*_DAT_0c646430);
      func_0x0c8755f8(iVar3,uVar5);
      iVar3 = func_0x0c596478(piVar6[5]);
      if (0 < iVar3) {
        piVar8 = aiStack_40;
        do {
          iVar4 = func_0x0c597210(piVar6[5],iVar7);
          iVar7 = iVar7 + 1;
          *(char *)piVar8 = (char)*(undefined4 *)(iVar4 + 0x18);
          if (iVar3 == iVar7) break;
          piVar8 = (int *)((int)piVar8 + 1);
        } while (iVar7 != 0x17);
      }
      (**(code **)(*piVar6 + 0x18))(*piVar6,aiStack_40,iVar7);
      (**(code **)(*piVar6 + 0x14))();
      func_0x0c596cf0(piVar6[1],0x4000);
      func_0x0c596cf0(piVar6[1],0x8000);
      piVar6 = (int *)func_0x0c20010c();
      unaff_r5 = _DAT_0c646434;
      if (piVar6 == (int *)0x0) {
        auStack_48[0] = _DAT_0c64648c;
        func_0x0ca4ef40(3,0,_DAT_0c646494,_DAT_0c646490);
        unaff_r5 = _DAT_0c646498;
        (**(code **)(_DAT_0c646498[7] + 0xb0))(_DAT_0c64643c,_DAT_0c646440,piVar2);
        unaff_lr = 0xc6462b1;
        piVar6 = piVar2;
        iVar3 = extraout_r3_00;
        piVar2 = auStack_48;
      }
      else {
        func_0x0c1ffa50(piVar6,_DAT_0c64642c,0);
        (**(code **)(unaff_r5[7] + 0xb0))(_DAT_0c64643c,_DAT_0c646438,piVar6);
        unaff_lr = 0xc64629d;
        iVar3 = extraout_r3;
        piVar2 = auStack_48;
      }
    }
  }
SUB_0c1feff0:
  piVar8 = _DAT_0c1ff038;
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar2[-1] = unaff_lr;
  piVar2[-2] = (int)unaff_r7;
  piVar2[-3] = (int)unaff_r6;
  piVar2[-4] = (int)unaff_r5;
  piVar2[-5] = (int)unaff_r4;
  unaff_r7 = piVar2 + -6;
  *unaff_r7 = iVar3;
  unaff_r5 = piVar6;
  do {
    iVar3 = unaff_r5[3];
    unaff_r4 = (int *)*unaff_r5;
    if (-1 < iVar3 << 0x17) {
      piVar6 = (int *)unaff_r5[2];
      if (piVar6 != (int *)0x0) break;
      if (unaff_r5[4] != 0) {
        (*(code *)piVar8[1])();
        iVar3 = unaff_r5[3];
      }
    }
    if ((-1 < iVar3 << 0x16) && (unaff_r5[10] != 0)) {
      (*(code *)piVar8[1])();
    }
    (*(code *)piVar8[1])(unaff_r5);
    unaff_r5 = unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      return;
    }
  } while( true );
  unaff_lr = 0xc1ff00d;
  unaff_r6 = piVar8;
  piVar2 = unaff_r7;
  goto SUB_0c1feff0;
}



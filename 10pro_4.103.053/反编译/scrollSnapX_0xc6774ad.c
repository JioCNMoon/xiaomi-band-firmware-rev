// scrollSnapX @ 0xc6774ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_15c [4];
  undefined4 uStack_158;
  undefined4 uStack_154;
  int aiStack_130 [65];
  
  piVar8 = _DAT_0c67752c;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c67753c,_DAT_0c677534);
  }
  else {
    if (*_DAT_0c67752c == 0) {
      iVar11 = func_0x0c596910();
      *piVar8 = iVar11;
      if (iVar11 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c677538,_DAT_0c677534);
        return;
      }
    }
    iVar11 = func_0x0c67bca4();
    if (iVar11 == 0) {
      if (*piVar8 != 0) {
        func_0x0c596b38();
      }
      *piVar8 = 0;
    }
    else if (((*piVar8 != 0) && (iVar11 = func_0x0c67bca4(), iVar11 != 0)) && (param_2 != 0)) {
      if ((*(uint *)(param_2 + 8) < *(uint *)(param_2 + 0x18)) || (*(uint *)(param_2 + 0x18) == 0))
      {
        *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 8);
      }
      uVar7 = _DAT_0c67706c;
      uVar1 = *(undefined1 *)(param_2 + 0x15);
      func_0x0ca4ef40(6,0,_DAT_0c677074,_DAT_0c677070,_DAT_0c67706c,*(undefined4 *)(param_2 + 4));
      func_0x0c596e18(auStack_1b4,0,0x2c);
      func_0x0c596e18(auStack_188,0,0x2c);
      func_0x0c596e18(auStack_15c,0,0x2c);
      uVar14 = *(char *)(param_2 + 0x13) * 900;
      iStack_1d0 = *(uint *)(param_2 + 8) + uVar14;
      iStack_1bc = (int)uVar14 >> 0x1f;
      iStack_1cc = iStack_1bc + (uint)CARRY4(*(uint *)(param_2 + 8),uVar14);
      iStack_1c8 = *(uint *)(param_2 + 0xc) + uVar14;
      iStack_1c4 = iStack_1bc + (uint)CARRY4(*(uint *)(param_2 + 0xc),uVar14);
      iStack_1c0 = *(uint *)(param_2 + 0x18) + uVar14;
      iStack_1bc = iStack_1bc + (uint)CARRY4(*(uint *)(param_2 + 0x18),uVar14);
      func_0x0ca53124(&iStack_1d0,auStack_1b4);
      func_0x0ca53124(&iStack_1c8,auStack_188);
      func_0x0ca53124(&iStack_1c0,auStack_15c);
      func_0x0ca4ef40(6,0,_DAT_0c677078,_DAT_0c677070,uVar7,uStack_1ac,uStack_1b0,uStack_180,
                      uStack_184,uStack_154,uStack_158);
      iVar5 = iStack_1bc;
      iVar4 = iStack_1c0;
      iVar3 = iStack_1cc;
      iVar11 = iStack_1d0;
      uVar14 = (uint)*(ushort *)(param_2 + 0x1e);
      uVar2 = CONCAT44(iStack_1c4,iStack_1c8);
      if (uVar14 == 0) {
        iVar15 = 0x10;
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        uVar13 = 0;
        do {
          while( true ) {
            iVar15 = param_2 + uVar13 * 0xc;
            if (*(int *)(iVar15 + 0x160) != 0) break;
            uVar6 = *(uint *)(iVar15 + 0x164);
            uVar12 = *(char *)(param_2 + 0x13) * 900;
            aiStack_130[iVar16 * 2] = uVar6 + uVar12;
            aiStack_130[iVar16 * 2 + 1] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
            uVar6 = *(uint *)(iVar15 + 0x168);
            uVar13 = uVar13 + 1;
            aiStack_130[iVar16 * 2 + 0x20] = uVar6 + uVar12;
            aiStack_130[iVar16 * 2 + 0x21] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
            iVar16 = iVar16 + 1;
            if (uVar14 == uVar13) goto LAB_0c67705e;
            if (iVar16 == 0x10) {
              iVar15 = 0x110;
              goto LAB_0c677082;
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar14 != uVar13);
LAB_0c67705e:
        iVar15 = (iVar16 + 1) * 0x10;
      }
LAB_0c677082:
      uVar7 = func_0x0ca41974(_DAT_0c677438);
      uVar7 = func_0x0c5f96d8(param_1,uVar7,0,0,0);
      func_0x0c5f9860(uVar7,0xffffff);
      func_0x0c596670(uVar7,0x38);
      func_0x0c596f60(uVar7,0,0);
      uVar7 = func_0x0c595bb0(param_1);
      func_0x0c5975c0(uVar7,0,0);
      func_0x0c595bc8(uVar7,0,0);
      func_0x0c596568(uVar7,0,0);
      func_0x0c595d88(uVar7,0,0);
      func_0x0c596248(uVar7,0x144,0xb5);
      func_0x0c597238(uVar7,0x28,0);
      func_0x0c5964d0(uVar7,0xffffff,0);
      func_0x0c596f60(uVar7,0xd,0);
      func_0x0c597288(uVar7,1,0);
      func_0x0c597208(uVar7,4,0);
      func_0x0c5964b8(uVar7,2);
      func_0x0c5964b8(uVar7,0x10);
      func_0x0c597290(uVar7,2,0,0x66);
      iVar15 = func_0x0ca57fd4(iVar15);
      if (iVar15 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6774a8,_DAT_0c6774a0,_DAT_0c67749c);
      }
      else {
        iVar11 = func_0x0c676bf4(iVar4,iVar5,iVar11,iVar3,uVar2,aiStack_130,aiStack_130 + 0x20,
                                 iVar16,0x124,iVar15);
        piVar8 = (int *)func_0x0ca57fd4(8);
        if (piVar8 == (int *)0x0) {
          func_0x0ca4ef40(3,0,_DAT_0c6774a4,_DAT_0c6774a0,_DAT_0c67749c);
          func_0x0ca57f88(iVar15);
        }
        else {
          *piVar8 = iVar15;
          piVar8[1] = iVar11;
          uVar9 = func_0x0c595bb0(uVar7);
          func_0x0c596248(uVar9,0x124,0x24);
          func_0x0c596f60(uVar9,0,0);
          func_0x0c597288(uVar9,0,0);
          func_0x0c5975c0(uVar9,0,0);
          func_0x0c595bc8(uVar9,0,0);
          func_0x0c596568(uVar9,0,0);
          func_0x0c595d88(uVar9,0,0);
          func_0x0c597290(uVar9,2,0,0x50);
          func_0x0c595e50(uVar9,_DAT_0c67743c,0x1b,piVar8);
          func_0x0c595e50(uVar9,_DAT_0c677440,0x27,piVar8);
        }
      }
      uVar9 = func_0x0c5965a8(uVar7);
      func_0x0c5963e8(uVar9,_DAT_0c677444);
      func_0x0c597290(uVar9,1,0x10,0x18);
      uVar9 = func_0x0c5965a8(uVar7);
      piVar8 = _DAT_0c677468;
      func_0x0c596248(uVar9,0x20);
      func_0x0c5963e8(uVar9,_DAT_0c677448);
      func_0x0c597290(uVar9,1,*piVar8,0x18);
      uVar9 = func_0x0c5965a8(uVar7);
      func_0x0c596248(uVar9,0x20);
      func_0x0c5963e8(uVar9,_DAT_0c67744c);
      func_0x0c597290(uVar9,1,0x114,0x18);
      uVar9 = func_0x0c597170(uVar7);
      func_0x0c596670(uVar9,0x1b);
      uVar10 = func_0x0c909348(_DAT_0c677450);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c5966a0(uVar9,0xffffff,0);
      func_0x0c596868(uVar9,0x66,0);
      func_0x0c5973b8(uVar9,_DAT_0c677454,uStack_154,uStack_158);
      func_0x0c595b38(uVar9,2,0);
      func_0x0c597290(uVar9,1,0x10,0x84);
      uVar9 = func_0x0c597170(uVar7);
      func_0x0c596670(uVar9,0x1b);
      uVar10 = func_0x0c909348(_DAT_0c677450);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c5966a0(uVar9,0x6759ff,0);
      func_0x0c5973b8(uVar9,_DAT_0c677454,uStack_1ac,uStack_1b0);
      func_0x0c595b38(uVar9,2,0);
      iVar11 = *piVar8;
      if (iVar11 == 0x36) {
        iVar11 = 0x48;
      }
      func_0x0c597290(uVar9,1,iVar11,0x84);
      uVar9 = func_0x0c597170(uVar7);
      func_0x0c596670(uVar9,0x1b);
      uVar10 = func_0x0c909348(_DAT_0c677450);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c5966a0(uVar9,0x6759ff,0);
      func_0x0c5973b8(uVar9,_DAT_0c677454,uStack_180,uStack_184);
      func_0x0c595b38(uVar9,2,0);
      func_0x0c597290(uVar9,1,0xff,0x84);
      func_0x0c5964b8(uVar7,1);
      iVar11 = func_0x0c5f9e04(param_1);
      if (iVar11 != 0) {
        func_0x0c5f9e20(iVar11,0x10);
        func_0x0c5f9e30(iVar11,uVar7);
        func_0x0c596cf0(uVar7,1);
        func_0x0c597290(iVar11,2,0,0x66);
      }
      uVar7 = func_0x0c909348(_DAT_0c677458);
      uVar9 = func_0x0c909348(_DAT_0c67745c);
      uVar7 = func_0x0c673a48(param_1,4,uVar1,uVar7,uVar9);
      func_0x0c597290(uVar7,2,0,0x13d);
      uVar7 = func_0x0c8753e0(param_1);
      func_0x0c596f60(uVar7,0);
      func_0x0c596248(uVar7,0x30);
      func_0x0c875458(uVar7,_DAT_0c677460);
      func_0x0c597290(uVar7,5,0);
      func_0x0c5964b8(uVar7,0x400);
      func_0x0c595e50(uVar7,_DAT_0c677464,7,2);
      return;
    }
  }
  return;
}



// FUN_0c6c0cb8 @ 0xc6c0cb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6c0392) */
/* WARNING: Removing unreachable block (ram,0x0c6c0398) */
/* WARNING: Removing unreachable block (ram,0x0c6c0714) */
/* WARNING: Removing unreachable block (ram,0x0c6c071e) */
/* WARNING: Removing unreachable block (ram,0x0c6c0728) */
/* WARNING: Removing unreachable block (ram,0x0c6c0732) */
/* WARNING: Removing unreachable block (ram,0x0c6c0738) */
/* WARNING: Removing unreachable block (ram,0x0c6c0756) */
/* WARNING: Removing unreachable block (ram,0x0c6c07ee) */
/* WARNING: Removing unreachable block (ram,0x0c6c07fa) */
/* WARNING: Removing unreachable block (ram,0x0c6c0806) */
/* WARNING: Removing unreachable block (ram,0x0c6c081c) */
/* WARNING: Removing unreachable block (ram,0x0c6c0762) */
/* WARNING: Removing unreachable block (ram,0x0c6c0778) */
/* WARNING: Removing unreachable block (ram,0x0c6c0786) */
/* WARNING: Removing unreachable block (ram,0x0c6c0848) */
/* WARNING: Removing unreachable block (ram,0x0c6c08fe) */
/* WARNING: Removing unreachable block (ram,0x0c6c0904) */
/* WARNING: Removing unreachable block (ram,0x0c6c090c) */
/* WARNING: Removing unreachable block (ram,0x0c6c0850) */
/* WARNING: Removing unreachable block (ram,0x0c6c0910) */
/* WARNING: Removing unreachable block (ram,0x0c6c0918) */
/* WARNING: Removing unreachable block (ram,0x0c6c0854) */
/* WARNING: Removing unreachable block (ram,0x0c6c0864) */
/* WARNING: Removing unreachable block (ram,0x0c6c0868) */
/* WARNING: Removing unreachable block (ram,0x0c6c086c) */
/* WARNING: Removing unreachable block (ram,0x0c6c0870) */
/* WARNING: Removing unreachable block (ram,0x0c6c0792) */
/* WARNING: Removing unreachable block (ram,0x0c6c0874) */
/* WARNING: Removing unreachable block (ram,0x0c6c091c) */
/* WARNING: Removing unreachable block (ram,0x0c6c0920) */
/* WARNING: Removing unreachable block (ram,0x0c6c0880) */
/* WARNING: Removing unreachable block (ram,0x0c6c0796) */
/* WARNING: Removing unreachable block (ram,0x0c6c079c) */
/* WARNING: Removing unreachable block (ram,0x0c6c07ac) */
/* WARNING: Removing unreachable block (ram,0x0c6c07ae) */
/* WARNING: Removing unreachable block (ram,0x0c6c09ba) */
/* WARNING: Removing unreachable block (ram,0x0c6c07b2) */
/* WARNING: Removing unreachable block (ram,0x0c6c09c0) */
/* WARNING: Removing unreachable block (ram,0x0c6c09da) */
/* WARNING: Removing unreachable block (ram,0x0c6c0884) */
/* WARNING: Removing unreachable block (ram,0x0c6c0894) */
/* WARNING: Removing unreachable block (ram,0x0c6c08a4) */
/* WARNING: Removing unreachable block (ram,0x0c6c0998) */
/* WARNING: Removing unreachable block (ram,0x0c6c08aa) */
/* WARNING: Removing unreachable block (ram,0x0c6c08b4) */
/* WARNING: Removing unreachable block (ram,0x0c6c08b6) */
/* WARNING: Removing unreachable block (ram,0x0c6c08b8) */
/* WARNING: Removing unreachable block (ram,0x0c6c094e) */
/* WARNING: Removing unreachable block (ram,0x0c6c0956) */
/* WARNING: Removing unreachable block (ram,0x0c6c096c) */
/* WARNING: Removing unreachable block (ram,0x0c6c08c8) */
/* WARNING: Removing unreachable block (ram,0x0c6c0924) */
/* WARNING: Removing unreachable block (ram,0x0c6c08d2) */
/* WARNING: Removing unreachable block (ram,0x0c6c08e2) */
/* WARNING: Removing unreachable block (ram,0x0c6c08e4) */
/* WARNING: Removing unreachable block (ram,0x0c6c08e6) */
/* WARNING: Removing unreachable block (ram,0x0c6c08f8) */
/* WARNING: Removing unreachable block (ram,0x0c6c0838) */
/* WARNING: Removing unreachable block (ram,0x0c6c083c) */
/* WARNING: Removing unreachable block (ram,0x0c6c083e) */
/* WARNING: Removing unreachable block (ram,0x0c6c0846) */

undefined4 * FUN_0c6c0cb8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  undefined1 uVar13;
  ushort uVar14;
  int iVar15;
  ushort uVar16;
  ushort *puVar17;
  undefined4 *puStack_74;
  undefined4 *puStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x12) {
    if (param_2 != 0x15) {
      return param_1;
    }
    pcVar11 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar11);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = &UNK_0c6c0d31;
      puVar1[1] = param_1;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  puVar2 = (undefined4 *)(**(code **)(iRam200eade4 + 0x20))();
  if (puRam20108e08 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
  }
  else if (*(char *)(puRam20108e08 + 0x16) == '\0') {
    if ((puVar2 != (undefined4 *)0x0) && (puRam20108e08[2] != 0)) {
      puStack_6c = (undefined4 *)func_0x0c597210(puVar2,0);
      puVar1 = puRam20108e08;
      if (puStack_6c == (undefined4 *)0x0) {
        puStack_6c = (undefined4 *)FUN_0c89e6c8(puVar2);
        puVar2 = puRam20108e08;
        uVar3 = func_0x0c597318();
        *puVar2 = uVar3;
      }
      else {
        uVar3 = func_0x0c597318();
        *puVar1 = uVar3;
      }
      func_0x0c5972e8(puStack_6c);
      *(undefined1 *)((int)puRam20108e08 + 0x65) = 0;
      func_0x0c595b38(puStack_6c,2,0);
      func_0x0c5975c0(puStack_6c,0);
      func_0x0c595bc8(puStack_6c,0);
      func_0x0c596568(puStack_6c,0);
      func_0x0c595d88(puStack_6c,0);
      puStack_74 = puRam20108e08;
      if (puRam20108e08 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd137c);
        uVar14 = 0;
        puVar2 = puRam20108e08;
      }
      else {
        puVar7 = (ushort *)puRam20108e08[7];
        puVar2 = puRam20108e08;
        if (puVar7 == (ushort *)0x0) {
          uVar14 = 0;
          puStack_74 = (undefined4 *)0x0;
        }
        else if (*puVar7 == 0) {
          uVar14 = 0;
          puStack_74 = (undefined4 *)0x0;
        }
        else {
          puStack_74 = (undefined4 *)func_0x0c596660((uint)*puVar7 * 0x38);
          if (puStack_74 == (undefined4 *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6b6dc,0x2cbd1080,0x2cdd137c);
            uVar14 = 0;
            puVar2 = puRam20108e08;
          }
          else {
            func_0x0c596e18(&uStack_60,0,0x38);
            uVar14 = *puVar7;
            puVar2 = puRam20108e08;
            if (uVar14 != 0) {
              uVar16 = 0;
              puVar1 = puStack_74;
              puVar17 = puVar7;
              do {
                while( true ) {
                  puVar8 = puVar17 + 2;
                  uStack_5c = *(undefined4 *)puVar8;
                  uStack_58 = *(undefined4 *)(puVar17 + 4);
                  uStack_54 = *(undefined4 *)(puVar17 + 6);
                  uStack_50 = *(undefined4 *)(puVar17 + 8);
                  uStack_4c = *(undefined4 *)(puVar17 + 10);
                  uStack_48 = *(undefined4 *)(puVar17 + 0xc);
                  uStack_44 = *(undefined4 *)(puVar17 + 0xe);
                  uStack_40 = *(undefined4 *)(puVar17 + 0x10);
                  uStack_3c = *(undefined4 *)(puVar17 + 0x12);
                  uStack_38 = *(undefined4 *)(puVar17 + 0x14);
                  uStack_34 = *(undefined4 *)(puVar17 + 0x16);
                  uStack_30 = *(undefined4 *)(puVar17 + 0x18);
                  uStack_2c = *(undefined4 *)(puVar17 + 0x1a);
                  uStack_60 = 0;
                  if (puVar2 == (undefined4 *)0x0) break;
                  (**(code **)(puVar2[2] + 0x68))(puVar2[2],&uStack_60);
                  iVar15 = puRam20108e08[5];
                  if (iVar15 != 0) {
                    iVar15 = 1;
                  }
LAB_0c6c02e0:
                  uVar13 = (undefined1)iVar15;
                  uStack_60 = 5;
                  (**(code **)(puRam20108e08[2] + 0x68))(puRam20108e08[2],&uStack_60);
                  puVar2 = puRam20108e08;
                  iVar15 = puRam20108e08[5];
                  if (iVar15 != 0) {
                    iVar15 = 1;
                  }
                  uStack_68 = (undefined1)iVar15;
                  uVar3 = *(undefined4 *)(puVar17 + 4);
                  uVar6 = *(undefined4 *)(puVar17 + 6);
                  uVar9 = *(undefined4 *)(puVar17 + 8);
                  *puVar1 = *(undefined4 *)puVar8;
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar6;
                  puVar1[3] = uVar9;
                  uVar3 = *(undefined4 *)(puVar17 + 0xc);
                  uVar6 = *(undefined4 *)(puVar17 + 0xe);
                  uVar9 = *(undefined4 *)(puVar17 + 0x10);
                  puVar1[4] = *(undefined4 *)(puVar17 + 10);
                  puVar1[5] = uVar3;
                  puVar1[6] = uVar6;
                  puVar1[7] = uVar9;
                  uVar3 = *(undefined4 *)(puVar17 + 0x14);
                  uVar6 = *(undefined4 *)(puVar17 + 0x16);
                  uVar9 = *(undefined4 *)(puVar17 + 0x18);
                  puVar1[8] = *(undefined4 *)(puVar17 + 0x12);
                  puVar1[9] = uVar3;
                  puVar1[10] = uVar6;
                  puVar1[0xb] = uVar9;
                  puVar1[0xc] = *(undefined4 *)(puVar17 + 0x1a);
LAB_0c6c0318:
                  (**(code **)(puVar2[2] + 0x6c))(puVar2[2],puVar8);
                  puVar2 = puRam20108e08;
                  uVar16 = uVar16 + 1;
                  uVar3 = puRam20108e08[6];
                  *(undefined1 *)((int)puVar1 + 0x35) = uVar13;
                  *(char *)(puVar1 + 0xd) = (char)uVar3;
                  *(undefined1 *)((int)puVar1 + 0x36) = uStack_68;
                  puVar17 = puVar17 + 0x1a;
                  uVar14 = *puVar7;
                  puVar1 = puVar1 + 0xe;
                  if (uVar14 <= uVar16) goto LAB_0c6c0350;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                uStack_60 = 5;
                iVar15 = 0;
                uVar13 = 0;
                if (puRam20108e08 != (undefined4 *)0x0) goto LAB_0c6c02e0;
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1360);
                puVar2 = puRam20108e08;
                uVar3 = *(undefined4 *)(puVar17 + 4);
                uVar6 = *(undefined4 *)(puVar17 + 6);
                uVar9 = *(undefined4 *)(puVar17 + 8);
                *puVar1 = *(undefined4 *)puVar8;
                puVar1[1] = uVar3;
                puVar1[2] = uVar6;
                puVar1[3] = uVar9;
                uVar3 = *(undefined4 *)(puVar17 + 0xc);
                uVar6 = *(undefined4 *)(puVar17 + 0xe);
                uVar9 = *(undefined4 *)(puVar17 + 0x10);
                puVar1[4] = *(undefined4 *)(puVar17 + 10);
                puVar1[5] = uVar3;
                puVar1[6] = uVar6;
                puVar1[7] = uVar9;
                uVar3 = *(undefined4 *)(puVar17 + 0x14);
                uVar6 = *(undefined4 *)(puVar17 + 0x16);
                uVar9 = *(undefined4 *)(puVar17 + 0x18);
                puVar1[8] = *(undefined4 *)(puVar17 + 0x12);
                puVar1[9] = uVar3;
                puVar1[10] = uVar6;
                puVar1[0xb] = uVar9;
                puVar1[0xc] = *(undefined4 *)(puVar17 + 0x1a);
                if (puVar2 != (undefined4 *)0x0) {
                  uStack_68 = 0;
                  goto LAB_0c6c0318;
                }
                FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1340);
                *(undefined1 *)(puVar1 + 0xd) = 0;
                *(undefined1 *)((int)puVar1 + 0x35) = 0;
                *(undefined1 *)((int)puVar1 + 0x36) = 0;
                uVar14 = *puVar7;
                uVar16 = uVar16 + 1;
                puVar17 = puVar17 + 0x1a;
                puVar1 = puVar1 + 0xe;
                puVar2 = puRam20108e08;
              } while (uVar16 < uVar14);
            }
          }
        }
      }
LAB_0c6c0350:
      (**(code **)(puVar2[2] + 0x70))(puVar2[2],3);
      iVar12 = puRam20108e08[8];
      iVar15 = iVar12;
      if (iVar12 != 0) {
        iVar15 = 1;
      }
      (**(code **)(puRam20108e08[2] + 0x70))();
      puVar2 = puRam20108e08;
      if (puRam20108e08[8] == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = puRam20108e08[3];
        if (iVar5 != 0) {
          iVar5 = 1;
        }
      }
      iVar4 = puRam20108e08[0x17];
      *(char *)((int)puRam20108e08 + 99) = (char)iVar5;
      *(ushort *)(puVar2 + 0x18) = uVar14;
      *(char *)((int)puVar2 + 0x62) = (char)iVar15;
      *(char *)(puVar2 + 0x19) = (char)iVar15;
      *(undefined1 *)((int)puVar2 + 0x65) = 1;
      puVar2[0x17] = puStack_74;
      func_0x0c5972e8(puStack_6c);
      puVar2 = puRam20108e08;
      puRam20108e08[0x1a] = 0;
      puVar2[0x1b] = 0;
      puVar2[0x1c] = 0;
      puVar2[0x1d] = 0;
      puVar2[0x1e] = 0;
      uVar3 = FUN_0c6c5284(puStack_6c,0);
      puRam20108e08[0x1a] = uVar3;
      func_0x0c596248(uVar3,0x150,0x200007d1);
      func_0x0c597290(uVar3,2,0,0x38);
      if (iVar12 == 0) {
        func_0x0c595d88(uVar3,0x1c,0);
        iVar15 = 0;
      }
      else {
        func_0x0c595d88(uVar3,0x78,0);
        puVar1 = (undefined4 *)FUN_0c6bfd48();
        puVar2 = puRam20108e08;
        if (puVar1 != (undefined4 *)0x0) {
          uVar6 = puVar1[1];
          uVar9 = puVar1[2];
          uVar10 = puVar1[3];
          puRam20108e08[9] = *puVar1;
          puVar2[10] = uVar6;
          puVar2[0xb] = uVar9;
          puVar2[0xc] = uVar10;
          uVar6 = puVar1[5];
          uVar9 = puVar1[6];
          uVar10 = puVar1[7];
          puVar2[0xd] = puVar1[4];
          puVar2[0xe] = uVar6;
          puVar2[0xf] = uVar9;
          puVar2[0x10] = uVar10;
          uVar6 = puVar1[9];
          uVar9 = puVar1[10];
          uVar10 = puVar1[0xb];
          puVar2[0x11] = puVar1[8];
          puVar2[0x12] = uVar6;
          puVar2[0x13] = uVar9;
          puVar2[0x14] = uVar10;
          puVar2[0x15] = puVar1[0xc];
        }
        uVar6 = FUN_0c6bf894(uVar3,3);
        puRam20108e08[0x1b] = uVar6;
        func_0x0c597290(uVar6,2,0);
        func_0x0c5974f0(uVar6);
        iVar15 = func_0x0c596fa0(uVar6);
        iVar15 = iVar15 + 0x18;
      }
      if (iVar5 != 0) {
        uVar6 = FUN_0c6bf894(uVar3,1);
        puRam20108e08[0x1c] = uVar6;
        func_0x0c597290(uVar6,2,0,iVar15);
        func_0x0c5974f0(uVar6);
        func_0x0c596fa0(uVar6);
      }
      uVar3 = FUN_0c5f6ed4(uVar3);
      func_0x0c597100(uVar3,0,0x90000);
      uStack_60 = CONCAT13(uStack_60._3_1_,0xaaaaaa);
      func_0x0c5966a0(uVar3,uStack_60,0xa0000);
      func_0x0c596868(uVar3,0xff,0xa0000);
      func_0x0c596670(uVar3,0x200007d1);
      func_0x0c596730(uVar3,0x70,0);
      func_0x0c597238(uVar3,0x18,0);
      uVar6 = FUN_0ca41974(uRam2cdd1238);
      FUN_0c5f6f20(uVar3,0x2cc6b728,uVar6,0,0,0,0);
      FUN_0c5f7ad4(uVar3,1);
      iVar15 = FUN_0c5f779c(uVar3);
      if (iVar15 != 0) {
        uVar6 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar15,uVar6,0);
        func_0x0c597290(iVar15,7,0x58,0);
      }
      func_0x0c597290(uVar3,2,0);
      func_0x0c595e50(uVar3,&UNK_0c6bf3b1,7,0);
      puRam20108e08[0x1d] = uVar3;
      if (iVar12 != 0) {
        if (puStack_6c != (undefined4 *)0x0) {
          uVar3 = func_0x0c5965a8(puStack_6c);
          func_0x0c5963e8(uVar3,0x2cc6b750);
          func_0x0c597290(uVar3,5,0);
          func_0x0c596cf0(uVar3,0x40000);
        }
        uVar3 = FUN_0c8753e0(puStack_6c);
        func_0x0c596248(uVar3,0x144,0x58);
        uVar6 = FUN_0c909348(0x20119f74);
        FUN_0c87559c(uVar3,uVar6);
        func_0x0c597290(uVar3,5,0,0xfffffffc);
        func_0x0c596cf0(uVar3,0x40000);
        puRam20108e08[0x1e] = uVar3;
        FUN_0c6bf46c(uVar3);
      }
      uVar3 = (**(code **)(iRam200eb21c + 0x24))(0x43);
      FUN_0c89e6e4(puStack_6c,uVar3,0,0,0);
      if (iVar4 != 0) {
        func_0x0c596b38(iVar4);
      }
      func_0x0c595d70(puStack_6c,*puRam20108e08,0);
      return puStack_6c;
    }
  }
  else {
    *(undefined1 *)((int)puRam20108e08 + 0x59) = 1;
  }
  return puVar2;
}



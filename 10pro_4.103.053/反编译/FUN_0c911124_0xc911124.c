// FUN_0c911124 @ 0xc911124  (thumb)

int FUN_0c911124(int param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int aiStack_a8 [33];
  
  if (param_1 == 0) {
    uVar5 = 0x2cccf1c8;
LAB_0c911386:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda0ac,0x2ce06638,uVar5);
    return 0;
  }
  if (param_2 == (int *)0x0) {
    uVar5 = 0x2cc8230c;
    goto LAB_0c911386;
  }
  if (((char)param_2[5] == '\0') || (*(char *)((int)param_2 + 0x15) == '\0')) {
    uVar17 = (uint)*(byte *)((int)param_2 + 0x22);
    if (uVar17 == 3) {
      if (((int *)param_2[10] == (int *)0x0) || (*(int *)param_2[10] == 0)) goto LAB_0c91115a;
      iVar3 = func_0x0c596168(param_1,0x2ce066d8);
      if (iVar3 != 0) {
        iVar3 = func_0x0c597210(param_1,0);
        iVar4 = func_0x0c597210(param_1,1);
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar4 != 0) {
          FUN_0c90f5d0(param_1,param_2);
          if ((char)param_2[1] == '\0') {
            func_0x0c595e40(iVar4,0x58);
          }
          else {
            func_0x0c5966a0(iVar4,(uint)*(uint3 *)((int)param_2 + 6),0);
          }
          if (((char *)*param_2 != (char *)0x0) && (*(char *)*param_2 != '\0')) {
            func_0x0c5964b8();
            iVar6 = FUN_0c90fbc4(param_2);
            iVar14 = *param_2;
            iVar7 = func_0x0c596100(iVar4,0,0x5a);
            aiStack_a8[0] = iVar7;
            iVar8 = func_0x0c596100(iVar4,0,0x5b);
            aiStack_a8[0] = iVar8;
            uVar5 = func_0x0c5975d8(iVar14);
            iVar8 = func_0x0c596ea0(iVar14,uVar5,iVar7,iVar8);
            FUN_0c90948c(iVar4);
            iVar7 = *(int *)(iVar7 + 0xc);
            if (iVar8 <= iVar6) {
              iVar6 = iVar8;
            }
            if (iVar6 < 1) {
              iVar6 = 1;
            }
            func_0x0c596248(iVar4,iVar6,iVar7);
            func_0x0c595c20(iVar4,iVar14);
            func_0x0c595e40(param_1,0xc,0);
            func_0x0c595e40(param_1,0x30,0);
            func_0x0c595e40(param_1,0x2d,0);
            func_0x0c595e40(param_1,0x10,0);
            func_0x0c595e40(param_1,0x11,0);
            func_0x0c595e40(param_1,0x12,0);
            func_0x0c595e40(param_1,0x13,0);
            uVar17 = (uint)*(byte *)(param_2 + 8);
            if (uVar17 == 0) {
              uVar19 = 0x2800;
              uVar17 = 0x28;
            }
            else {
              uVar19 = uVar17 << 8;
            }
            func_0x0c596248(iVar3,uVar17);
            uVar17 = *(uint *)(iVar3 + 0x48);
            if ((int)*(uint *)(iVar3 + 0x48) < (int)*(uint *)(iVar3 + 0x44)) {
              uVar17 = *(uint *)(iVar3 + 0x44);
            }
            if ((int)uVar17 < 1) {
              uVar17 = 1;
            }
            func_0x0c597708(iVar3,uVar19 / uVar17);
            uVar5 = FUN_0c90fc18(param_2,iVar6);
            func_0x0c596248(param_1,uVar5,iVar7 + 0x1a);
            func_0x0c597290(iVar3,7,0);
            func_0x0c596ac8(iVar4,iVar3,0x14,8,0);
            return 1;
          }
          func_0x0c596cf0(iVar4,1);
          func_0x0c596248(iVar4,0);
          cVar13 = (char)param_2[8];
          if (cVar13 == '\0') {
            cVar13 = '(';
          }
          FUN_0c90fabc(param_1,iVar3,cVar13);
          return 1;
        }
        return 0;
      }
    }
    else {
      if (uVar17 == 2) {
        if (param_2[6] == 0) goto LAB_0c91115a;
        if (param_2[7] != 0) {
          iVar3 = func_0x0c596168(param_1,0x2ce066d8);
          if (iVar3 == 0) goto LAB_0c91139e;
          iVar4 = func_0x0c597210(param_1,0);
          uVar5 = func_0x0c597210(param_1,1);
          iStack_d8 = func_0x0c597210(param_1,2);
          iVar3 = 2;
          if (iStack_d8 != 0) goto LAB_0c9113e6;
          goto LAB_0c911360;
        }
      }
      else if ((1 < uVar17 - 1) || (param_2[6] == 0)) {
LAB_0c91115a:
        iVar3 = func_0x0c596168(param_1,0x2ce066d8);
        if (iVar3 != 0) {
          FUN_0ca4ef40(6,0,0x2ccda0e8,0x2ccda0ac,0x2ce06620);
          return 0;
        }
        iVar3 = func_0x0c597210(param_1,0);
        if (iVar3 == 0) {
          return 0;
        }
        func_0x0c595c20(iVar3,*param_2);
        return 1;
      }
      iVar3 = func_0x0c596168(param_1,0x2ce066d8);
      if (iVar3 != 0) {
        iVar4 = func_0x0c597210(param_1,0);
        uVar5 = func_0x0c597210(param_1,1);
        iVar3 = func_0x0c597210(param_1,2);
        if (iVar3 == 0) {
          iVar3 = 1;
          iStack_d8 = 0;
LAB_0c9113e6:
          func_0x0c5971a8(uVar5);
          iVar6 = func_0x0c5975d8();
          iVar7 = func_0x0c5975d8(*param_2);
          uVar17 = (uint)*(byte *)(param_2 + 8);
          if (uVar17 == 0) {
            uVar19 = 0x2800;
            uVar17 = 0x28;
          }
          else {
            uVar19 = uVar17 << 8;
          }
          iVar14 = param_2[6];
          iVar8 = func_0x0c597788(iVar4);
          if ((iVar8 == 0) || (iVar8 = func_0x0c597140(iVar8,iVar14), iVar8 != 0)) {
            func_0x0c5963e8(iVar4,iVar14);
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          func_0x0c596248(iVar4,uVar17,uVar17);
          uVar17 = *(uint *)(iVar4 + 0x48);
          if ((int)*(uint *)(iVar4 + 0x48) < (int)*(uint *)(iVar4 + 0x44)) {
            uVar17 = *(uint *)(iVar4 + 0x44);
          }
          if ((int)uVar17 < 1) {
            uVar17 = 1;
          }
          func_0x0c597708(iVar4,uVar19 / uVar17);
          FUN_0c90f5d0(param_1,param_2);
          if ((char)param_2[1] == '\0') {
            func_0x0c595e40(uVar5,0x58);
          }
          else {
            func_0x0c5966a0(uVar5,(uint)*(uint3 *)((int)param_2 + 6),0);
          }
          iVar15 = *param_2;
          iVar8 = FUN_0c90fbc4(param_2);
          iVar14 = func_0x0c596100(uVar5,0,0x5a);
          aiStack_a8[0] = iVar14;
          iVar9 = func_0x0c596100(uVar5,0,0x5b);
          aiStack_a8[0] = iVar9;
          uVar10 = func_0x0c5975d8(iVar15);
          iVar9 = func_0x0c596ea0(iVar15,uVar10,iVar14,iVar9);
          FUN_0c90948c(uVar5);
          iVar14 = *(int *)(iVar14 + 0xc);
          if (iVar9 <= iVar8) {
            iVar8 = iVar9;
          }
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          func_0x0c596248(uVar5,iVar8,iVar14);
          func_0x0c595c20(uVar5,iVar15);
          if (iVar3 == 2) {
            uVar17 = (uint)*(byte *)((int)param_2 + 0x21);
            if (uVar17 == 0) {
              uVar17 = 0x28;
              uStack_e0 = 0x2800;
            }
            else {
              uStack_e0 = uVar17 << 8;
            }
            iVar9 = param_2[7];
            iVar3 = func_0x0c597788(iStack_d8);
            if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar3,iVar9), iVar3 != 0)) {
              func_0x0c5963e8(iStack_d8,iVar9);
              bVar1 = true;
            }
            func_0x0c596248(iStack_d8,uVar17,uVar17);
            uVar17 = *(uint *)(iStack_d8 + 0x48);
            if ((int)*(uint *)(iStack_d8 + 0x48) < (int)*(uint *)(iStack_d8 + 0x44)) {
              uVar17 = *(uint *)(iStack_d8 + 0x44);
            }
            if ((int)uVar17 < 1) {
              uVar17 = 1;
            }
            func_0x0c597708(iStack_d8,uStack_e0 / uVar17);
          }
          if ((bVar1) || (iVar6 != iVar7)) {
            uVar10 = FUN_0c90fc18(param_2,iVar8);
            func_0x0c596248(param_1,uVar10,iVar14 + 0x1a);
          }
          func_0x0c597290(iVar4,7,0);
          func_0x0c596ac8(uVar5,iVar4,0x14,8,0);
          if (iStack_d8 == 0) {
            return 1;
          }
          func_0x0c596ac8(iStack_d8,uVar5,0x14,8,0);
          return 1;
        }
LAB_0c911360:
        FUN_0ca4ef40(6,0,0x2ccda138,0x2ccda0ac,0x2ce06620);
        return 0;
      }
    }
LAB_0c91139e:
    FUN_0ca4ef40(6,0,0x2ccda110,0x2ccda0ac,0x2ce06620);
    return 0;
  }
  if (*(char *)((int)param_2 + 0x15) != '\x01') {
    return 0;
  }
  iVar3 = func_0x0c597210(param_1,0);
  iVar4 = func_0x0c597210(param_1,1);
  if (((iVar3 == 0) || (iVar4 == 0)) || (iVar6 = func_0x0c596168(iVar4,0x2cdfa32c), iVar6 == 0)) {
    FUN_0ca4ef40(6,0,0x2ccda160,0x2ccda0ac,0x2ce0660c);
    return 0;
  }
  iVar7 = *(int *)(iVar4 + 0x34);
  piVar12 = (int *)*param_2;
  if ((*(char *)((int)param_2 + 9) == '\0') || (param_2[3] == 0)) {
    if ((iVar7 != 0) && (piVar12 != (int *)0x0)) goto LAB_0c911642;
LAB_0c911984:
    iStack_e4 = 1;
    iVar8 = iVar6;
  }
  else {
    if ((piVar12 == (int *)0x0) ||
       (FUN_0ca46938(aiStack_a8,0x80,0x2cbea4cc,param_2[3],piVar12), iVar7 == 0)) goto LAB_0c911984;
    piVar12 = aiStack_a8;
LAB_0c911642:
    iVar8 = func_0x0c597140(iVar7);
    pcVar2 = pcRam2cd86ae0;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    iStack_e4 = (*pcRam2cd86ae0)(iVar7);
    iVar7 = (*pcVar2)(piVar12);
    iStack_e4 = iStack_e4 - iVar7;
    if (iStack_e4 != 0) {
      iStack_e4 = 1;
    }
  }
  pbVar11 = (byte *)func_0x0c596490(iVar4,1);
  pbVar16 = (byte *)*param_2;
  if ((pbVar16 != (byte *)0x0) && (pbVar16 = (byte *)(uint)*pbVar16, pbVar16 != (byte *)0x0)) {
    pbVar16 = (byte *)0x1;
  }
  if (pbVar11 == pbVar16) {
    iVar8 = iVar6;
  }
  iVar7 = func_0x0c597210(param_1,2);
  iVar14 = func_0x0c597210(param_1,3);
  iStack_d8 = iVar14;
  if (*(char *)((int)param_2 + 0x22) == '\x03') {
    iVar9 = param_2[7];
    if ((iVar14 == 0) || (iStack_d8 = iVar9, iVar9 == 0)) {
joined_r0x0c911aba:
      iStack_dc = iStack_d8;
      if (iVar8 == 0) {
        return iVar6;
      }
      goto LAB_0c91171a;
    }
    iStack_d8 = 0;
LAB_0c9116ec:
    iVar15 = func_0x0c597788(iVar14);
    iStack_dc = iVar6;
    if ((iVar15 != 0) && (iVar9 = func_0x0c597140(iVar15,iVar9), iVar9 == 0)) {
      iVar15 = iStack_d8;
      if (iVar8 == 0) {
joined_r0x0c911b78:
        if (iVar15 == 0) {
          return iVar6;
        }
LAB_0c911714:
        iStack_dc = 0;
        iStack_d8 = iVar6;
      }
      else {
        iStack_dc = 0;
      }
    }
  }
  else {
    iVar9 = param_2[6];
    if (iVar7 == 0) {
      iVar9 = param_2[7];
      if (iVar14 == 0) goto joined_r0x0c911aba;
      iStack_d8 = 0;
      if (iVar9 == 0) {
        if (iVar8 == 0) {
          return iVar6;
        }
        iStack_dc = 0;
        goto LAB_0c91171a;
      }
      goto LAB_0c9116ec;
    }
    if (iVar9 == 0) {
      iVar9 = param_2[7];
      if ((iVar14 == 0) || (iStack_d8 = iVar9, iVar9 == 0)) goto joined_r0x0c911aba;
      iStack_d8 = 0;
      goto LAB_0c9116ec;
    }
    iVar15 = func_0x0c597788(iVar7);
    if (iVar15 == 0) {
      iVar9 = param_2[7];
      if ((iVar14 != 0) && (iStack_d8 = iVar6, iVar9 != 0)) goto LAB_0c9116ec;
      goto LAB_0c911714;
    }
    iVar15 = func_0x0c597140(iVar15,iVar9);
    iStack_d8 = iVar15;
    if (iVar15 != 0) {
      iStack_d8 = 1;
    }
    iVar9 = param_2[7];
    if (iVar14 == 0) {
      iStack_dc = iVar14;
      if (iVar8 != 0) goto LAB_0c91171a;
      goto joined_r0x0c911b78;
    }
    if (iVar9 != 0) goto LAB_0c9116ec;
    if (iVar8 == 0) goto joined_r0x0c911b78;
    iStack_dc = 0;
  }
LAB_0c91171a:
  uVar19 = (uint)*(byte *)(param_2 + 8);
  uVar17 = (uint)*(byte *)((int)param_2 + 0x21);
  if (uVar19 == 0) {
    uVar19 = 0x21;
  }
  if (uVar17 == 0) {
    uVar17 = 0x21;
  }
  func_0x0c596e18(&uStack_d0,0,0x28);
  if (iVar8 == 0) {
    cVar13 = *(char *)((int)param_2 + 0x22);
    if ((cVar13 == '\x01') || (cVar13 == '\x03')) {
      if (iVar7 == 0) {
        return iVar6;
      }
      if (iStack_d8 == 0) {
        return iVar6;
      }
LAB_0c911886:
      func_0x0c5963e8(iVar7,param_2[6]);
      if (*(int *)(iVar7 + 0x44) < 1) {
        iVar3 = 0x100;
      }
      else {
        iVar3 = (int)(uVar19 << 8) / *(int *)(iVar7 + 0x44);
      }
      func_0x0c596248(iVar7,uVar19,uVar19);
      *(int *)(iVar7 + 0x50) = iVar3;
      *(int *)(iVar7 + 0x54) = iVar3;
      goto LAB_0c9118ae;
    }
LAB_0c9117e8:
    if (cVar13 != '\x02') {
      return iVar6;
    }
    if (iVar7 != 0) {
      if (iStack_d8 != 0) {
LAB_0c911900:
        func_0x0c5963e8(iVar7,param_2[6]);
        if (*(int *)(iVar7 + 0x44) < 1) {
          iVar3 = 0x100;
        }
        else {
          iVar3 = (int)(uVar19 << 8) / *(int *)(iVar7 + 0x44);
        }
        func_0x0c596248(iVar7,uVar19,uVar19);
        *(int *)(iVar7 + 0x50) = iVar3;
        *(int *)(iVar7 + 0x54) = iVar3;
      }
      if (iVar8 == 0) goto LAB_0c911804;
LAB_0c911afc:
      func_0x0c595e38(iVar7,iStack_c0,iStack_bc);
      func_0x0c596300(iVar7,uStack_b8);
      if (iVar14 == 0) {
        return iVar6;
      }
      if (iStack_dc == 0) goto LAB_0c911846;
      goto LAB_0c911814;
    }
    if (iVar14 == 0) {
      return iVar6;
    }
    if (iStack_dc != 0) goto LAB_0c911814;
  }
  else {
    if (((char *)*param_2 == (char *)0x0) || (*(char *)*param_2 == '\0')) {
      func_0x0c596cf0(iVar4,1);
      func_0x0c596cf0(iVar3,1);
      uStack_cc = 0xffffffa6;
      uStack_c4 = 0x10e;
      iVar3 = FUN_0c8fcb48();
      iStack_bc = iVar3 / 2 - (uVar19 + 0x19a) / 2;
      iStack_c0 = iVar3 / 2 - uVar19 / 2;
      cVar13 = *(char *)((int)param_2 + 0x22);
    }
    else {
      iVar9 = func_0x0c596490(iVar4,1);
      func_0x0c5964b8(iVar4,1);
      func_0x0c5964b8(iVar3,1);
      if (*(char *)((int)param_2 + 9) == '\0') {
        iVar15 = *param_2;
LAB_0c911a68:
        FUN_0c87caac(iVar4,iVar15);
      }
      else {
        iVar15 = *param_2;
        if ((param_2[3] == 0) || (iVar15 == 0)) goto LAB_0c911a68;
        FUN_0c87cb38(iVar4,0x2cbea4cc);
      }
      FUN_0c87cc80(iVar4);
      FUN_0c90fcc0(&uStack_d0,*(undefined1 *)((int)param_2 + 0x22),uVar19,uVar17);
      FUN_0c87cba8(iVar4,(int)(short)uStack_cc);
      FUN_0c87cbd4(iVar4,(int)(short)uStack_d0);
      func_0x0c597290(iVar4,2,0,8);
      if ((iStack_e4 == 0) && (iVar9 == 0)) {
        cVar13 = *(char *)((int)param_2 + 0x22);
      }
      else {
        func_0x0c597410(iVar3,uStack_c4);
        func_0x0c596948(0,(float)(longlong)iStack_c8,iVar3);
        cVar13 = *(char *)((int)param_2 + 0x22);
      }
    }
    if ((cVar13 != '\x01') && (cVar13 != '\x03')) goto LAB_0c9117e8;
    if (iVar7 == 0) {
      return iVar6;
    }
    if (iStack_d8 != 0) goto LAB_0c911886;
LAB_0c9118ae:
    pbVar11 = (byte *)*param_2;
    if ((pbVar11 != (byte *)0x0) && (pbVar11 = (byte *)(uint)*pbVar11, pbVar11 != (byte *)0x0)) {
      pbVar11 = (byte *)0x1;
    }
    uVar18 = uVar19;
    if ((*(int *)(iVar7 + 0x44) < 1) || (*(int *)(iVar7 + 0x44) != *(int *)(iVar7 + 0x48))) {
      func_0x0c595e40(iVar7,0xc,0);
      func_0x0c595e40(iVar7,0x2d,0);
    }
    else {
      func_0x0c597238(iVar7,0x7fff,0);
      func_0x0c5963b0(iVar7,1,0);
      if (((uint)pbVar11 ^ 1) != 0) {
        uVar18 = 0x36;
      }
      func_0x0c596248(iVar7,uVar18,uVar18);
      func_0x0c597708(iVar7,(int)(uVar18 << 8) / *(int *)(iVar7 + 0x44));
    }
    if (((uint)pbVar11 ^ 1) != 0) {
      uStack_d0 = 0;
      uStack_cc = 0xffffffa6;
      iStack_c8 = 0;
      uStack_c4 = 0x10e;
      iVar3 = FUN_0c8fcb48();
      iStack_c0 = iVar3 / 2 - uVar18 / 2;
      iStack_bc = iVar3 / 2 - (uVar18 + 0x19a) / 2;
      uStack_b8 = 0;
    }
    if (iVar8 != 0) {
      func_0x0c595e38(iVar7,iStack_c0,iStack_bc);
      func_0x0c596300(iVar7,uStack_b8);
      if (*(char *)((int)param_2 + 0x22) != '\x02') {
        return iVar6;
      }
      if (iStack_d8 != 0) goto LAB_0c911900;
      goto LAB_0c911afc;
    }
    if (*(char *)((int)param_2 + 0x22) != '\x02') {
      return iVar6;
    }
    if (iStack_d8 != 0) goto LAB_0c911900;
LAB_0c911804:
    if (iVar14 == 0) {
      return iVar6;
    }
    if (iStack_dc == 0) {
      return iVar6;
    }
LAB_0c911814:
    func_0x0c5963e8(iVar14,param_2[7]);
    if (*(int *)(iVar14 + 0x44) < 1) {
      iVar3 = 0x100;
    }
    else {
      iVar3 = (int)(uVar17 << 8) / *(int *)(iVar14 + 0x44);
    }
    func_0x0c596248(iVar14,uVar17);
    *(int *)(iVar14 + 0x50) = iVar3;
    *(int *)(iVar14 + 0x54) = iVar3;
  }
  if (iVar8 == 0) {
    return iVar6;
  }
LAB_0c911846:
  func_0x0c595e38(iVar14,uStack_b4,uStack_b0);
  func_0x0c596300(iVar14,uStack_ac);
  return iVar6;
}



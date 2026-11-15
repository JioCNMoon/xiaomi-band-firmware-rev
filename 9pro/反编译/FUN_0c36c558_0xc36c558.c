//  @ 0xc36c558  (thumb)

undefined4 FUN_0c36c558(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r5;
  undefined4 uVar9;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  uint uStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  
  func_0x0c35e5e0(1,0x2c73e778,0x2c67b27d,0x88);
  cVar1 = **(char **)(param_1 + 4);
  func_0x0c398e48(1,0x2c73e7bf,0x2c73e7a4,cVar1);
  if (cVar1 != '\0') {
    func_0x0c1be210();
    puRam200bfbe0 = &UNK_0c260e19;
    func_0x0c464268();
    func_0x0c4a29a8();
    func_0x0c1e803c();
    func_0x0c1e7ddc();
    func_0x0c481754(0);
    func_0x0c481754(0x2c5d9e19);
    puVar2 = (undefined4 *)func_0x0c1c4004();
    *puVar2 = &UNK_0c268d05;
    puVar2[1] = &UNK_0c26e821;
    puVar2[3] = &UNK_0c268b15;
    puVar2 = (undefined4 *)func_0x0c1c4004();
    *puVar2 = &UNK_0c2692f1;
    puVar2[1] = &UNK_0c26c76d;
    puVar2[3] = &UNK_0c268b1f;
    func_0x0c43e4cc();
    if (iRam200bfc6c == 0) {
      func_0x0c1e58c0();
    }
    puVar2 = (undefined4 *)func_0x0c1c4004();
    *puVar2 = &UNK_0c25f2d5;
    puVar2[1] = &UNK_0c260885;
    puVar2[2] = &UNK_0c25f3b1;
    puVar2[3] = &UNK_0c25f3d3;
  }
  func_0x0c3af3d0();
  func_0x0c398e48(1,0x2c73e7bf,0x2c6849b1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xfc) = param_2;
  func_0x0c364414(0x200d5a1c);
  func_0x0c364414(0x200d5a30);
  func_0x0c364414(0x200d5a5c);
  func_0x0c364414(0x200d5a48);
  for (piVar11 = (int *)0x2c7411b0; iVar8 = *piVar11, iVar8 != 0; piVar11 = piVar11 + 2) {
    uVar4 = func_0x0c36434a(piVar11[1],0);
    uVar14 = uRam200d5a20;
    uStack_3c = uVar4;
    iStack_38 = iVar8;
    if (uRam200d5a20 != 0) {
      uVar5 = uRam200d5a20 - 1;
      if ((uRam200d5a20 & uVar5) == 0) {
        unaff_r9 = uVar4 & uVar5;
      }
      else {
        unaff_r9 = uVar4;
        if (uRam200d5a20 <= uVar4) {
          unaff_r9 = uVar4 - uRam200d5a20 * (uVar4 / uRam200d5a20);
        }
      }
      piVar6 = *(int **)(iRam200d5a1c + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar7 = piVar6[1];
          if (uVar4 != uVar7) {
            if ((uRam200d5a20 & uVar5) == 0) {
              uVar7 = uVar7 & uVar5;
            }
            else if (uRam200d5a20 <= uVar7) {
              uVar7 = uVar7 - uRam200d5a20 * (uVar7 / uRam200d5a20);
            }
            if (unaff_r9 != uVar7) break;
          }
          if (uVar4 == piVar6[2]) goto LAB_0c36cbac;
        }
      }
    }
    func_0x0c36443e(&piStack_34,0x200d5a1c,uVar4,&uStack_3c);
    fVar12 = (float)(iRam200d5a28 + 1);
    fVar13 = (float)uVar14 * fRam200d5a2c;
    if ((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar5 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar14 * 2;
      fVar12 = (float)func_0x0c488238(fVar12 / fRam200d5a2c);
      uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (uVar14 < uVar5) {
        uVar14 = uVar5;
      }
      func_0x0c364a58(0x200d5a1c,uVar14);
      uVar14 = uRam200d5a20;
      if ((uRam200d5a20 & uRam200d5a20 - 1) == 0) {
        unaff_r9 = uVar4 & uRam200d5a20 - 1;
      }
      else {
        unaff_r9 = uVar4;
        if (uRam200d5a20 <= uVar4) {
          unaff_r9 = uVar4 - uRam200d5a20 * (uVar4 / uRam200d5a20);
        }
      }
    }
    piVar6 = *(int **)(iRam200d5a1c + unaff_r9 * 4);
    if (piVar6 == (int *)0x0) {
      *piStack_34 = (int)piRam200d5a24;
      piRam200d5a24 = piStack_34;
      *(undefined4 *)(iRam200d5a1c + unaff_r9 * 4) = 0x200d5a24;
      if (*piStack_34 != 0) {
        uVar4 = *(uint *)(*piStack_34 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar4 = uVar4 & uVar14 - 1;
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(int **)(iRam200d5a1c + uVar4 * 4) = piStack_34;
      }
    }
    else {
      *piStack_34 = *piVar6;
      *piVar6 = (int)piStack_34;
    }
    iRam200d5a28 = iRam200d5a28 + 1;
LAB_0c36cbac:
  }
  for (piVar11 = (int *)0x2c7418c8; iVar8 = *piVar11, iVar8 != 0; piVar11 = piVar11 + 2) {
    uVar4 = func_0x0c36434a(piVar11[1],0);
    uVar14 = uRam200d5a34;
    uStack_3c = uVar4;
    iStack_38 = iVar8;
    if (uRam200d5a34 != 0) {
      uVar5 = uRam200d5a34 - 1;
      if ((uRam200d5a34 & uVar5) == 0) {
        unaff_r8 = uVar4 & uVar5;
      }
      else {
        unaff_r8 = uVar4;
        if (uRam200d5a34 <= uVar4) {
          unaff_r8 = uVar4 - uRam200d5a34 * (uVar4 / uRam200d5a34);
        }
      }
      piVar6 = *(int **)(iRam200d5a30 + unaff_r8 * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar7 = piVar6[1];
          if (uVar4 != uVar7) {
            if ((uRam200d5a34 & uVar5) == 0) {
              uVar7 = uVar7 & uVar5;
            }
            else if (uRam200d5a34 <= uVar7) {
              uVar7 = uVar7 - uRam200d5a34 * (uVar7 / uRam200d5a34);
            }
            if (unaff_r8 != uVar7) break;
          }
          if (uVar4 == piVar6[2]) goto LAB_0c36ce00;
        }
      }
    }
    func_0x0c36443e(&piStack_34,0x200d5a30,uVar4,&uStack_3c);
    fVar12 = (float)(iRam200d5a3c + 1);
    fVar13 = (float)uVar14 * fRam200d5a40;
    if ((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar5 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar14 * 2;
      fVar12 = (float)func_0x0c488238(fVar12 / fRam200d5a40);
      uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (uVar14 < uVar5) {
        uVar14 = uVar5;
      }
      func_0x0c364a58(0x200d5a30,uVar14);
      uVar14 = uRam200d5a34;
      if ((uRam200d5a34 & uRam200d5a34 - 1) == 0) {
        unaff_r8 = uVar4 & uRam200d5a34 - 1;
      }
      else {
        unaff_r8 = uVar4;
        if (uRam200d5a34 <= uVar4) {
          unaff_r8 = uVar4 - uRam200d5a34 * (uVar4 / uRam200d5a34);
        }
      }
    }
    piVar6 = *(int **)(iRam200d5a30 + unaff_r8 * 4);
    if (piVar6 == (int *)0x0) {
      *piStack_34 = (int)piRam200d5a38;
      piRam200d5a38 = piStack_34;
      *(undefined4 *)(iRam200d5a30 + unaff_r8 * 4) = 0x200d5a38;
      if (*piStack_34 != 0) {
        uVar4 = *(uint *)(*piStack_34 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar4 = uVar4 & uVar14 - 1;
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(int **)(iRam200d5a30 + uVar4 * 4) = piStack_34;
      }
    }
    else {
      *piStack_34 = *piVar6;
      *piVar6 = (int)piStack_34;
    }
    iRam200d5a3c = iRam200d5a3c + 1;
LAB_0c36ce00:
  }
  for (piVar11 = (int *)0x2c7417c0; iVar8 = *piVar11, iVar8 != 0; piVar11 = piVar11 + 2) {
    uVar4 = func_0x0c36434a(piVar11[1],0);
    uVar14 = uRam200d5a60;
    uStack_3c = uVar4;
    iStack_38 = iVar8;
    if (uRam200d5a60 != 0) {
      uVar5 = uRam200d5a60 - 1;
      if ((uRam200d5a60 & uVar5) == 0) {
        unaff_r6 = uVar4 & uVar5;
      }
      else {
        unaff_r6 = uVar4;
        if (uRam200d5a60 <= uVar4) {
          unaff_r6 = uVar4 - uRam200d5a60 * (uVar4 / uRam200d5a60);
        }
      }
      piVar6 = *(int **)(iRam200d5a5c + unaff_r6 * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar7 = piVar6[1];
          if (uVar4 != uVar7) {
            if ((uRam200d5a60 & uVar5) == 0) {
              uVar7 = uVar7 & uVar5;
            }
            else if (uRam200d5a60 <= uVar7) {
              uVar7 = uVar7 - uRam200d5a60 * (uVar7 / uRam200d5a60);
            }
            if (unaff_r6 != uVar7) break;
          }
          if (uVar4 == piVar6[2]) goto LAB_0c36cf5e;
        }
      }
    }
    func_0x0c36443e(&piStack_34,0x200d5a5c,uVar4,&uStack_3c);
    fVar12 = (float)(iRam200d5a68 + 1);
    fVar13 = (float)uVar14 * fRam200d5a6c;
    if ((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar5 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar14 * 2;
      fVar12 = (float)func_0x0c488238(fVar12 / fRam200d5a6c);
      uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (uVar14 < uVar5) {
        uVar14 = uVar5;
      }
      func_0x0c364a58(0x200d5a5c,uVar14);
      uVar14 = uRam200d5a60;
      if ((uRam200d5a60 & uRam200d5a60 - 1) == 0) {
        unaff_r6 = uVar4 & uRam200d5a60 - 1;
      }
      else {
        unaff_r6 = uVar4;
        if (uRam200d5a60 <= uVar4) {
          unaff_r6 = uVar4 - uRam200d5a60 * (uVar4 / uRam200d5a60);
        }
      }
    }
    piVar6 = *(int **)(iRam200d5a5c + unaff_r6 * 4);
    if (piVar6 == (int *)0x0) {
      *piStack_34 = (int)piRam200d5a64;
      piRam200d5a64 = piStack_34;
      *(undefined4 *)(iRam200d5a5c + unaff_r6 * 4) = 0x200d5a64;
      if (*piStack_34 != 0) {
        uVar4 = *(uint *)(*piStack_34 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar4 = uVar4 & uVar14 - 1;
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(int **)(iRam200d5a5c + uVar4 * 4) = piStack_34;
      }
    }
    else {
      *piStack_34 = *piVar6;
      *piVar6 = (int)piStack_34;
    }
    iRam200d5a68 = iRam200d5a68 + 1;
LAB_0c36cf5e:
  }
  piVar11 = (int *)0x2c741718;
  do {
    iVar8 = *piVar11;
    if (iVar8 == 0) {
      iVar10 = *(int *)(param_1 + 4);
      puVar2 = (undefined4 *)func_0x0c352298();
      *puVar2 = &UNK_0c432dc5;
      puVar2[1] = &UNK_0c432de1;
      *(undefined2 *)(puVar2 + 6) = 0x19;
      puVar2[2] = &UNK_0c259675;
      puVar2[3] = 0xc433145;
      iVar3 = func_0x0c1da288(&UNK_0c439731,0x19,puVar2[5]);
      puVar2[4] = iVar3;
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
      uVar9 = puVar2[5];
      puVar2[7] = 0;
      piStack_34 = (int *)&UNK_0c432061;
      puStack_2c = &UNK_0c3ca42b;
      puStack_30 = &UNK_0c43203d;
      func_0x0c3505e8(uVar9,0x2c6d368b,&UNK_0c432061,&UNK_0c43203d,&UNK_0c3ca42b);
      piStack_34 = (int *)&UNK_0c4320b9;
      puStack_30 = &UNK_0c432095;
      func_0x0c3505e8(uVar9,0x2c73e7d0,&UNK_0c4320b9,&UNK_0c432095,puStack_2c);
      piStack_34 = (int *)&UNK_0c432111;
      puStack_30 = &UNK_0c4320ed;
      func_0x0c3505e8(uVar9,0x2c683bdd,&UNK_0c432111,&UNK_0c4320ed,puStack_2c);
      piStack_34 = (int *)&UNK_0c432169;
      puStack_30 = &UNK_0c432145;
      func_0x0c3505e8(uVar9,0x2c73e7d9,&UNK_0c432169,&UNK_0c432145,puStack_2c);
      puStack_2c = &UNK_0c3ca391;
      piStack_34 = (int *)&UNK_0c4321c1;
      puStack_30 = &UNK_0c43219d;
      func_0x0c3505e8(uVar9,0x2c7463f4,&UNK_0c4321c1,&UNK_0c43219d,&UNK_0c3ca391);
      piStack_34 = (int *)&UNK_0c432219;
      puStack_30 = &UNK_0c4321f5;
      func_0x0c3505e8(uVar9,0x2c7463e7,&UNK_0c432219,&UNK_0c4321f5,puStack_2c);
      piStack_34 = (int *)&UNK_0c432271;
      puStack_30 = &UNK_0c43224d;
      func_0x0c3505e8(uVar9,0x2c74640e,&UNK_0c432271,&UNK_0c43224d,puStack_2c);
      piStack_34 = (int *)&UNK_0c4322c9;
      puStack_30 = &UNK_0c4322a5;
      func_0x0c3505e8(uVar9,0x2c799881,&UNK_0c4322c9,&UNK_0c4322a5,puStack_2c);
      piStack_34 = (int *)&UNK_0c432321;
      puStack_30 = &UNK_0c4322fd;
      puStack_2c = &UNK_0c3ca3f5;
      func_0x0c3505e8(uVar9,0x2c7595b7,&UNK_0c432321,&UNK_0c4322fd,&UNK_0c3ca3f5);
      piStack_34 = (int *)&UNK_0c432379;
      puStack_30 = &UNK_0c432355;
      puStack_2c = &UNK_0c3ca3c5;
      func_0x0c3505e8(uVar9,0x2c707810,&UNK_0c432379,&UNK_0c432355,&UNK_0c3ca3c5);
      piStack_34 = (int *)&UNK_0c4323d1;
      puStack_30 = &UNK_0c4323ad;
      func_0x0c3505e8(uVar9,0x2c73e7e3,&UNK_0c4323d1,&UNK_0c4323ad,puStack_2c);
      piStack_34 = (int *)&UNK_0c432429;
      puStack_30 = &UNK_0c432405;
      func_0x0c3505e8(uVar9,0x2c73e7ea,&UNK_0c432429,&UNK_0c432405,puStack_2c);
      piStack_34 = (int *)&UNK_0c4324c5;
      puStack_30 = &UNK_0c432481;
      puStack_2c = &UNK_0c3ca391;
      func_0x0c3505e8(uVar9,0x2c73e7f1,&UNK_0c4324c5,&UNK_0c432481,&UNK_0c3ca391);
      piStack_34 = (int *)&UNK_0c43253d;
      puStack_30 = &UNK_0c4324f9;
      func_0x0c3505e8(uVar9,0x2c73e7fc,&UNK_0c43253d,&UNK_0c4324f9,puStack_2c);
      piStack_34 = (int *)&UNK_0c432491;
      puStack_30 = &UNK_0c43245d;
      func_0x0c3505e8(uVar9,0x2c65c35d,&UNK_0c432491,&UNK_0c43245d,puStack_2c);
      piStack_34 = (int *)&UNK_0c432509;
      puStack_30 = &UNK_0c4324d5;
      func_0x0c3505e8(uVar9,0x2c65c370,&UNK_0c432509,&UNK_0c4324d5,puStack_2c);
      piStack_34 = (int *)&UNK_0c432571;
      puStack_30 = &UNK_0c43254d;
      puStack_2c = &UNK_0c3ca457;
      func_0x0c3505e8(uVar9,0x2c707828,&UNK_0c432571,&UNK_0c43254d,&UNK_0c3ca457);
      piStack_34 = (int *)&UNK_0c4325c9;
      puStack_30 = &UNK_0c4325a5;
      puStack_2c = &UNK_0c3ca42b;
      func_0x0c3505e8(uVar9,0x2c73e807,&UNK_0c4325c9,&UNK_0c4325a5,&UNK_0c3ca42b);
      piStack_34 = (int *)&UNK_0c432621;
      puStack_30 = &UNK_0c4325fd;
      func_0x0c3505e8(uVar9,0x2c73e813,&UNK_0c432621,&UNK_0c4325fd,puStack_2c);
      piStack_34 = (int *)&UNK_0c432679;
      puStack_30 = &UNK_0c432655;
      func_0x0c3505e8(uVar9,0x2c73e822,&UNK_0c432679,&UNK_0c432655,puStack_2c);
      piStack_34 = (int *)&UNK_0c4326d1;
      puStack_30 = &UNK_0c4326ad;
      func_0x0c3505e8(uVar9,0x2c73e833,&UNK_0c4326d1,&UNK_0c4326ad,puStack_2c);
      piStack_34 = (int *)&UNK_0c432729;
      puStack_30 = &UNK_0c432705;
      func_0x0c3505e8(uVar9,0x2c73e845,&UNK_0c432729,&UNK_0c432705,puStack_2c);
      piStack_34 = (int *)&UNK_0c432781;
      puStack_30 = &UNK_0c43275d;
      puStack_2c = (undefined *)iVar8;
      func_0x0c3505e8(uVar9,0x2c73e855,&UNK_0c432781,&UNK_0c43275d,0);
      piStack_34 = (int *)&UNK_0c4327d9;
      puStack_30 = &UNK_0c4327b5;
      puStack_2c = &UNK_0c3ca391;
      func_0x0c3505e8(uVar9,0x2c73e862,&UNK_0c4327d9,&UNK_0c4327b5,&UNK_0c3ca391);
      piStack_34 = (int *)&UNK_0c432831;
      puStack_30 = &UNK_0c43280d;
      func_0x0c3505e8(uVar9,0x2c73e86a,&UNK_0c432831,&UNK_0c43280d,puStack_2c);
      piStack_34 = (int *)&UNK_0c432889;
      puStack_30 = &UNK_0c432865;
      func_0x0c3505e8(uVar9,0x2c73e875,&UNK_0c432889,&UNK_0c432865,puStack_2c);
      piStack_34 = (int *)&UNK_0c4328e1;
      puStack_30 = &UNK_0c4328bd;
      func_0x0c3505e8(uVar9,0x2c73e882,&UNK_0c4328e1,&UNK_0c4328bd,puStack_2c);
      piStack_34 = (int *)&UNK_0c432939;
      puStack_30 = &UNK_0c432915;
      func_0x0c3505e8(uVar9,0x2c73e890,&UNK_0c432939,&UNK_0c432915,puStack_2c);
      piStack_34 = (int *)&UNK_0c432991;
      puStack_30 = &UNK_0c43296d;
      func_0x0c3505e8(uVar9,0x2c740bbb,&UNK_0c432991,&UNK_0c43296d,puStack_2c);
      piStack_34 = (int *)&UNK_0c4329e9;
      puStack_30 = &UNK_0c4329c5;
      func_0x0c3505e8(uVar9,0x2c73e89c,&UNK_0c4329e9,&UNK_0c4329c5,puStack_2c);
      piStack_34 = (int *)&UNK_0c432a41;
      puStack_30 = &UNK_0c432a1d;
      func_0x0c3505e8(uVar9,0x2c73e8a6,&UNK_0c432a41,&UNK_0c432a1d,puStack_2c);
      piStack_34 = (int *)&UNK_0c432a99;
      puStack_30 = &UNK_0c432a75;
      func_0x0c3505e8(uVar9,0x2c73e8b2,&UNK_0c432a99,&UNK_0c432a75,puStack_2c);
      piStack_34 = (int *)&UNK_0c432af1;
      puStack_30 = &UNK_0c432acd;
      func_0x0c3505e8(uVar9,0x2c73e8bf,&UNK_0c432af1,&UNK_0c432acd,puStack_2c);
      func_0x0c35088c(puVar2[5],1,&UNK_0c4331c1,0);
      func_0x0c35088c(puVar2[5],4,&UNK_0c432d3b,puVar2);
      func_0x0c35088c(puVar2[5],5,&UNK_0c432b25,puVar2);
      *(undefined4 *)(iVar10 + 0x150) = puVar2[5];
      return 1;
    }
    uVar4 = func_0x0c36434a(piVar11[1],0);
    uVar14 = uRam200d5a4c;
    uStack_3c = uVar4;
    iStack_38 = iVar8;
    if (uRam200d5a4c != 0) {
      uVar5 = uRam200d5a4c - 1;
      if ((uRam200d5a4c & uVar5) == 0) {
        unaff_r5 = uVar4 & uVar5;
      }
      else {
        unaff_r5 = uVar4;
        if (uRam200d5a4c <= uVar4) {
          unaff_r5 = uVar4 - uRam200d5a4c * (uVar4 / uRam200d5a4c);
        }
      }
      piVar6 = *(int **)(iRam200d5a48 + unaff_r5 * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar7 = piVar6[1];
          if (uVar4 != uVar7) {
            if ((uRam200d5a4c & uVar5) == 0) {
              uVar7 = uVar7 & uVar5;
            }
            else if (uRam200d5a4c <= uVar7) {
              uVar7 = uVar7 - uRam200d5a4c * (uVar7 / uRam200d5a4c);
            }
            if (unaff_r5 != uVar7) break;
          }
          if (uVar4 == piVar6[2]) goto LAB_0c36d0bc;
        }
      }
    }
    func_0x0c36443e(&piStack_34,0x200d5a48,uVar4,&uStack_3c);
    fVar12 = (float)(iRam200d5a54 + 1);
    fVar13 = (float)uVar14 * fRam200d5a58;
    if ((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar5 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar14 * 2;
      fVar12 = (float)func_0x0c488238(fVar12 / fRam200d5a58);
      uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (uVar14 < uVar5) {
        uVar14 = uVar5;
      }
      func_0x0c364a58(0x200d5a48,uVar14);
      uVar14 = uRam200d5a4c;
      if ((uRam200d5a4c & uRam200d5a4c - 1) == 0) {
        unaff_r5 = uVar4 & uRam200d5a4c - 1;
      }
      else {
        unaff_r5 = uVar4;
        if (uRam200d5a4c <= uVar4) {
          unaff_r5 = uVar4 - uRam200d5a4c * (uVar4 / uRam200d5a4c);
        }
      }
    }
    piVar6 = *(int **)(iRam200d5a48 + unaff_r5 * 4);
    if (piVar6 == (int *)0x0) {
      *piStack_34 = (int)piRam200d5a50;
      piRam200d5a50 = piStack_34;
      *(undefined4 *)(iRam200d5a48 + unaff_r5 * 4) = 0x200d5a50;
      if (*piStack_34 != 0) {
        uVar4 = *(uint *)(*piStack_34 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar4 = uVar4 & uVar14 - 1;
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(int **)(iRam200d5a48 + uVar4 * 4) = piStack_34;
      }
    }
    else {
      *piStack_34 = *piVar6;
      *piVar6 = (int)piStack_34;
    }
    iRam200d5a54 = iRam200d5a54 + 1;
LAB_0c36d0bc:
    piVar11 = piVar11 + 2;
  } while( true );
}



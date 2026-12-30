// FUN_0c37101a @ 0xc37101a  (thumb)

void FUN_0c37101a(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  int *piVar11;
  int *unaff_r8;
  int iVar12;
  uint *unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  bool bVar13;
  undefined1 auStack_1b8 [4];
  uint uStack_1b4;
  undefined1 auStack_1b0 [8];
  uint uStack_1a8;
  undefined1 auStack_f0 [8];
  undefined1 uStack_e8;
  undefined1 auStack_e0 [176];
  undefined1 uStack_30;
  
  func_0x0c4c8980(auStack_1b8 + param_3,0);
  func_0x0c4c8980(auStack_1b0,0,0xc0);
  switch(*(undefined1 *)(param_2 + 8)) {
  case 1:
    unaff_r11 = (undefined4 *)0x2010a138;
    uRam2010a138 = *(undefined4 *)(param_2 + 0x10);
    uVar7 = *(undefined4 *)(param_2 + 0x14);
    uRam2010a148 = *(undefined4 *)(param_2 + 0x20);
    unaff_r9 = (uint *)0x2010a12c;
    uRam2010a140 = *(undefined4 *)(param_2 + 0x18);
    uRam2010a144 = *(undefined4 *)(param_2 + 0x1c);
    uRam2010a14c = *(undefined4 *)(param_2 + 0x24);
    uRam2010a150 = *(undefined1 *)(param_2 + 0x28);
    uVar8 = uRam2010a12c;
    uRam2010a13c = uVar7;
    if (uRam2010a12c == 0) {
      uVar8 = FUN_0c689664(0x6c);
      if (uVar8 != 0) {
        uStack_1b4 = uVar8;
        FUN_0c36d428(uVar8,0x2cb71868);
        uVar8 = uStack_1b4;
      }
      unaff_r10 = (int *)0x2010a1e8;
      uRam2010a12c = uVar8;
      if (piRam2010a1ec == (int *)0x0) {
        unaff_r5 = (int *)0x2010a1ec;
        unaff_r8 = unaff_r5;
      }
      else {
        piVar11 = piRam2010a1ec;
        unaff_r8 = (int *)0x2010a1ec;
        do {
          while (unaff_r5 = piVar11, uVar8 < (uint)unaff_r5[4]) {
            piVar11 = (int *)*unaff_r5;
            unaff_r8 = unaff_r5;
            if ((int *)*unaff_r5 == (int *)0x0) goto LAB_0c37171c;
          }
          if (uVar8 <= (uint)unaff_r5[4]) goto LAB_0c371816;
          unaff_r8 = unaff_r5 + 1;
          piVar11 = (int *)unaff_r5[1];
        } while ((int *)unaff_r5[1] != (int *)0x0);
      }
LAB_0c37171c:
      uStack_1b4 = uVar8;
      puVar1 = (undefined4 *)FUN_0c689664(0x14);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uStack_1b4;
      puVar1[2] = unaff_r5;
      *unaff_r8 = (int)puVar1;
      iVar10 = *(int *)*unaff_r10;
      if (iVar10 != 0) {
        *unaff_r10 = iVar10;
      }
      piVar11 = (int *)*unaff_r8;
      piVar5 = (int *)unaff_r10[1];
      bVar13 = piVar5 == piVar11;
      if (bVar13) {
        iVar10 = 1;
      }
      uVar6 = (undefined1)iVar10;
      if (!bVar13) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar6;
      if (!bVar13) {
        do {
          piVar2 = (int *)piVar11[2];
          if ((char)piVar2[3] != '\0') break;
          piVar9 = (int *)piVar2[2];
          piVar3 = (int *)*piVar9;
          if (piVar2 == piVar3) {
            piVar3 = (int *)piVar9[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar2 != piVar11) {
                piVar11 = (int *)piVar2[1];
                iVar10 = *piVar11;
                piVar2[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar2;
                  piVar9 = (int *)piVar2[2];
                }
                piVar11[2] = (int)piVar9;
                piVar5 = (int *)*piVar9;
                if (piVar2 == piVar5) {
                  *piVar9 = (int)piVar11;
                }
                if (piVar2 != piVar5) {
                  piVar9[1] = (int)piVar11;
                }
                *piVar11 = (int)piVar2;
                piVar2[2] = (int)piVar11;
                piVar11 = piVar2;
              }
              iVar10 = piVar11[2];
              *(undefined1 *)(iVar10 + 0xc) = 1;
              piVar11 = *(int **)(iVar10 + 8);
              iVar10 = *piVar11;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar12 = *(int *)(iVar10 + 4);
              *piVar11 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
              }
              piVar2 = (int *)piVar11[2];
              *(int **)(iVar10 + 8) = piVar2;
              piVar5 = (int *)*piVar2;
              if (piVar11 == piVar5) {
                *piVar2 = iVar10;
              }
              if (piVar11 != piVar5) {
                piVar2[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar11;
              piVar11[2] = iVar10;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if ((int *)*piVar2 == piVar11) {
              iVar10 = piVar11[1];
              *piVar2 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar2;
                piVar9 = (int *)piVar2[2];
              }
              piVar11[2] = (int)piVar9;
              piVar5 = (int *)*piVar9;
              if (piVar2 == piVar5) {
                *piVar9 = (int)piVar11;
              }
              if (piVar2 != piVar5) {
                piVar9[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar2;
              piVar2[2] = (int)piVar11;
              piVar11 = piVar2;
            }
            iVar10 = piVar11[2];
            *(undefined1 *)(iVar10 + 0xc) = 1;
            iVar12 = *(int *)(iVar10 + 8);
            piVar11 = *(int **)(iVar12 + 4);
            *(undefined1 *)(iVar12 + 0xc) = 0;
            iVar10 = *piVar11;
            *(int *)(iVar12 + 4) = iVar10;
            if (iVar10 != 0) {
              *(int *)(iVar10 + 8) = iVar12;
            }
            piVar5 = *(int **)(iVar12 + 8);
            piVar11[2] = (int)piVar5;
            iVar10 = *piVar5;
            if (iVar12 == iVar10) {
              *piVar5 = (int)piVar11;
            }
            if (iVar12 != iVar10) {
              piVar5[1] = (int)piVar11;
            }
            *piVar11 = iVar12;
            *(int **)(iVar12 + 8) = piVar11;
            break;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar5 == piVar9;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar11 = piVar9;
        } while (piVar5 != piVar9);
      }
      uVar8 = *unaff_r9;
      unaff_r10[2] = unaff_r10[2] + 1;
      goto LAB_0c3717f6;
    }
    goto LAB_0c37162c;
  case 2:
    uRam2010a151 = *(undefined2 *)(param_2 + 0x29);
    uRam2010a156 = *(undefined1 *)(param_2 + 0x2e);
    sRam2010a154 = *(short *)(param_2 + 0x2c);
    FUN_0c130d20(6,0x2cb71d80,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)(char)uRam2010a151);
    FUN_0c130d20(6,0x2cb71d94,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a156);
    FUN_0c130d20(6,0x2cb71da8,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)uRam2010a151._1_1_);
    FUN_0c130d20(6,0x2cb71dbc,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)sRam2010a154);
    break;
  case 3:
    uRam2010a151 = *(undefined2 *)(param_2 + 0x29);
    sRam2010a154 = *(short *)(param_2 + 0x2c);
    FUN_0c130d20(6,0x2cb71d80,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)(char)uRam2010a151);
    break;
  case 4:
    uRam2010a156 = *(undefined1 *)(param_2 + 0x2e);
    FUN_0c130d20(6,0x2cb71d94,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a156);
    break;
  case 5:
    uRam2010a151 = CONCAT11(*(char *)(param_2 + 0x2a),(undefined1)uRam2010a151);
    FUN_0c130d20(6,0x2cb71da8,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)*(char *)(param_2 + 0x2a)
                );
    break;
  case 6:
    sRam2010a154 = *(short *)(param_2 + 0x2c);
    FUN_0c130d20(6,0x2cb71dbc,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)sRam2010a154);
    break;
  case 7:
    cRam2010a157 = *(char *)(param_2 + 0x2f);
    uRam2010a158 = *(undefined1 *)(param_2 + 0x30);
    FUN_0c130d20(6,0x2cb71dd0,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)cRam2010a157);
    FUN_0c130d20(6,0x2cb71de4,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a158);
    break;
  case 8:
    cRam2010a157 = *(char *)(param_2 + 0x2f);
    FUN_0c130d20(6,0x2cb71dd0,0x2cb71b50,*(undefined4 *)(param_1 + 8),(int)cRam2010a157);
    break;
  case 9:
    uRam2010a158 = *(undefined1 *)(param_2 + 0x30);
    FUN_0c130d20(6,0x2cb71de4,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a158);
    break;
  case 10:
    uRam2010a159 = *(undefined2 *)(param_2 + 0x31);
    uVar6 = (undefined1)uRam2010a159;
    goto LAB_0c371098;
  case 0xb:
    uVar6 = *(undefined1 *)(param_2 + 0x31);
    uRam2010a159 = CONCAT11(uRam2010a159._1_1_,uVar6);
LAB_0c371098:
    FUN_0c130d20(6,0x2cb71df8,0x2cb71b50,*(undefined4 *)(param_1 + 8),uVar6);
    break;
  case 0xc:
    uRam2010a159 = CONCAT11(*(undefined1 *)(param_2 + 0x32),(undefined1)uRam2010a159);
    break;
  case 0xd:
    uRam2010a15b = *(ushort *)(param_2 + 0x33);
    uRam2010a15e = *(undefined1 *)(param_2 + 0x36);
    FUN_0c130d20(6,0x2cb71f0c,0x2cb71b50,*(undefined4 *)(param_1 + 8),(char)uRam2010a15b,
                 uRam2010a15b >> 8,uRam2010a15e);
    break;
  case 0xe:
    uRam2010a15b = CONCAT11(uRam2010a15b._1_1_,*(undefined1 *)(param_2 + 0x33));
    FUN_0c130d20(6,0x2cb71e40,0x2cb71b50,*(undefined4 *)(param_1 + 8),
                 *(undefined1 *)(param_2 + 0x33));
    break;
  case 0xf:
    uRam2010a15b = CONCAT11(*(undefined1 *)(param_2 + 0x34),(undefined1)uRam2010a15b);
    FUN_0c130d20(6,0x2cb71e54,0x2cb71b50,*(undefined4 *)(param_1 + 8),
                 *(undefined1 *)(param_2 + 0x34));
    break;
  case 0x10:
    uRam2010a15f = *(undefined1 *)(param_2 + 0x37);
    FUN_0c130d20(6,0x2cb71e0c,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a15f);
    break;
  case 0x11:
    uRam2010a160 = *(undefined1 *)(param_2 + 0x38);
    FUN_0c130d20(3,0x2cb71e20,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a160);
    break;
  case 0x13:
    uRam2010a16c = *(undefined1 *)(param_2 + 0x44);
    uRam2010a16e = *(uint *)(param_2 + 0x46);
    uRam2010a166 = *(undefined1 *)(param_2 + 0x3e);
    uRam2010a168 = *(uint *)(param_2 + 0x40);
    FUN_0c130d20(6,0x2cb71e7c,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a16c);
    FUN_0c130d20(6,0x2cb71e94,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a16e & 0xffff);
    FUN_0c130d20(6,0x2cb71eac,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a16e >> 0x10);
    FUN_0c130d20(6,0x2cb71ec4,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a166);
    FUN_0c130d20(6,0x2cb71edc,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a168 & 0xffff);
    FUN_0c130d20(6,0x2cb71ef4,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a168 >> 0x10);
    break;
  case 0x14:
    uRam2010a172 = *(undefined1 *)(param_2 + 0x4a);
    break;
  case 0x15:
    uRam2010a173 = *(undefined1 *)(param_2 + 0x4b);
    FUN_0c130d20(6,0x2cb71e68,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a173);
    break;
  case 0x16:
    uVar8 = *(uint *)(param_2 + 0x50);
    uVar4 = *(uint *)(param_2 + 0x54);
    if (uVar4 == 0 && (0x40 < uVar8) <= uVar4) {
      if (uVar4 == 0 && uVar8 == 0) {
        uRam2010a178 = 0;
        uRam2010a17c = 0;
      }
      else {
        uRam2010a178 = uRam2010a178 | 1 << (uVar8 & 0xff);
        uRam2010a17c = uRam2010a17c | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
      }
      break;
    }
    FUN_0c124180(0x2cb71d30,0x5f,0);
LAB_0c371816:
    if (*unaff_r8 == 0) goto LAB_0c37171c;
LAB_0c3717f6:
    uVar7 = unaff_r11[1];
LAB_0c37162c:
    FUN_0c36d9f0(uVar8,uVar7);
    uVar7 = *(undefined4 *)(param_1 + 8);
    FUN_0c67ddfc(unaff_r11[4]);
    FUN_0c67ddfc(*unaff_r11);
    FUN_0c130d20(6,0x2cb71f40,0x2cb71b50,uVar7,*(undefined1 *)(unaff_r11 + 2));
    break;
  case 0x19:
    uRam2010a181 = *(undefined1 *)(param_2 + 0x59);
    FUN_0c130d20(6,0x2cb71f2c,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a181);
    break;
  case 0x1a:
    uRam2010a182 = *(undefined1 *)(param_2 + 0x5a);
    FUN_0c130d20(6,0x2cb71f84,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a182);
    break;
  case 0x1b:
    uRam2010a1a0 = *(undefined4 *)(param_2 + 0x78);
    uRam2010a1a4 = *(ushort *)(param_2 + 0x7c);
    uVar8 = (uint)uRam2010a1a4;
    if (uVar8 != 0) {
      iVar10 = 0x2010a138;
      iVar12 = 0;
      do {
        uVar7 = *(undefined4 *)(param_2 + 0x7e + iVar12 * 8 + 4);
        *(undefined4 *)(iVar10 + 0x6e) = *(undefined4 *)(param_2 + 0x7e + iVar12 * 8);
        *(undefined4 *)(iVar10 + 0x72) = uVar7;
        FUN_0c130d20(6,0x2cb71fec,0x2cb71b50,*(undefined4 *)(param_1 + 8),
                     *(undefined1 *)(iVar10 + 0x6e),*(undefined1 *)(iVar10 + 0x6f));
        uVar8 = (uint)uRam2010a1a4;
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 8;
      } while (iVar12 < (int)uVar8);
    }
    FUN_0c130d20(6,0x2cb72014,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a1a0,uVar8);
    break;
  case 0x1c:
    uRam2010a1b8 = *(undefined4 *)(param_2 + 0x90);
    uRam2010a1bc = *(undefined4 *)(param_2 + 0x94);
    uRam2010a1c0 = *(uint *)(param_2 + 0x98);
    FUN_0c130d20(6,0x2cb72044,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a1b8,uRam2010a1bc,
                 uRam2010a1c0 & 0xff,uRam2010a1c0 >> 8 & 0xff);
    break;
  case 0x1d:
    FUN_0c130d20(6,0x2cb72080,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a1cc,uRam2010a1c4,
                 uRam2010a1c8);
    uRam2010a1cc = *(undefined1 *)(param_2 + 0xa4);
    uRam2010a1c8 = *(undefined4 *)(param_2 + 0xa0);
    uRam2010a1d0 = *(undefined4 *)(param_2 + 0xa8);
    uRam2010a1c4 = *(undefined4 *)(param_2 + 0x9c);
    break;
  case 0x1e:
    uRam2010a184 = *(undefined1 *)(param_2 + 0x5c);
    uRam2010a18c = *(ushort *)(param_2 + 100);
    if (uRam2010a18c != 0) {
      iVar10 = 0x2010a138;
      iVar12 = 0;
      do {
        uVar7 = *(undefined4 *)(param_2 + 0x66 + iVar12 * 8 + 4);
        *(undefined4 *)(iVar10 + 0x56) = *(undefined4 *)(param_2 + 0x66 + iVar12 * 8);
        *(undefined4 *)(iVar10 + 0x5a) = uVar7;
        FUN_0c130d20(6,0x2cb71fc4,0x2cb71b50,*(undefined4 *)(param_1 + 8),
                     *(undefined1 *)(iVar10 + 0x56),*(undefined1 *)(iVar10 + 0x57));
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 8;
      } while (iVar12 < (int)(uint)uRam2010a18c);
    }
    goto LAB_0c371694;
  case 0x1f:
    uRam2010a15d = *(undefined1 *)(param_2 + 0x35);
    FUN_0c130d20(6,0x2cb71fb0,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a15d);
    break;
  case 0x21:
    uRam2010a15e = *(undefined1 *)(param_2 + 0x36);
    FUN_0c130d20(6,0x2cb71f9c,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a15e);
    break;
  case 0x22:
LAB_0c371694:
    uRam2010a1dc = *(undefined1 *)(param_2 + 0xb4);
    uRam2010a1d8 = *(undefined4 *)(param_2 + 0xb0);
    uRam2010a1e0 = *(undefined4 *)(param_2 + 0xb8);
    uRam2010a1d4 = *(undefined4 *)(param_2 + 0xac);
    break;
  case 0x23:
    uRam2010a1e4 = *(undefined1 *)(param_2 + 0xbc);
    FUN_0c130d20(6,0x2cb720b0,0x2cb71b50,*(undefined4 *)(param_1 + 8),uRam2010a1e4);
  }
  FUN_0c130d20(6,0x2cb720cc,0x2cb71b50,*(undefined4 *)(param_1 + 8));
  uStack_30 = 0x37;
  uStack_e8 = *(undefined1 *)(param_2 + 8);
  auStack_f0[0] = 7;
  func_0x0c4c8db0(auStack_e0,0x2010a138,0xb0);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x10),auStack_f0,uRam2cd11308);
  uStack_1a8 = (uint)*(byte *)(param_2 + 8);
  auStack_1b0[0] = 7;
  FUN_0c370c40(*(undefined4 *)(param_1 + 4),auStack_1b0);
  return;
}



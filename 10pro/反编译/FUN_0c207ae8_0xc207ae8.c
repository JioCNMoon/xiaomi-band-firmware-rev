// FUN_0c207ae8 @ 0xc207ae8  (thumb)

undefined4 FUN_0c207ae8(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint unaff_r10;
  int *piVar11;
  
  if (unaff_r4[4] != 0x29) {
    FUN_0c2051a0();
    goto LAB_0c20793c;
  }
  if (unaff_r10 == 4) {
    if (*(int *)(unaff_r5 + 0x88) != 0) goto LAB_0c207b0a;
  }
  else if ((unaff_r10 == 5) && (*(int *)(unaff_r5 + 0x88) != 1)) {
LAB_0c207b0a:
    FUN_0c202220();
    goto LAB_0c20793c;
  }
  if (*(int *)(unaff_r5 + 0x3c) != 0) {
    iVar4 = *(int *)(unaff_r5 + 0xbc);
    iVar6 = *(int *)(*(int *)(unaff_r5 + 0xcc) + iVar4 * 8 + 4);
    if (-1 < iVar6) {
      *(uint *)(unaff_r7 + 0x28) = unaff_r10;
      while( true ) {
        iVar5 = *(int *)(unaff_r5 + 0x74);
        iVar7 = iVar6 * 0x10;
        iVar6 = iVar5 + iVar6 * 0x10;
        if (*(int *)(iVar6 + 4) != iVar4) break;
        iVar4 = *(int *)(unaff_r5 + 0x7c);
        iVar3 = iVar4 + -1;
        if (0 < iVar4) {
          iVar4 = iVar5 + iVar4 * 0x10;
          do {
            iVar3 = iVar3 + -1;
            if ((*(int *)(iVar5 + iVar7) == *(int *)(iVar4 + -0x10)) &&
               (*(int *)(iVar4 + -0xc) == 0)) goto LAB_0c207a20;
            iVar4 = iVar4 + -0x10;
          } while (iVar3 != -1);
        }
        iVar4 = *(int *)(unaff_r5 + 0x88);
        do {
          iVar3 = iVar4 + -1;
          if (iVar4 < 1) {
            iVar4 = FUN_0c1d2998(*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar4 < 0) goto LAB_0c20793c;
            iVar4 = unaff_r4[0x10];
            iVar5 = *(int *)(unaff_r5 + 0x74);
            iVar6 = iVar5 + iVar7;
            iVar3 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
              *(int *)(unaff_r7 + 8) = iVar4;
              FUN_0c21a21c(iVar3,0xc0);
              *(int *)(unaff_r7 + 0x34) = unaff_r4[1];
              FUN_0c21a158(iVar3,unaff_r7 + 0x34,4);
              iVar4 = *(int *)(unaff_r7 + 8);
              *(int *)(iVar4 + 0x11c) = unaff_r4[1];
            }
            iVar8 = unaff_r7 + 0x34;
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c21a21c(iVar3,0xb6);
            iVar4 = *(int *)(iVar5 + iVar7);
            if (0xd3 < iVar4) {
              piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
              *piVar11 = *piVar11 + 1;
            }
            iVar3 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0x34) = iVar4;
            FUN_0c21a158(iVar3 + 0x100,iVar8,4);
            iVar4 = unaff_r4[0x10];
            *(short *)(unaff_r7 + 0x34) = (short)*(undefined4 *)(unaff_r5 + 0xbc);
            FUN_0c21a158(iVar4 + 0x100,iVar8,2);
            iVar4 = unaff_r4[0x10];
            iVar3 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
              *(int *)(unaff_r7 + 8) = iVar4;
              FUN_0c21a21c(iVar3,0xc0);
              *(int *)(unaff_r7 + 0x34) = unaff_r4[1];
              FUN_0c21a158(iVar3,iVar8,4);
              iVar4 = *(int *)(unaff_r7 + 8);
              *(int *)(iVar4 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c21a21c(iVar3,0xb7);
            iVar4 = *(int *)(iVar5 + iVar7);
            if (0xd3 < iVar4) {
              piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
              *piVar11 = *piVar11 + 1;
            }
            iVar5 = unaff_r4[0x10];
            *(int *)(unaff_r7 + 0x34) = iVar4;
            FUN_0c21a158(iVar5 + 0x100,iVar8,4);
            iVar4 = unaff_r4[0x10];
            *(undefined2 *)(unaff_r7 + 0x34) = 0;
            FUN_0c21a158(iVar4 + 0x100,iVar8,2);
            break;
          }
          iVar4 = iVar3;
        } while (*(int *)(iVar5 + iVar7) != *(int *)(*(int *)(unaff_r5 + 0x80) + iVar3 * 0x10));
LAB_0c207a20:
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 < 0) break;
        iVar4 = *(int *)(unaff_r5 + 0xbc);
      }
      unaff_r10 = *(uint *)(unaff_r7 + 0x28);
    }
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x34) = (short)*(undefined4 *)(unaff_r5 + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0x34,2);
    *(undefined4 *)(unaff_r5 + 0xbc) = 0;
    *(undefined4 *)(unaff_r5 + 0xc0) = *(undefined4 *)(*(int *)(unaff_r5 + 0xcc) + 4);
  }
  iVar4 = FUN_0c20305c();
  if (iVar4 != 0) goto LAB_0c20793c;
  if ((*(uint *)(unaff_r7 + 0x24) & 0xfd) == 1) {
    FUN_0c1b3f50();
  }
  *(undefined4 *)(unaff_r5 + 100) = 1;
  FUN_0c1d1f64();
  *(undefined4 *)(unaff_r5 + 0xf0) = *(undefined4 *)(unaff_r5 + 0xbc);
  if (unaff_r4[4] != -0x5c) {
    if (unaff_r4[4] == 0x7b) {
LAB_0c20819c:
      iVar4 = FUN_0c20305c();
    }
    else {
      iVar4 = FUN_0c202220();
    }
    if ((iVar4 == 0) &&
       (((unaff_r4[4] != -0x7f || (iVar4 = FUN_0c20386c(), iVar4 == 0)) &&
        (iVar4 = FUN_0c2045bc(), iVar4 == 0)))) {
      iVar4 = unaff_r4[4];
joined_r0x0c208002:
      if (iVar4 != 0x7d) {
        do {
          iVar6 = unaff_r4[0x10];
          if (iVar4 == -0x3b) {
LAB_0c2082fa:
            iVar4 = FUN_0c2076d4();
          }
          else {
            if (iVar4 == -0x7d) {
              if ((unaff_r4[8] == 0x87) && (unaff_r4[9] == 0)) {
                *(int *)(unaff_r7 + 0x34) = unaff_r4[0xe];
                iVar4 = FUN_0c1b6560(unaff_r7 + 0x34,1);
                if (iVar4 == -0x3b) goto LAB_0c2082fa;
                iVar4 = unaff_r4[4];
                goto LAB_0c20800e;
              }
            }
            else {
LAB_0c20800e:
              if (iVar4 == -0x33) {
                if (*(int *)(iVar6 + 0x194) != 0) goto code_r0x0c2081da;
              }
              else if ((iVar4 == -0x31) && (*(int *)(iVar6 + 0x194) != 0)) {
                *(int *)(unaff_r7 + 0x34) = unaff_r4[0xe];
                iVar4 = FUN_0c1b6560(unaff_r7 + 0x34,0);
                if ((iVar4 != 0x28) && (iVar4 != 0x2e)) {
                  iVar4 = FUN_0c2055e0();
                  goto joined_r0x0c208310;
                }
              }
            }
            iVar4 = FUN_0c205a08();
          }
joined_r0x0c208310:
          if (iVar4 != 0) goto LAB_0c20793c;
          iVar4 = unaff_r4[4];
          if (iVar4 == 0x7d) break;
        } while( true );
      }
      bVar1 = *(byte *)(unaff_r5 + 0x6e);
      if ((bVar1 & 2) == 0) {
        iVar6 = unaff_r4[0xe] - *(int *)(unaff_r7 + 0x10);
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        *(int *)(unaff_r5 + 400) = iVar6;
        puVar2 = *(undefined4 **)(iVar4 + 0x10);
        iVar4 = (*(code *)*puVar2)(puVar2 + 4,iVar6 + 1);
        if (iVar4 == 0) {
          FUN_0c1cfe3c(*(undefined4 *)(unaff_r7 + 0x2c));
          *(undefined4 *)(unaff_r5 + 0x18c) = 0;
          goto LAB_0c20793c;
        }
        func_0x0c4c8db0(iVar4,*(undefined4 *)(unaff_r7 + 0x10),iVar6);
        *(byte *)(iVar4 + iVar6) = bVar1 & 2;
        *(int *)(unaff_r5 + 0x18c) = iVar4;
      }
      iVar4 = FUN_0c20305c();
      if (iVar4 != 0) goto LAB_0c20793c;
      iVar4 = *(int *)(unaff_r4[0x10] + 0x118);
      if (iVar4 < 0) {
LAB_0c208264:
        FUN_0c1d13ec();
      }
      else {
        bVar1 = *(byte *)(*(int *)(unaff_r4[0x10] + 0x100) + iVar4);
        if (bVar1 < 0x31) {
          if ((bVar1 < 0x23) || (-1 < (int)((0x3865U >> (uint)(byte)(bVar1 - 0x23)) << 0x1f)))
          goto LAB_0c208264;
        }
        else if (bVar1 != 0x6e) {
          if (bVar1 < 0x6f) {
            if (bVar1 != 0x6b) goto LAB_0c208264;
          }
          else if (1 < (byte)(bVar1 + 0x16)) goto LAB_0c208264;
        }
      }
      goto LAB_0c20826c;
    }
    goto LAB_0c20793c;
  }
  iVar4 = FUN_0c20305c();
  if (iVar4 != 0) goto LAB_0c20793c;
  if (unaff_r4[4] == 0x7b) goto LAB_0c20819c;
  iVar4 = FUN_0c2045bc();
  if ((iVar4 != 0) || (iVar4 = FUN_0c20ae9c(), iVar4 != 0)) goto LAB_0c20793c;
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    FUN_0c1b3f50();
  }
  else {
    FUN_0c1b3f50();
  }
  bVar1 = *(byte *)(unaff_r5 + 0x6e);
  if ((bVar1 & 2) == 0) {
    iVar6 = unaff_r4[0xd] - *(int *)(unaff_r7 + 0x10);
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r5 + 400) = iVar6;
    puVar2 = *(undefined4 **)(iVar4 + 0x10);
    iVar4 = (*(code *)*puVar2)(puVar2 + 4,iVar6 + 1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
      if (*(char *)(iVar4 + 0x88) == '\0') {
        uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined1 *)(iVar4 + 0x88) = 1;
        FUN_0c1cfd50(uVar10,0x2cb4f760);
        *(undefined1 *)(iVar4 + 0x88) = 0;
        if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar4 + 0xdc))(uVar10);
        }
      }
      *(undefined4 *)(unaff_r5 + 0x18c) = 0;
      goto LAB_0c20793c;
    }
    func_0x0c4c8db0(iVar4,*(undefined4 *)(unaff_r7 + 0x10),iVar6);
    *(byte *)(iVar4 + iVar6) = bVar1 & 2;
    *(int *)(unaff_r5 + 0x18c) = iVar4;
  }
LAB_0c20826c:
  iVar5 = *(int *)(unaff_r5 + 4);
  unaff_r4[0x10] = iVar5;
  iVar4 = *(int *)(iVar5 + 0x138);
  iVar6 = iVar4 + 1;
  iVar7 = *(int *)(unaff_r5 + 0x70);
  if (*(int *)(iVar5 + 0x13c) < iVar6) {
    iVar4 = FUN_0c1d05bc(*unaff_r4,iVar5 + 0x134,8,iVar5 + 0x13c);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar5 + 0x138);
      iVar6 = iVar4 + 1;
      goto LAB_0c208286;
    }
    uVar9 = 0xffffffff;
  }
  else {
LAB_0c208286:
    *(int *)(iVar5 + 0x138) = iVar6;
    puVar2 = (undefined4 *)(*(int *)(iVar5 + 0x134) + iVar4 * 8);
    *puVar2 = 0;
    puVar2[1] = 2;
    uVar9 = *(int *)(iVar5 + 0x138) - 1;
  }
  *(uint *)(unaff_r5 + 8) = uVar9;
  if (1 < unaff_r10) {
    if (*(uint *)(unaff_r7 + 0x18) < 2) {
      return 0;
    }
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    *(uint *)(unaff_r7 + 0x34) = uVar9;
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0x34,4);
    if (iVar7 != 0) {
      return 0;
    }
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0x34,4);
    return 0;
  }
  if (unaff_r10 == 1) {
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    iVar6 = unaff_r7 + 0x34;
    *(uint *)(unaff_r7 + 0x34) = uVar9;
    FUN_0c21a158(iVar4 + 0x100,iVar6,4);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      iVar4 = unaff_r4[0x10];
      if (*(int *)(iVar4 + 0x28) == 0) {
        iVar5 = FUN_0c1b4b20(iVar4,iVar7);
        if ((iVar5 < 0) && (iVar4 = FUN_0c1d2998(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,iVar7), iVar4 < 0))
        goto LAB_0c20793c;
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b5770();
        *(undefined2 *)(unaff_r7 + 0x34) = 0;
      }
      else {
        iVar4 = FUN_0c1d0ac0(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,iVar7);
        if (iVar4 == 0) goto LAB_0c20793c;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 0xfe | *(byte *)(unaff_r4[0x10] + 0x6e) & 1;
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b5770();
        *(undefined2 *)(unaff_r7 + 0x34) = 0;
      }
      FUN_0c21a158(unaff_r4[0x10] + 0x100,iVar6,2);
    }
    if (*(int *)(unaff_r7 + 0xc) != -1) {
      iVar4 = *(int *)(unaff_r4[0x10] + 0x74) + *(int *)(unaff_r7 + 0xc) * 0x10;
      *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0x8000007f | (uVar9 & 0xffffff) << 7;
      FUN_0c1b3f50();
      return 0;
    }
    FUN_0c1b3f50();
    FUN_0c1b5770();
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x34) = (short)*(undefined4 *)(iVar4 + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,iVar6,2);
    return 0;
  }
  iVar4 = unaff_r4[0x10];
  if (*(int *)(iVar4 + 0x28) == 0) {
    iVar4 = FUN_0c2046cc();
    if (-1 < iVar4) {
      if (iVar4 * 4 < 0) {
        iVar6 = *(int *)(unaff_r4[0x10] + 0x80);
      }
      else {
        iVar6 = *(int *)(unaff_r4[0x10] + 0x74);
      }
      iVar6 = iVar6 + iVar4 * 0x10;
      *(uint *)(iVar6 + 0xc) =
           *(uint *)(iVar6 + 0xc) & 0x8000007f | ((int)(uVar9 << 8) >> 8 & 0xffffffU) << 7;
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xf4);
    iVar6 = iVar5 + 1;
    if (iVar7 == 0) {
      iVar7 = 0x7e;
    }
    if (*(int *)(iVar4 + 0xf8) < iVar6) {
      iVar6 = FUN_0c1d05bc(*(undefined4 *)(unaff_r7 + 0x2c),iVar4 + 0xfc,0x10,iVar4 + 0xf8);
      if (iVar6 != 0) goto LAB_0c20793c;
      iVar5 = *(int *)(iVar4 + 0xf4);
      iVar6 = iVar5 + 1;
    }
    *(int *)(iVar4 + 0xf4) = iVar6;
    iVar6 = *(int *)(iVar4 + 0xfc);
    *(undefined4 *)(iVar6 + iVar5 * 0x10) = 0xffffffff;
    iVar3 = iVar6 + iVar5 * 0x10;
    *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) & 0xf8;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 0xbc);
    if (0xd3 < iVar7) {
      piVar11 = *(int **)(*(int *)(*(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) + 0x38) + iVar7 * 4);
      *piVar11 = *piVar11 + 1;
    }
    *(int *)(iVar3 + 0xc) = iVar7;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(uint *)(iVar6 + iVar5 * 0x10) = uVar9;
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_0c202278(*unaff_r4);
    if (iVar4 != 0) {
      return 0;
    }
  }
LAB_0c20793c:
  unaff_r4[0x10] = *(int *)(unaff_r5 + 4);
  FUN_0c1b8534(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r5);
  if (*(undefined4 **)(unaff_r7 + 0x68) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0x68) = 0;
  }
  return 0xffffffff;
code_r0x0c2081da:
  iVar4 = FUN_0c20e904();
  if (iVar4 != 0) goto LAB_0c20793c;
  iVar4 = unaff_r4[4];
  goto joined_r0x0c208002;
}



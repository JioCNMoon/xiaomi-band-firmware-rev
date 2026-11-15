//  @ 0xc3d9b88  (thumb)

void FUN_0c3d9b88(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  *(undefined4 *)(unaff_r5 + 0x58) = unaff_r8;
  if (unaff_r6 == 0) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r5 + 0x5c);
    iVar7 = *(int *)(unaff_r6 + 0x10);
    unaff_r7[6] = unaff_r4;
    iVar2 = func_0x0c42d144(uVar1,unaff_r7 + 6);
    iVar3 = iVar2;
    if (iVar2 != 0) {
      if (unaff_r4 < unaff_r7[6]) {
        do {
          iVar3 = iVar7;
          if (iVar7 == *(int *)(iVar2 + unaff_r4 * 4)) goto LAB_0c3d9bb6;
          unaff_r4 = unaff_r4 + 1;
        } while (unaff_r7[6] != unaff_r4);
      }
      iVar3 = 0;
    }
  }
LAB_0c3d9bb6:
  *(int *)(unaff_r5 + 0x74) = iVar3;
  uRam200d6ce8 = (undefined1)iVar3;
  if (*(int **)(unaff_r5 + 0x5c) == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c753e33);
    uVar5 = 0;
  }
  else {
    iVar3 = **(int **)(unaff_r5 + 0x5c);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c753e93);
    }
    else {
      iVar2 = func_0x0c3dbf30(iVar3,*(undefined4 *)(unaff_r5 + 0x58));
      if (-1 < iVar2) {
        uVar5 = **(uint **)(iVar3 + 0xc);
        goto LAB_0c3d9bd2;
      }
    }
    uVar5 = 0xffffffff;
  }
LAB_0c3d9bd2:
  iVar3 = FUN_0c3d5898(*(undefined4 *)(unaff_r5 + 0x44),*(undefined4 *)(unaff_r5 + 0x5c),
                       *(undefined4 *)(unaff_r5 + 0x58),
                       (*(uint *)(unaff_r5 + 0x74) & 0xf) << 0x13 | uVar5);
  *(int *)(unaff_r5 + 0x48) = iVar3;
  if (iVar3 != 0) {
    func_0x0c1baf42(iVar3,0,0);
  }
  if (*(int **)(unaff_r5 + 0x5c) == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c75467d);
    uVar5 = 0;
  }
  else {
    iVar3 = **(int **)(unaff_r5 + 0x5c);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c753e51);
    }
    else {
      iVar2 = func_0x0c3dbf30(iVar3,*(undefined4 *)(unaff_r5 + 0x58));
      if (-1 < iVar2) {
        uVar5 = *(uint *)(*(int *)(iVar3 + 0xc) + 0xa0);
        goto LAB_0c3d9c0a;
      }
    }
    uVar5 = 0xffffffff;
  }
LAB_0c3d9c0a:
  iVar3 = FUN_0c3d5898(*(undefined4 *)(unaff_r5 + 0x50),*(undefined4 *)(unaff_r5 + 0x5c),
                       *(undefined4 *)(unaff_r5 + 0x58),
                       (*(uint *)(unaff_r5 + 0x74) & 0xf) << 0x13 | uVar5);
  *(int *)(unaff_r5 + 0x54) = iVar3;
  if (iVar3 != 0) {
    func_0x0c1baf42(iVar3,0);
  }
  iVar3 = func_0x0c3de3ac(*(undefined4 *)(unaff_r5 + 0x5c),*(undefined4 *)(unaff_r5 + 0x58));
  unaff_r7[5] = iVar3;
  if (iVar3 == 0) {
    uVar1 = 0x2c752f2b;
  }
  else {
    piVar4 = *(int **)(unaff_r7[5] + 4);
    if (piVar4 != (int *)0x0) {
      unaff_r7[4] = 0;
      do {
        if (*(uint *)unaff_r7[5] <= (uint)unaff_r7[4]) {
          if ((unaff_r6 != 0) && (*(char *)(unaff_r6 + 0x14) != '\0')) {
            unaff_r7[6] = 1;
            unaff_r7[7] = *(int *)(unaff_r6 + 0x18);
            FUN_0c3d52b8();
          }
          func_0x0c27ab2c(unaff_r7[5]);
          return;
        }
        uVar1 = *(undefined4 *)(unaff_r5 + 0x4c);
        uVar8 = *(undefined4 *)(unaff_r5 + 0x58);
        uVar5 = piVar4[2];
        iVar3 = *(int *)(unaff_r5 + 0x5c);
        uVar9 = *(undefined4 *)(unaff_r5 + 0x60);
        if ((*(int *)(unaff_r5 + 0x48) == 0) ||
           ((uVar5 & 0x7fffffff) != *(uint *)(*(int *)(unaff_r5 + 0x48) + 0x60))) {
          unaff_r7[3] = uVar5;
          iVar2 = func_0x0c3dbe28(iVar3,uVar5,unaff_r7 + 6);
          uVar5 = unaff_r7[3];
          if (iVar2 < 0) {
            func_0x0c06b0e8(3,0x2c752dc7,0x2c69dc67,0x2c753da6);
            goto LAB_0c3d9d18;
          }
          switch((char)unaff_r7[6]) {
          case '\x02':
            iVar2 = func_0x0c3de894(uVar1,iVar3,uVar8,
                                    uVar5 | (*(uint *)(unaff_r5 + 0x74) & 0xf) << 0x13);
            break;
          case '\x03':
            iVar2 = FUN_0c3d53d0(uVar1,iVar3,uVar8,
                                 uVar5 | (*(uint *)(unaff_r5 + 0x74) & 0xf) << 0x13);
            break;
          case '\x04':
            iVar2 = FUN_0c3d5a24(uVar1,iVar3,uVar8);
            break;
          case '\x05':
            iVar2 = func_0x0c3df2c4(uVar1,unaff_r5 + 4,uVar9,iVar3);
            break;
          case '\x06':
            unaff_r7[3] = *piVar4;
            unaff_r7[2] = (uint)*(byte *)(unaff_r5 + 0x74);
            if (iVar3 == 0) {
              uVar1 = 0x40;
code_r0x0c3d9dba:
              func_0x0c1d97ec(3,0x2c751a1e,uVar1,0x2c7546c7);
              goto LAB_0c3d9d18;
            }
            unaff_r7[1] = uVar5;
            iVar2 = func_0x0c3de648(iVar3,uVar8,uVar5);
            if (iVar2 == 0) {
              uVar1 = 0x47;
              goto code_r0x0c3d9dba;
            }
            *unaff_r7 = iVar2;
            unaff_r7[1] = unaff_r7[1];
            iVar2 = func_0x0c1bef90(0x2c754974,uVar1);
            func_0x0c1be908();
            iVar10 = *unaff_r7;
            *(int *)(iVar2 + 0x54) = unaff_r5 + 4;
            *(undefined2 *)(iVar2 + 0x44) = 0x100;
            iVar6 = unaff_r7[1];
            iVar7 = unaff_r7[2];
            *(int *)(iVar2 + 0x50) = iVar3;
            *(undefined4 *)(iVar2 + 0x28) = uVar9;
            *(int *)(iVar2 + 0x2c) = iVar10;
            *(undefined4 *)(iVar2 + 0x48) = uVar8;
            *(int *)(iVar2 + 0x4c) = iVar6;
            *(char *)(iVar2 + 0x58) = (char)iVar7;
            if (unaff_r6 == 0) {
code_r0x0c3d9ed2:
              *(int *)(iVar2 + 0x3c) = iVar6;
              *(int *)(iVar2 + 0x38) = unaff_r7[3];
              if (*(char *)(iVar10 + 8) == '\x03') {
                *(undefined1 *)(iVar2 + 0x30) = 1;
                *(uint *)(iVar2 + 0x40) = (uint)*(ushort *)(iVar10 + 0xc);
                *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar10 + 0x10);
                goto code_r0x0c3d9e7e;
              }
              if (*(int *)(iVar10 + 0xc) != 0) {
                *(undefined4 *)(iVar2 + 0x40) = **(undefined4 **)(iVar10 + 0x10);
                goto code_r0x0c3d9e7e;
              }
              func_0x0c1d97ec(3,0x2c751a1e,0x62,0x2c7546c7);
            }
            else {
              if ((*(char *)(unaff_r6 + 0x30) == '\0') || (iVar6 != *(int *)(unaff_r6 + 0x40))) {
                if ((*(char *)(unaff_r6 + 0x48) == '\0') || (iVar6 != *(int *)(unaff_r6 + 0x58))) {
                  iVar3 = *(int *)(unaff_r6 + 100);
                  for (iVar7 = 0; iVar7 != *(int *)(unaff_r6 + 0x60); iVar7 = iVar7 + 1) {
                    if ((unaff_r7[3] == *(int *)(iVar3 + 8)) && (iVar6 == *(int *)(iVar3 + 0xc)))
                    goto code_r0x0c3d9e78;
                    iVar3 = iVar3 + 0x14;
                  }
                  iVar3 = *(int *)(unaff_r6 + 0x6c);
                  for (iVar7 = 0; iVar7 != *(int *)(unaff_r6 + 0x68); iVar7 = iVar7 + 1) {
                    if ((unaff_r7[3] == *(int *)(iVar3 + 8)) && (iVar6 == *(int *)(iVar3 + 0xc)))
                    goto code_r0x0c3d9e78;
                    iVar3 = iVar3 + 0x14;
                  }
                  goto code_r0x0c3d9ed2;
                }
                iVar3 = unaff_r6 + 0x4c;
              }
              else {
                iVar3 = unaff_r6 + 0x34;
              }
code_r0x0c3d9e78:
              func_0x0c4349f0(iVar2 + 0x30,iVar3,0x14);
code_r0x0c3d9e7e:
              uVar1 = FUN_0c3d8e84(iVar2,iVar2 + 0x30);
              *(undefined4 *)(iVar2 + 0x24) = uVar1;
              if (*(char *)(*(int *)(iVar2 + 0x2c) + 8) == '\x06') {
                func_0x0c1bba44(iVar2,2);
                func_0x0c1c1158(iVar2,&UNK_0c451649,4,0);
              }
            }
            if (unaff_r6 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint *)(unaff_r6 + 8);
            }
            iVar3 = *(int *)(iVar2 + 0x2c);
            if ((*(int *)(iVar3 + 0x18) != 0) && (uVar5 < *(uint *)(iVar3 + 0x14))) {
              *(undefined2 *)(piVar4 + 3) = *(undefined2 *)(*(int *)(iVar3 + 0x18) + uVar5 * 4);
              *(undefined2 *)((int)piVar4 + 0xe) =
                   *(undefined2 *)(*(int *)(iVar3 + 0x18) + uVar5 * 4 + 2);
            }
            goto code_r0x0c3d9f6e;
          case '\a':
            iVar2 = FUN_0c3d8c40(uVar1,unaff_r5 + 4,uVar9,iVar3);
            break;
          case '\b':
            iVar2 = FUN_0c3d8a08(uVar1,unaff_r5 + 4,uVar9,iVar3);
            break;
          default:
            goto LAB_0c3d9d18;
          }
          if (iVar2 != 0) {
code_r0x0c3d9f6e:
            func_0x0c1baf42(iVar2,(int)(short)piVar4[3],(int)*(short *)((int)piVar4 + 0xe));
          }
        }
LAB_0c3d9d18:
        piVar4 = piVar4 + 5;
        unaff_r7[4] = unaff_r7[4] + 1;
      } while( true );
    }
    uVar1 = 0x2c752f4c;
  }
  func_0x0c06b0e8(3,uVar1,0x2c69dc67,0x2c753df4);
  return;
}



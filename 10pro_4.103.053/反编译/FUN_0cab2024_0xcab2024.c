// FUN_0cab2024 @ 0xcab2024  (thumb)

undefined4 FUN_0cab2024(uint param_1,undefined4 param_2,int param_3,int param_4,ushort param_5)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar15 = (uint)param_5;
  iVar6 = FUN_0cab2c14();
  if (iVar6 != 0) {
    if ((*(ushort *)(iVar6 + 0x10) & 0xf0) == 0x10) {
      uVar7 = FUN_0cabf668(iVar6,param_3,param_4,uVar15);
      return uVar7;
    }
    if ((*(ushort *)(iVar6 + 0x10) & 0xf0) != 0) {
      return 0;
    }
    if (param_3 == 0xc) {
      if (uVar15 == 0) {
        return 0xffffffff;
      }
      if (param_4 != 0) {
        iVar6 = iRam200ef12c;
        iVar13 = *(int *)(iRam200ef12c + 4);
        if (iRam200ef12c != 0x200ef128) {
          while (piVar14 = *(int **)(iVar6 + 0xc), *(ushort *)((int)piVar14 + 6) != param_1) {
            bVar19 = iVar13 == 0x200ef128;
            iVar6 = iVar13;
            iVar13 = *(int *)(iVar13 + 4);
            if (bVar19) goto LAB_0cab112e;
          }
          uStack_30 = (uint)*(byte *)(piVar14 + 0x1b);
          if (uStack_30 != 0) {
            return 0xffffffff;
          }
          if (piVar14[0xb] == 0) {
            uVar15 = FUN_0caaf2b4(0x2cd075e0);
            if (uVar15 < 3) {
              return 0xffffffff;
            }
            FUN_0c1e805c(0x2cd07b84);
            return 0xffffffff;
          }
          uStack_2c = uStack_30;
          if (uVar15 < 8) goto LAB_0cab0af6;
          func_0x0cbbb388(&uStack_30,param_4,8);
          if ((((short)uStack_30 != -0x5a5b) || ((uStack_30._2_1_ & 0xf) != 2)) ||
             (uVar5 = uStack_2c & 0xffff, uVar15 != uVar5 + 8)) goto LAB_0cab0fa8;
          if (uVar5 != 0) {
            uVar5 = 0;
            pbVar4 = (byte *)(param_4 + 8);
            do {
              pbVar8 = pbVar4 + 1;
              uVar5 = (uint)*(ushort *)(((*pbVar4 ^ uVar5) & 0xff) * 2 + 0x2ce466f0) ^ uVar5 >> 8;
              pbVar4 = pbVar8;
            } while (pbVar8 != (byte *)(param_4 + uVar15));
          }
          if (uStack_2c >> 0x10 == uVar5) {
            uVar5 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar5) {
              FUN_0c1e805c(0x2cd07bc0);
            }
            piVar3 = (int *)piVar14[0xb];
            if (piVar3 != (int *)0x0) {
              if (*piVar14 != 0) {
                FUN_0c1e80b8();
                piVar3 = (int *)piVar14[0xb];
              }
              while (piVar12 = (int *)piVar3[1], piVar12 != piVar3) {
                if (piVar12 == (int *)0x0) {
                  do {
                    /* WARNING: Do nothing block with infinite loop */
                  } while( true );
                }
                iVar6 = *piVar12;
                *(int *)piVar12[1] = iVar6;
                *(int *)(iVar6 + 4) = piVar12[1];
                *piVar12 = 0;
                piVar12[1] = 0;
                FUN_0c914ef4();
                piVar3 = (int *)piVar14[0xb];
              }
              if (*piVar14 != 0) {
                FUN_0c1e80ec();
                goto LAB_0cab0fa8;
              }
              goto LAB_0cab0af6;
            }
LAB_0cab0b38:
            iVar6 = *piVar14;
          }
          else {
LAB_0cab0fa8:
            if (piVar14[0xb] == 0) goto LAB_0cab0b38;
LAB_0cab0af6:
            piVar3 = (int *)FUN_0c914ed4(uVar15 + 0xc);
            if (piVar3 == (int *)0x0) goto LAB_0cab0b38;
            func_0x0cbbb510(piVar3,0,uVar15 + 0xc);
            *(ushort *)(piVar3 + 2) = param_5;
            func_0x0cbbb388((int)piVar3 + 10,param_4,uVar15);
            if (*piVar14 != 0) {
              FUN_0c1e80b8();
            }
            piVar12 = (int *)piVar14[0xb];
            *piVar3 = *piVar12;
            piVar3[1] = (int)piVar12;
            *(int **)(*piVar12 + 4) = piVar3;
            *piVar12 = (int)piVar3;
            iVar6 = *piVar14;
            if (iVar6 != 0) {
              FUN_0c1e80ec();
              goto LAB_0cab0b38;
            }
          }
LAB_0cab0b3e:
          do {
            if (iVar6 != 0) {
              FUN_0c1e80b8();
              iVar6 = *piVar14;
            }
            iVar17 = piVar14[0xb];
            iVar13 = *(int *)(iVar17 + 4);
            if (iVar17 == iVar13) {
LAB_0cab0d62:
              if (iVar6 != 0) {
                FUN_0c1e80ec();
              }
              goto LAB_0cab0d68;
            }
            iVar16 = 0;
            iVar18 = *(int *)(iVar13 + 4);
            do {
              iVar10 = iVar18;
              iVar16 = iVar16 + (uint)*(ushort *)(iVar13 + 8);
              iVar18 = *(int *)(iVar10 + 4);
              iVar13 = iVar10;
            } while (iVar17 != iVar10);
            if (iVar6 != 0) {
              FUN_0c1e80ec();
            }
            if (iVar16 < 8) goto LAB_0cab0d68;
            iVar6 = piVar14[0xb];
            uStack_38 = 0;
            uStack_34 = 0;
            if (iVar6 != 0) goto code_r0x0cab0b80;
LAB_0cab0fc2:
            uVar15 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar15) {
              FUN_0c1e805c(0x2cd07bfc);
            }
LAB_0cab0fd4:
            while( true ) {
              iVar6 = *piVar14;
              if (iVar6 != 0) {
                FUN_0c1e80b8();
                iVar6 = *piVar14;
              }
              iVar17 = piVar14[0xb];
              iVar13 = *(int *)(iVar17 + 4);
              if (iVar13 == iVar17) goto LAB_0cab0d62;
              iVar16 = 0;
              iVar18 = *(int *)(iVar13 + 4);
              do {
                iVar10 = iVar18;
                iVar16 = iVar16 + (uint)*(ushort *)(iVar13 + 8);
                iVar18 = *(int *)(iVar10 + 4);
                iVar13 = iVar10;
              } while (iVar17 != iVar10);
              if (iVar6 != 0) {
                FUN_0c1e80ec();
              }
              if (iVar16 < 2) goto LAB_0cab0d68;
              uStack_30 = uStack_30 & 0xffff0000;
              FUN_0caaf820(piVar14,&uStack_30,2,0);
              if ((uStack_30 & 0xffff) == 0xa5a5) break;
              FUN_0caafb4c(piVar14,1);
            }
            uVar15 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar15) {
              FUN_0c1e805c(0x2cd07d8c);
            }
            iVar6 = *piVar14;
          } while( true );
        }
LAB_0cab112e:
        uVar15 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar15) {
          FUN_0c1e805c(0x2cd07b48,param_1);
        }
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
code_r0x0cab0b80:
  if (*piVar14 != 0) {
    FUN_0c1e80b8();
    iVar6 = piVar14[0xb];
  }
  iVar13 = *(int *)(iVar6 + 4);
  if (iVar13 == iVar6) {
LAB_0cab0bb0:
    iVar6 = *piVar14;
    if (iVar6 != 0) goto LAB_0cab0bb8;
LAB_0cab0d3c:
    if ((short)uStack_38 != -0x5a5b) goto LAB_0cab0fc2;
    iVar18 = piVar14[0xb];
    iVar17 = *(int *)(iVar18 + 4);
    iVar13 = *(int *)(iVar17 + 4);
    uVar2 = (ushort)uStack_34;
    if (iVar17 == iVar18) goto LAB_0cab0d62;
  }
  else {
    iVar6 = 0;
    do {
      if (iVar13 == 0) goto LAB_0cab0bb0;
      if (8 - iVar6 < (int)(uint)*(ushort *)(iVar13 + 8)) {
        func_0x0cbbb388((int)&uStack_38 + iVar6,iVar13 + 10);
        goto LAB_0cab0bb0;
      }
      func_0x0cbbb388((int)&uStack_38 + iVar6,iVar13 + 10,(uint)*(ushort *)(iVar13 + 8));
      iVar17 = piVar14[0xb];
      iVar6 = iVar6 + (uint)*(ushort *)(iVar13 + 8);
      if ((iVar17 == *(int *)(iVar17 + 4)) || (7 < iVar6)) goto LAB_0cab0bb0;
      iVar13 = *(int *)(iVar13 + 4);
    } while (iVar13 != iVar17);
    iVar6 = *piVar14;
    if (iVar6 == 0) goto LAB_0cab0d3c;
LAB_0cab0bb8:
    FUN_0c1e80ec();
    if ((uStack_38 & 0xffff) != 0xa5a5) goto LAB_0cab0fc2;
    uVar2 = (ushort)uStack_34;
    iVar6 = *piVar14;
    if (iVar6 != 0) {
      FUN_0c1e80b8();
      iVar6 = *piVar14;
    }
    iVar18 = piVar14[0xb];
    iVar17 = *(int *)(iVar18 + 4);
    iVar13 = *(int *)(iVar17 + 4);
    if (iVar17 == iVar18) goto LAB_0cab0d62;
  }
  iVar16 = 0;
  do {
    iVar10 = iVar13;
    iVar16 = iVar16 + (uint)*(ushort *)(iVar17 + 8);
    iVar13 = *(int *)(iVar10 + 4);
    iVar17 = iVar10;
  } while (iVar18 != iVar10);
  if (iVar6 != 0) {
    FUN_0c1e80ec();
  }
  if (iVar16 <= (int)(uVar2 + 7)) goto LAB_0cab0d68;
  if ((uStack_34 & 0xffff) == 0) {
    uVar15 = 0;
    iVar6 = 0;
    pbVar4 = (byte *)0x0;
  }
  else {
    iVar6 = FUN_0caaf5a0(uStack_34 & 0xffff);
    if (iVar6 == 0) {
LAB_0cab0d68:
      iVar6 = piVar14[0x15];
      if (iVar6 == 0) {
        FUN_0c1e7328(piVar14 + 0x15,0xcaafbbd,0);
        iVar6 = piVar14[0x15];
        if (iVar6 == 0) {
          return 0;
        }
      }
      FUN_0c1e73e0(iVar6,30000,piVar14);
      return 0;
    }
    pbVar4 = (byte *)FUN_0caaf644();
    FUN_0caaf654(iVar6,uStack_34 & 0xffff);
    uVar5 = FUN_0caaf820(piVar14,pbVar4,uStack_34 & 0xffff,8);
    uVar15 = uStack_34 & 0xffff;
    if (uVar5 != uVar15) {
      uVar15 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar15) {
        FUN_0c1e805c(0x2cd07c34,uVar5,uStack_34 & 0xffff);
      }
      FUN_0caaf5fc(iVar6);
      goto LAB_0cab0d68;
    }
    uVar5 = uVar15;
    if (uVar15 != 0) {
      uVar5 = 0;
      pbVar8 = pbVar4;
      do {
        pbVar9 = pbVar8 + 1;
        uVar5 = (uint)*(ushort *)(((*pbVar8 ^ uVar5) & 0xff) * 2 + 0x2ce466f0) ^ uVar5 >> 8;
        pbVar8 = pbVar9;
      } while (pbVar9 != pbVar4 + uVar15);
    }
    if (uStack_34 >> 0x10 != uVar5) {
      uVar15 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar15) {
        FUN_0c1e805c(0x2cd07c78,uVar5,uStack_34._2_2_,uStack_38._3_1_,uStack_34 & 0xffff);
      }
      FUN_0caaf5fc(iVar6);
      FUN_0caafb4c(piVar14,1);
      goto LAB_0cab0fd4;
    }
  }
  FUN_0caafb4c(piVar14,uVar15 + 8);
  if ((char)piVar14[0x14] != '\0') {
    *(undefined1 *)(piVar14 + 0x14) = 0;
    uVar15 = FUN_0caaf2b4(0x2cd075e0);
    if (2 < uVar15) {
      FUN_0c1e805c(0x2cd07cd0);
    }
  }
  switch(uStack_38 >> 0x10 & 0xf) {
  case 0:
    func_0x0cbbb388(&uStack_30,&uStack_38);
    uStack_30 = CONCAT13(uStack_30._3_1_ + -1,(undefined3)uStack_30);
    FUN_0caaf988(piVar14,&uStack_30);
    FUN_0caafda0(piVar14);
    break;
  case 1:
    FUN_0caaf988(piVar14,&uStack_38);
    FUN_0caafda0(piVar14);
    break;
  case 2:
    uVar5 = uStack_34 & 0xffff;
    uVar15 = FUN_0caaf2b4(0x2cd075e0);
    if (3 < uVar15) {
      FUN_0c1e805c(0x2cd07b20,*(undefined2 *)((int)piVar14 + 6));
    }
    if (3 < uVar5) {
      FUN_0cab06c0(piVar14,pbVar4,uVar5);
    }
    break;
  case 3:
    uVar15 = FUN_0caaf2b4(0x2cd075e0);
    if (3 < uVar15) {
      FUN_0c1e805c(0x2cd07cec,*(undefined2 *)((int)piVar14 + 6),uStack_34 & 0xffff,uStack_38._3_1_);
    }
    if (uStack_38._3_1_ == *(char *)((int)piVar14 + 0x4e)) {
      if (((*pbVar4 == 1) ||
          ((uint)((ulonglong)*(ushort *)((int)piVar14 + 0x72) * 0x155555556 >> 0x21) <=
           (uint)*(byte *)(piVar14 + 0x1a))) || (4 < *(byte *)(piVar14 + 0x1a))) {
LAB_0cab0e4a:
        *(undefined1 *)(piVar14 + 0x1a) = 0;
        if (piVar14[0x16] != 0) {
          *(undefined1 *)((int)piVar14 + 0x6a) = 0;
          FUN_0c1e7488();
        }
        FUN_0cab04bc(piVar14,uStack_38._3_1_,1);
        uVar2 = (ushort)uStack_34;
      }
      else {
        iVar13 = FUN_0c1e8138();
        if ((int)(*(ushort *)(piVar14 + 0x1d) - 499) <= iVar13 / 1000 - piVar14[0x19]) {
          uVar15 = FUN_0caaf2b4(0x2cd075e0);
          if (3 < uVar15) {
            FUN_0c1e805c(0x2cd07d60);
          }
          goto LAB_0cab0e4a;
        }
        iVar13 = piVar14[0x16];
        *(char *)(piVar14 + 0x1a) = (char)piVar14[0x1a] + '\x01';
        *(char *)((int)piVar14 + 0x69) = uStack_38._3_1_;
        if (iVar13 == 0) {
          FUN_0c1e7328(piVar14 + 0x16,0xcab056d,0);
          iVar13 = piVar14[0x16];
          if (iVar13 != 0) goto LAB_0cab0f86;
        }
        else {
LAB_0cab0f86:
          *(undefined1 *)((int)piVar14 + 0x6a) = 1;
          FUN_0c1e73e0(iVar13,0x4b0,piVar14);
        }
        uVar2 = (ushort)uStack_34;
      }
      if ((1 < uVar2) && (piVar14[3] != 0)) {
        bVar11 = *pbVar4;
        bVar1 = pbVar4[1];
        uVar7 = FUN_0caaf64c(pbVar4);
        (*(code *)piVar14[3])(*(undefined2 *)((int)piVar14 + 6),bVar11,bVar1,uVar7,2,uVar2 - 2);
      }
      *(char *)((int)piVar14 + 0x4e) = *(char *)((int)piVar14 + 0x4e) + '\x01';
    }
    else {
      uVar15 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar15) {
        FUN_0c1e805c(0x2cd07d20,uStack_38._3_1_,*(undefined1 *)((int)piVar14 + 0x4e));
      }
      bVar11 = *(byte *)((int)piVar14 + 0x4e);
      if (((uint)*(byte *)((int)piVar14 + 0x4f) != (uint)bVar11) &&
         (-1 < (int)(((uStack_38 >> 0x18) - (uint)bVar11) * 0x1000000))) {
        *(undefined1 *)(piVar14 + 0x1a) = 0;
        if (piVar14[0x16] != 0) {
          *(undefined1 *)((int)piVar14 + 0x6a) = 0;
          FUN_0c1e7488();
          bVar11 = *(byte *)((int)piVar14 + 0x4e);
        }
        *(byte *)((int)piVar14 + 0x4f) = bVar11;
        uVar15 = FUN_0caaf2b4(0x2cd075e0);
        if (uVar15 < 3) {
          FUN_0cab04bc(piVar14,*(undefined1 *)((int)piVar14 + 0x4e),0);
        }
        else {
          FUN_0c1e805c(0x2cd07d48,*(undefined1 *)((int)piVar14 + 0x4e));
          FUN_0cab04bc(piVar14,*(undefined1 *)((int)piVar14 + 0x4e),0);
        }
      }
    }
  }
  FUN_0caaf5fc(iVar6);
  iVar6 = *piVar14;
  goto LAB_0cab0b3e;
}



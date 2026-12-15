// FUN_0cab0aa4 @ 0xcab0aa4  (thumb)

undefined4 FUN_0cab0aa4(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    iVar4 = iRam200ef12c;
    iVar14 = *(int *)(iRam200ef12c + 4);
    if (iRam200ef12c != 0x200ef128) {
      while (piVar15 = *(int **)(iVar4 + 0xc), *(ushort *)((int)piVar15 + 6) != param_1) {
        bVar19 = iVar14 == 0x200ef128;
        iVar4 = iVar14;
        iVar14 = *(int *)(iVar14 + 4);
        if (bVar19) goto LAB_0cab112e;
      }
      uStack_30 = (uint)*(byte *)(piVar15 + 0x1b);
      if (uStack_30 != 0) {
        return 0xffffffff;
      }
      if (piVar15[0xb] == 0) {
        uVar8 = FUN_0caaf2b4(0x2cd075e0);
        if (uVar8 < 3) {
          return 0xffffffff;
        }
        FUN_0c1e805c(0x2cd07b84);
        return 0xffffffff;
      }
      uStack_2c = uStack_30;
      if (param_3 < 8) goto LAB_0cab0af6;
      func_0x0cbbb388(&uStack_30,param_2,8);
      if ((((short)uStack_30 != -0x5a5b) || ((uStack_30._2_1_ & 0xf) != 2)) ||
         (uVar8 = uStack_2c & 0xffff, param_3 != uVar8 + 8)) goto LAB_0cab0fa8;
      if (uVar8 != 0) {
        uVar8 = 0;
        pbVar5 = (byte *)(param_2 + 8);
        do {
          pbVar9 = pbVar5 + 1;
          uVar8 = (uint)*(ushort *)(((*pbVar5 ^ uVar8) & 0xff) * 2 + 0x2ce466f0) ^ uVar8 >> 8;
          pbVar5 = pbVar9;
        } while (pbVar9 != (byte *)(param_2 + param_3));
      }
      if (uStack_2c >> 0x10 == uVar8) {
        uVar8 = FUN_0caaf2b4(0x2cd075e0);
        if (3 < uVar8) {
          FUN_0c1e805c(0x2cd07bc0);
        }
        piVar3 = (int *)piVar15[0xb];
        if (piVar3 != (int *)0x0) {
          if (*piVar15 != 0) {
            FUN_0c1e80b8();
            piVar3 = (int *)piVar15[0xb];
          }
          while (piVar13 = (int *)piVar3[1], piVar13 != piVar3) {
            if (piVar13 == (int *)0x0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar4 = *piVar13;
            *(int *)piVar13[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar13[1];
            *piVar13 = 0;
            piVar13[1] = 0;
            FUN_0c914ef4();
            piVar3 = (int *)piVar15[0xb];
          }
          if (*piVar15 != 0) {
            FUN_0c1e80ec();
            goto LAB_0cab0fa8;
          }
          goto LAB_0cab0af6;
        }
LAB_0cab0b38:
        iVar4 = *piVar15;
      }
      else {
LAB_0cab0fa8:
        if (piVar15[0xb] == 0) goto LAB_0cab0b38;
LAB_0cab0af6:
        piVar3 = (int *)FUN_0c914ed4(param_3 + 0xc);
        if (piVar3 == (int *)0x0) goto LAB_0cab0b38;
        func_0x0cbbb510(piVar3,0,param_3 + 0xc);
        *(short *)(piVar3 + 2) = (short)param_3;
        func_0x0cbbb388((int)piVar3 + 10,param_2,param_3);
        if (*piVar15 != 0) {
          FUN_0c1e80b8();
        }
        piVar13 = (int *)piVar15[0xb];
        *piVar3 = *piVar13;
        piVar3[1] = (int)piVar13;
        *(int **)(*piVar13 + 4) = piVar3;
        *piVar13 = (int)piVar3;
        iVar4 = *piVar15;
        if (iVar4 != 0) {
          FUN_0c1e80ec();
          goto LAB_0cab0b38;
        }
      }
LAB_0cab0b3e:
      do {
        if (iVar4 != 0) {
          FUN_0c1e80b8();
          iVar4 = *piVar15;
        }
        iVar17 = piVar15[0xb];
        iVar14 = *(int *)(iVar17 + 4);
        if (iVar17 == iVar14) {
LAB_0cab0d62:
          if (iVar4 != 0) {
            FUN_0c1e80ec();
          }
          goto LAB_0cab0d68;
        }
        iVar16 = 0;
        iVar18 = *(int *)(iVar14 + 4);
        do {
          iVar11 = iVar18;
          iVar16 = iVar16 + (uint)*(ushort *)(iVar14 + 8);
          iVar18 = *(int *)(iVar11 + 4);
          iVar14 = iVar11;
        } while (iVar17 != iVar11);
        if (iVar4 != 0) {
          FUN_0c1e80ec();
        }
        if (iVar16 < 8) goto LAB_0cab0d68;
        iVar4 = piVar15[0xb];
        uStack_38 = 0;
        uStack_34 = 0;
        if (iVar4 != 0) goto code_r0x0cab0b80;
LAB_0cab0fc2:
        uVar8 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar8) {
          FUN_0c1e805c(0x2cd07bfc);
        }
LAB_0cab0fd4:
        while( true ) {
          iVar4 = *piVar15;
          if (iVar4 != 0) {
            FUN_0c1e80b8();
            iVar4 = *piVar15;
          }
          iVar17 = piVar15[0xb];
          iVar14 = *(int *)(iVar17 + 4);
          if (iVar14 == iVar17) goto LAB_0cab0d62;
          iVar16 = 0;
          iVar18 = *(int *)(iVar14 + 4);
          do {
            iVar11 = iVar18;
            iVar16 = iVar16 + (uint)*(ushort *)(iVar14 + 8);
            iVar18 = *(int *)(iVar11 + 4);
            iVar14 = iVar11;
          } while (iVar17 != iVar11);
          if (iVar4 != 0) {
            FUN_0c1e80ec();
          }
          if (iVar16 < 2) goto LAB_0cab0d68;
          uStack_30 = uStack_30 & 0xffff0000;
          FUN_0caaf820(piVar15,&uStack_30,2,0);
          if ((uStack_30 & 0xffff) == 0xa5a5) break;
          FUN_0caafb4c(piVar15,1);
        }
        uVar8 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar8) {
          FUN_0c1e805c(0x2cd07d8c);
        }
        iVar4 = *piVar15;
      } while( true );
    }
LAB_0cab112e:
    uVar8 = FUN_0caaf2b4(0x2cd075e0);
    if (2 < uVar8) {
      FUN_0c1e805c(0x2cd07b48,param_1);
    }
  }
  return 0xffffffff;
code_r0x0cab0b80:
  if (*piVar15 != 0) {
    FUN_0c1e80b8();
    iVar4 = piVar15[0xb];
  }
  iVar14 = *(int *)(iVar4 + 4);
  if (iVar14 == iVar4) {
LAB_0cab0bb0:
    iVar4 = *piVar15;
    if (iVar4 != 0) goto LAB_0cab0bb8;
LAB_0cab0d3c:
    if ((short)uStack_38 != -0x5a5b) goto LAB_0cab0fc2;
    iVar18 = piVar15[0xb];
    iVar17 = *(int *)(iVar18 + 4);
    iVar14 = *(int *)(iVar17 + 4);
    uVar2 = (ushort)uStack_34;
    if (iVar17 == iVar18) goto LAB_0cab0d62;
  }
  else {
    iVar4 = 0;
    do {
      if (iVar14 == 0) goto LAB_0cab0bb0;
      if (8 - iVar4 < (int)(uint)*(ushort *)(iVar14 + 8)) {
        func_0x0cbbb388((int)&uStack_38 + iVar4,iVar14 + 10);
        goto LAB_0cab0bb0;
      }
      func_0x0cbbb388((int)&uStack_38 + iVar4,iVar14 + 10,(uint)*(ushort *)(iVar14 + 8));
      iVar17 = piVar15[0xb];
      iVar4 = iVar4 + (uint)*(ushort *)(iVar14 + 8);
      if ((iVar17 == *(int *)(iVar17 + 4)) || (7 < iVar4)) goto LAB_0cab0bb0;
      iVar14 = *(int *)(iVar14 + 4);
    } while (iVar14 != iVar17);
    iVar4 = *piVar15;
    if (iVar4 == 0) goto LAB_0cab0d3c;
LAB_0cab0bb8:
    FUN_0c1e80ec();
    if ((uStack_38 & 0xffff) != 0xa5a5) goto LAB_0cab0fc2;
    uVar2 = (ushort)uStack_34;
    iVar4 = *piVar15;
    if (iVar4 != 0) {
      FUN_0c1e80b8();
      iVar4 = *piVar15;
    }
    iVar18 = piVar15[0xb];
    iVar17 = *(int *)(iVar18 + 4);
    iVar14 = *(int *)(iVar17 + 4);
    if (iVar17 == iVar18) goto LAB_0cab0d62;
  }
  iVar16 = 0;
  do {
    iVar11 = iVar14;
    iVar16 = iVar16 + (uint)*(ushort *)(iVar17 + 8);
    iVar14 = *(int *)(iVar11 + 4);
    iVar17 = iVar11;
  } while (iVar18 != iVar11);
  if (iVar4 != 0) {
    FUN_0c1e80ec();
  }
  if (iVar16 <= (int)(uVar2 + 7)) goto LAB_0cab0d68;
  if ((uStack_34 & 0xffff) == 0) {
    uVar8 = 0;
    iVar4 = 0;
    pbVar5 = (byte *)0x0;
  }
  else {
    iVar4 = FUN_0caaf5a0(uStack_34 & 0xffff);
    if (iVar4 == 0) {
LAB_0cab0d68:
      iVar4 = piVar15[0x15];
      if (iVar4 == 0) {
        FUN_0c1e7328(piVar15 + 0x15,0xcaafbbd,0);
        iVar4 = piVar15[0x15];
        if (iVar4 == 0) {
          return 0;
        }
      }
      FUN_0c1e73e0(iVar4,30000,piVar15);
      return 0;
    }
    pbVar5 = (byte *)FUN_0caaf644();
    FUN_0caaf654(iVar4,uStack_34 & 0xffff);
    uVar6 = FUN_0caaf820(piVar15,pbVar5,uStack_34 & 0xffff,8);
    uVar8 = uStack_34 & 0xffff;
    if (uVar6 != uVar8) {
      uVar8 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar8) {
        FUN_0c1e805c(0x2cd07c34,uVar6,uStack_34 & 0xffff);
      }
      FUN_0caaf5fc(iVar4);
      goto LAB_0cab0d68;
    }
    uVar6 = uVar8;
    if (uVar8 != 0) {
      uVar6 = 0;
      pbVar9 = pbVar5;
      do {
        pbVar10 = pbVar9 + 1;
        uVar6 = (uint)*(ushort *)(((*pbVar9 ^ uVar6) & 0xff) * 2 + 0x2ce466f0) ^ uVar6 >> 8;
        pbVar9 = pbVar10;
      } while (pbVar10 != pbVar5 + uVar8);
    }
    if (uStack_34 >> 0x10 != uVar6) {
      uVar8 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar8) {
        FUN_0c1e805c(0x2cd07c78,uVar6,uStack_34._2_2_,uStack_38._3_1_,uStack_34 & 0xffff);
      }
      FUN_0caaf5fc(iVar4);
      FUN_0caafb4c(piVar15,1);
      goto LAB_0cab0fd4;
    }
  }
  FUN_0caafb4c(piVar15,uVar8 + 8);
  if ((char)piVar15[0x14] != '\0') {
    *(undefined1 *)(piVar15 + 0x14) = 0;
    uVar8 = FUN_0caaf2b4(0x2cd075e0);
    if (2 < uVar8) {
      FUN_0c1e805c(0x2cd07cd0);
    }
  }
  switch(uStack_38 >> 0x10 & 0xf) {
  case 0:
    func_0x0cbbb388(&uStack_30,&uStack_38);
    uStack_30 = CONCAT13(uStack_30._3_1_ + -1,(undefined3)uStack_30);
    FUN_0caaf988(piVar15,&uStack_30);
    FUN_0caafda0(piVar15);
    break;
  case 1:
    FUN_0caaf988(piVar15,&uStack_38);
    FUN_0caafda0(piVar15);
    break;
  case 2:
    uVar6 = uStack_34 & 0xffff;
    uVar8 = FUN_0caaf2b4(0x2cd075e0);
    if (3 < uVar8) {
      FUN_0c1e805c(0x2cd07b20,*(undefined2 *)((int)piVar15 + 6));
    }
    if (3 < uVar6) {
      FUN_0cab06c0(piVar15,pbVar5,uVar6);
    }
    break;
  case 3:
    uVar8 = FUN_0caaf2b4(0x2cd075e0);
    if (3 < uVar8) {
      FUN_0c1e805c(0x2cd07cec,*(undefined2 *)((int)piVar15 + 6),uStack_34 & 0xffff,uStack_38._3_1_);
    }
    if (uStack_38._3_1_ == *(char *)((int)piVar15 + 0x4e)) {
      if (((*pbVar5 == 1) ||
          ((uint)((ulonglong)*(ushort *)((int)piVar15 + 0x72) * 0x155555556 >> 0x21) <=
           (uint)*(byte *)(piVar15 + 0x1a))) || (4 < *(byte *)(piVar15 + 0x1a))) {
code_r0x0cab0e4a:
        *(undefined1 *)(piVar15 + 0x1a) = 0;
        if (piVar15[0x16] != 0) {
          *(undefined1 *)((int)piVar15 + 0x6a) = 0;
          FUN_0c1e7488();
        }
        FUN_0cab04bc(piVar15,uStack_38._3_1_,1);
        uVar2 = (ushort)uStack_34;
      }
      else {
        iVar14 = FUN_0c1e8138();
        if ((int)(*(ushort *)(piVar15 + 0x1d) - 499) <= iVar14 / 1000 - piVar15[0x19]) {
          uVar8 = FUN_0caaf2b4(0x2cd075e0);
          if (3 < uVar8) {
            FUN_0c1e805c(0x2cd07d60);
          }
          goto code_r0x0cab0e4a;
        }
        iVar14 = piVar15[0x16];
        *(char *)(piVar15 + 0x1a) = (char)piVar15[0x1a] + '\x01';
        *(char *)((int)piVar15 + 0x69) = uStack_38._3_1_;
        if (iVar14 == 0) {
          FUN_0c1e7328(piVar15 + 0x16,0xcab056d,0);
          iVar14 = piVar15[0x16];
          if (iVar14 != 0) goto code_r0x0cab0f86;
        }
        else {
code_r0x0cab0f86:
          *(undefined1 *)((int)piVar15 + 0x6a) = 1;
          FUN_0c1e73e0(iVar14,0x4b0,piVar15);
        }
        uVar2 = (ushort)uStack_34;
      }
      if ((1 < uVar2) && (piVar15[3] != 0)) {
        bVar12 = *pbVar5;
        bVar1 = pbVar5[1];
        uVar7 = FUN_0caaf64c(pbVar5);
        (*(code *)piVar15[3])(*(undefined2 *)((int)piVar15 + 6),bVar12,bVar1,uVar7,2,uVar2 - 2);
      }
      *(char *)((int)piVar15 + 0x4e) = *(char *)((int)piVar15 + 0x4e) + '\x01';
    }
    else {
      uVar8 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar8) {
        FUN_0c1e805c(0x2cd07d20,uStack_38._3_1_,*(undefined1 *)((int)piVar15 + 0x4e));
      }
      bVar12 = *(byte *)((int)piVar15 + 0x4e);
      if (((uint)*(byte *)((int)piVar15 + 0x4f) != (uint)bVar12) &&
         (-1 < (int)(((uStack_38 >> 0x18) - (uint)bVar12) * 0x1000000))) {
        *(undefined1 *)(piVar15 + 0x1a) = 0;
        if (piVar15[0x16] != 0) {
          *(undefined1 *)((int)piVar15 + 0x6a) = 0;
          FUN_0c1e7488();
          bVar12 = *(byte *)((int)piVar15 + 0x4e);
        }
        *(byte *)((int)piVar15 + 0x4f) = bVar12;
        uVar8 = FUN_0caaf2b4(0x2cd075e0);
        if (uVar8 < 3) {
          FUN_0cab04bc(piVar15,*(undefined1 *)((int)piVar15 + 0x4e),0);
        }
        else {
          FUN_0c1e805c(0x2cd07d48,*(undefined1 *)((int)piVar15 + 0x4e));
          FUN_0cab04bc(piVar15,*(undefined1 *)((int)piVar15 + 0x4e),0);
        }
      }
    }
  }
  FUN_0caaf5fc(iVar4);
  iVar4 = *piVar15;
  goto LAB_0cab0b3e;
}



// FUN_0c6b5b38 @ 0xc6b5b38  (thumb)

undefined4 * FUN_0c6b5b38(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 uVar11;
  char *pcVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 auStack_4c [16];
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = (undefined4 *)func_0x0c5971f8();
  uVar15 = (uint)*(byte *)(puVar3 + 6);
  puVar4 = (undefined4 *)func_0x0c597408(param_1);
  puVar7 = puVar4;
  switch(*(undefined2 *)(param_1 + 8)) {
  case 9:
    if (puVar4[4] != 0) {
      func_0x0c596ec8();
      puVar4[4] = 0;
    }
    piVar13 = (int *)puVar4[1];
    if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
      piVar14 = piVar13 + 4;
      do {
        func_0x0c5964b8(iVar5,0x10);
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13;
        if (iVar5 == 0) break;
      } while (piVar14 != piVar13);
    }
    FUN_0c81ea58();
    puVar7 = (undefined4 *)func_0x0c596490(iRam20108c7c,1);
    if (((puVar7 != (undefined4 *)0x0) && (iRam20108c7c != 0)) && (cRam200dc8d0 != '\0')) {
      FUN_0c390d98(0xc6b41e9,0);
      iVar5 = func_0x0c596490(iRam20108c7c,1);
      if (iVar5 == 0) {
        puVar7 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc69b74,0x2cc68e54,0x2cdd0a48);
      }
      else {
        puVar7 = (undefined4 *)FUN_0c6b5a14();
      }
    }
    if (uVar15 == 1) {
      if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x1c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c6244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar7 = (undefined4 *)(**(code **)(iRam20108e98 + 0x1c))(0);
        return puVar7;
      }
      return (undefined4 *)0x0;
    }
    if (uVar15 == 3) {
      puVar7 = (undefined4 *)func_0x0c595f78(uRam20108c84);
      iVar5 = 0;
      uRam20108d89 = 0xa8 < (int)puVar7;
      cRam20108d80 = 0;
      if ((int)puVar7 < 0xa9) {
        fRam20108d84 = 0.0;
        if (((iRam20108d38 != 0) && (*(int *)(iRam20108d38 + 0x80) != 0)) &&
           (iVar16 = *(int *)(*(int *)(iRam20108d38 + 0x80) + 0x18), iVar16 != 0)) {
          iVar10 = func_0x0c596478(iVar16);
          if (iVar10 == 0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            do {
              uVar6 = func_0x0c597210(iVar16,iVar5);
              puVar7 = (undefined4 *)FUN_0c6b6e78();
              if (puVar7 == (undefined4 *)0x1) {
                puVar7 = (undefined4 *)FUN_0c8748bc(uVar6);
              }
              iVar5 = iVar5 + 1;
            } while (iVar10 != iVar5);
          }
        }
      }
      else {
        fRam20108d84 = 1.0;
      }
      return puVar7;
    }
    break;
  case 0xb:
    puVar4 = (undefined4 *)func_0x0c5973f0(param_1);
    puVar7 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      if ((uVar15 == 3) && (iVar5 = FUN_0c6b8c10(), iVar5 == 0)) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)func_0x0c597418(0x6a4);
        puVar4[0xd] = puVar7;
      }
    }
    break;
  case 0xd:
    func_0x0c596b68(puVar3,&iStack_3c);
    iVar5 = func_0x0c595f78(puVar3);
    if ((iStack_3c == iVar5) && (iVar5 = func_0x0c597318(puVar3), iStack_38 == iVar5)) {
      iVar5 = func_0x0c595f78(puVar3);
      puVar7 = (undefined4 *)func_0x0c597318(puVar3);
      if (uVar15 < 2) {
        if (puVar7 == (undefined4 *)0x0) {
          piVar13 = (int *)puVar4[1];
          if (uVar15 != 0) {
            if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
              piVar14 = piVar13 + 4;
              do {
                func_0x0c596cf0(iVar5,0x10);
                piVar13 = piVar13 + 1;
                iVar5 = *piVar13;
                if (iVar5 == 0) break;
              } while (piVar14 != piVar13);
            }
            FUN_0c81ea7c();
            FUN_0c6c6230(1,0);
            FUN_0c6b0c60(0);
            iVar5 = puVar4[4];
            goto joined_r0x0c6b60ca;
          }
          if (piVar13 == (int *)0x0) {
            FUN_0c6b0c60();
            if (puVar4[4] == 0) {
              return (undefined4 *)0x0;
            }
            puVar7 = (undefined4 *)func_0x0c596ec8();
            puVar4[4] = 0;
            return puVar7;
          }
          iVar5 = *piVar13;
          piVar14 = piVar13 + 4;
          if (iVar5 != 0) {
            do {
              func_0x0c5964b8(iVar5,0x10);
              piVar13 = piVar13 + 1;
              iVar5 = *piVar13;
              if (iVar5 == 0) break;
            } while (piVar14 != piVar13);
          }
        }
        else {
          if (puVar7 != (undefined4 *)0x1e0) goto LAB_0c6b5cf0;
          if (uVar15 == 0) {
            piVar13 = (int *)puVar4[1];
            if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
              piVar14 = piVar13 + 4;
              do {
                func_0x0c596cf0(iVar5,0x10);
                piVar13 = piVar13 + 1;
                iVar5 = *piVar13;
                if (iVar5 == 0) break;
              } while (piVar14 != piVar13);
            }
            goto LAB_0c6b60bc;
          }
          FUN_0c6c6230(0,1);
          piVar13 = (int *)puVar4[1];
          if (piVar13 == (int *)0x0) goto LAB_0c6b6202;
          iVar5 = *piVar13;
          piVar14 = piVar13 + 4;
          if (iVar5 != 0) {
            do {
              func_0x0c5964b8(iVar5,0x10);
              piVar13 = piVar13 + 1;
              iVar5 = *piVar13;
              if (iVar5 == 0) break;
            } while (piVar14 != piVar13);
          }
        }
      }
      else {
        if (1 < uVar15 - 2) {
          return puVar7;
        }
        if (iVar5 == 0) {
          piVar13 = (int *)puVar4[1];
          if (uVar15 != 2) {
            if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
              piVar14 = piVar13 + 4;
              do {
                func_0x0c596cf0(iVar5,0x10);
                piVar13 = piVar13 + 1;
                iVar5 = *piVar13;
                if (iVar5 == 0) break;
              } while (piVar13 != piVar14);
            }
            FUN_0c81ea7c();
            FUN_0c6b8a24();
            FUN_0c6b8ab4();
            FUN_0c6b8af0();
            FUN_0c6b0c60(0);
            iVar5 = puVar4[4];
            goto joined_r0x0c6b60ca;
          }
          if (piVar13 == (int *)0x0) {
LAB_0c6b6202:
            FUN_0c6b0c60(piVar13);
            if (puVar4[4] == 0) {
              return (undefined4 *)0x0;
            }
            puVar7 = (undefined4 *)func_0x0c596ec8();
            puVar4[4] = piVar13;
            return puVar7;
          }
          iVar5 = *piVar13;
          piVar14 = piVar13 + 4;
          if (iVar5 != 0) {
            do {
              func_0x0c5964b8(iVar5,0x10);
              piVar13 = piVar13 + 1;
              iVar5 = *piVar13;
              if (iVar5 == 0) break;
            } while (piVar14 != piVar13);
          }
        }
        else {
          if (iVar5 != 0x150) goto LAB_0c6b5cf0;
          piVar13 = (int *)puVar4[1];
          if (uVar15 == 2) {
            if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
              piVar14 = piVar13 + 4;
              do {
                func_0x0c596cf0(iVar5,0x10);
                piVar13 = piVar13 + 1;
                iVar5 = *piVar13;
                if (iVar5 == 0) break;
              } while (piVar13 != piVar14);
            }
LAB_0c6b60bc:
            FUN_0c81ea7c();
            FUN_0c6b0c60(0);
            iVar5 = puVar4[4];
joined_r0x0c6b60ca:
            if (iVar5 != 0) {
              func_0x0c596ec8();
              puVar4[4] = 0;
            }
            norflash_calib_seq_pattern_valid_4();
            puVar7 = (undefined4 *)FUN_0c8d9fc0();
            if (puVar7 == (undefined4 *)0x0) {
              func_0x0c596820(puVar3);
              pcVar12 = pcRam20101308 + 0x10;
              if (*pcRam20101308 == '\0') {
                FUN_0c390c28();
              }
              puVar4 = (undefined4 *)func_0x0c5971d0(pcVar12);
              puVar7 = puVar4;
              if (puVar4 != (undefined4 *)0x0) {
                puVar7 = (undefined4 *)0x1;
                *puVar4 = 0xc6b41e9;
                puVar4[1] = 0;
                *(undefined1 *)(puVar4 + 2) = 0;
              }
              return puVar7;
            }
            if (iRam20108c7c == 0) {
              return puVar7;
            }
            if (cRam200dc8d0 == '\0') {
              return puVar7;
            }
            FUN_0c390d98(0xc6b41e9,0);
            iVar5 = FUN_0c6b3f74(0x200dc8c8,0x2cc68e54);
            if (iVar5 != 0) {
              iVar5 = func_0x0c597788(iRam20108c7c);
              if (iVar5 != 0) {
                FUN_0c81eb1c();
              }
              *(undefined4 *)(iRam20108c7c + 0x34) = 0;
            }
            FUN_0ca4ef40(6,0,0x2cc69930,0x2cc68e54);
            iVar5 = FUN_0c6b3f74(0x200dc8c0,0x2cc68e54);
            if (iVar5 != 0) {
              iVar5 = func_0x0c597788(puRam20108c78);
              if (iVar5 != 0) {
                FUN_0c86d6d4();
              }
              puRam20108c78[0xd] = 0;
            }
            FUN_0ca4ef40(6,0,0x2cc69960,0x2cc68e54);
            func_0x0c596cf0(puRam20108c78,1);
            func_0x0c596cf0(iRam20108c7c,1);
            func_0x0c5964b8(uRam20108c80,1);
            puVar7 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc6998c,0x2cc68e54);
            return puVar7;
          }
          if ((piVar13 != (int *)0x0) && (iVar5 = *piVar13, iVar5 != 0)) {
            piVar14 = piVar13 + 4;
            do {
              func_0x0c5964b8(iVar5,0x10);
              piVar13 = piVar13 + 1;
              iVar5 = *piVar13;
              if (iVar5 == 0) break;
            } while (piVar13 != piVar14);
          }
          piVar13 = piRam20108c74;
          if (piRam20108c74 == (int *)0x0) goto LAB_0c6b6202;
          (*(code *)piRam20108c74[8])(piRam20108c74);
          FUN_0c6b88dc();
        }
      }
      FUN_0c6b0c60(0);
      puVar7 = (undefined4 *)puVar4[4];
      if ((undefined4 *)puVar4[4] != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)func_0x0c596ec8();
        puVar4[4] = 0;
      }
    }
    else {
LAB_0c6b5cf0:
      if (puVar4[4] != 0) {
        puVar7 = (undefined4 *)(*(code *)0x1c065069)();
        return puVar7;
      }
      puVar7 = (undefined4 *)func_0x0c596ed8(0xc6b5415,500,puVar4);
      puVar4[4] = puVar7;
    }
    break;
  case 0xe:
    if (uVar15 < 2) {
      uVar8 = func_0x0c597318(puVar3);
      uVar6 = 0x1e0;
      uVar17 = 0x1e0;
      if (uVar15 != 0) goto LAB_0c6b5de0;
LAB_0c6b5d1c:
      bVar1 = func_0x0c596828(uVar8,0,uVar6,0,0xff);
      uVar9 = func_0x0c596828(uVar8,0,uVar6,*(undefined4 *)(uVar15 * 4 + 0x2cdd0a1c),0x100);
      uVar11 = 0;
      uVar2 = *(undefined1 *)(uVar15 + 0x2cdd0a18);
      uVar17 = uVar6;
    }
    else {
      uVar8 = func_0x0c595f78();
      uVar17 = 0x150;
      uVar6 = uVar17;
      if (uVar15 == 2) goto LAB_0c6b5d1c;
LAB_0c6b5de0:
      uVar2 = 0;
      bVar1 = func_0x0c596828(uVar8,0,uVar17,0xff,0);
      uVar9 = func_0x0c596828(uVar8,0,uVar17,0x100,*(undefined4 *)(uVar15 * 4 + 0x2cdd0a1c));
      uVar11 = *(undefined1 *)(uVar15 + 0x2cdd0a18);
    }
    uVar2 = func_0x0c596828(uVar8,0,uVar17,uVar2,uVar11);
    iVar5 = iRam20108c7c;
    if (iRam20108c7c != 0) {
      *(undefined4 *)(iRam20108c7c + 0x50) = uVar9;
      *(undefined4 *)(iVar5 + 0x54) = uVar9;
      func_0x0c596790(iVar5,bVar1,0);
    }
    puVar7 = puRam20108c78;
    if (puRam20108c78 != (undefined4 *)0x0) {
      puRam20108c78[0x14] = uVar9;
      puVar7[0x15] = uVar9;
      func_0x0c596790(puVar7,~bVar1,0);
      puVar7 = (undefined4 *)func_0x0c596d80(puRam20108c78,uVar2,0);
    }
    if (uVar15 == 3) {
      if (((cRam20108d80 == '\0') && (iRam20108d38 != 0)) && (*(int *)(iRam20108d38 + 0x80) != 0)) {
        puVar3 = (undefined4 *)func_0x0c595f78(puVar3);
        fVar18 = (float)(longlong)(int)puVar3 / 336.0;
        if (fVar18 == 1.0 || fVar18 < 1.0 != NAN(fVar18)) {
          if (0.5 < fRam20108d84) {
            fRam20108d84 = fVar18;
            return puVar3;
          }
          if (fVar18 == 0.5 || fVar18 < 0.5 != NAN(fVar18)) {
            fRam20108d84 = fVar18;
            return puVar3;
          }
        }
        else {
          fVar18 = 1.0;
          if (0.5 < fRam20108d84) {
            fRam20108d84 = 1.0;
            return puVar3;
          }
        }
        cRam20108d80 = '\x01';
        fRam20108d84 = fVar18;
      }
      return puVar3;
    }
    break;
  case 0x16:
    func_0x0c5974f0(puVar3);
    func_0x0c596ef8(puVar3,&iStack_3c);
    if (iStack_3c == 0 && iStack_38 == 0) {
      puVar7 = (undefined4 *)func_0x0c596a48(puVar3,0xd,0);
    }
    else {
      puVar7 = (undefined4 *)func_0x0c596530(puVar3,iStack_3c,iStack_38,1);
    }
    break;
  case 0x41:
  case 0x46:
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    break;
  case 0x42:
    iVar5 = func_0x0c596908(param_1);
    uVar19 = FUN_0ca9d338(*(undefined4 *)(iVar5 + 0x54));
    FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40040000);
    uVar6 = FUN_0ca9d96c();
    *(undefined4 *)(iVar5 + 0x54) = uVar6;
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar7 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd09f8,0x2cc69ba4);
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x5c);
      puVar7 = (undefined4 *)FUN_0c6b4ad4();
      if (puVar7 == (undefined4 *)0x0) {
        if (iVar5 < 0x60) {
          if (iVar5 + 0x5f < 0 == SCARRY4(iVar5,0x5f)) {
            return (undefined4 *)0x0;
          }
          if ((iRam20108cc0 != 0) &&
             (puVar7 = (undefined4 *)func_0x0c596df8(), puVar7 != (undefined4 *)0x0)) {
            return puVar7;
          }
          if ((iRam20108cac != 0) &&
             (func_0x0c595d70(iRam20108cac,0x1e0,1), piRam20108c74 != (int *)0x0)) {
            (*(code *)piRam20108c74[6])(piRam20108c74,0x23);
          }
        }
        else {
          if ((iRam20108cac != 0) &&
             (puVar7 = (undefined4 *)func_0x0c596df8(), puVar7 != (undefined4 *)0x0)) {
            return puVar7;
          }
          if ((iRam20108cc0 != 0) &&
             (func_0x0c595d70(iRam20108cc0,0,1), piRam20108c74 != (int *)0x0)) {
            (*(code *)piRam20108c74[6])(piRam20108c74,0x11);
          }
        }
      }
      else if (iVar5 + 0x5f < 0 == SCARRY4(iVar5,0x5f)) {
        if (iVar5 < 0x60) {
          return puVar7;
        }
        if (puRam20108cb8 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        if (iRam20108cac == 0) {
          return puRam20108cb8;
        }
        func_0x0c5972e0(puRam20108cb8,auStack_4c);
        func_0x0c5972e0(iRam20108cac,&iStack_3c);
        iVar5 = func_0x0c596d08(auStack_4c,&iStack_3c,0);
        if (iVar5 == 0) {
          return (undefined4 *)0x0;
        }
        if ((iRam20108cac != 0) && (func_0x0c595d70(iRam20108cac,0,1), piRam20108c74 != (int *)0x0))
        {
          (*(code *)piRam20108c74[7])(piRam20108c74,0x23);
        }
      }
      else {
        if (puRam20108ccc == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        if (iRam20108cc0 == 0) {
          return puRam20108ccc;
        }
        func_0x0c5972e0(puRam20108ccc,auStack_4c);
        func_0x0c5972e0(iRam20108cc0,&iStack_3c);
        iVar5 = func_0x0c596d08(auStack_4c,&iStack_3c,0);
        if (iVar5 == 0) {
          return (undefined4 *)0x0;
        }
        if ((iRam20108cc0 != 0) &&
           (func_0x0c595d70(iRam20108cc0,0x1e0,1), piRam20108c74 != (int *)0x0)) {
          (*(code *)piRam20108c74[7])(piRam20108c74,0x11);
        }
      }
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c8fb0e8(&iStack_3c);
      FUN_0c86ee28();
      puVar7 = (undefined4 *)FUN_0c86eeac();
    }
  }
  return puVar7;
}



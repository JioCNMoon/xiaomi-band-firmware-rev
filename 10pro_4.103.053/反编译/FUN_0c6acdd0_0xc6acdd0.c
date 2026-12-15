// FUN_0c6acdd0 @ 0xc6acdd0  (thumb)

undefined4 FUN_0c6acdd0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  FUN_0ca4ef40(6,0,0x2cc683c8,0x2cc68e54,0x2cdd0290,param_1,param_2);
  iVar1 = func_0x0c597140(param_1,0x2cc68264);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      uVar2 = FUN_0c1ff808(param_2,0x2cbc45a8);
      iVar1 = FUN_0c200264();
      if (iVar1 != 0) {
        iVar1 = FUN_0c200248(uVar2);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        goto LAB_0c6acec0;
      }
    }
    iVar1 = 0;
LAB_0c6acec0:
    iVar3 = FUN_0c6aa798();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x58))(iVar1);
    }
    return 1;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc68270);
  if (iVar1 != 0) {
    fStack_48 = (float)func_0x0c597140(param_1,0x2cc682ac);
    if (fStack_48 == 0.0) {
      iVar1 = FUN_0c6aa798();
      if (iVar1 == 0) {
        return 1;
      }
      fStack_44 = fStack_48;
      fStack_40 = fStack_48;
      fStack_3c = fStack_48;
      iVar3 = FUN_0c1ff808(param_2,0x2cc68284);
      iVar4 = FUN_0c200298();
      if (iVar4 != 0) {
        fStack_48 = *(float *)(iVar3 + 0x18);
      }
      iVar3 = FUN_0c1ff808(param_2,0x2cc6828c);
      iVar4 = FUN_0c200298();
      if (iVar4 != 0) {
        fStack_44 = *(float *)(iVar3 + 0x18);
      }
      iVar3 = FUN_0c1ff808(param_2,0x2cbdacdc);
      iVar4 = FUN_0c200298();
      if (iVar4 != 0) {
        fStack_40 = *(float *)(iVar3 + 0x18);
      }
      iVar3 = FUN_0c1ff808(param_2,0x2cbe094c);
      iVar4 = FUN_0c200298();
      if (iVar4 != 0) {
        fStack_3c = *(float *)(iVar3 + 0x18);
      }
      (**(code **)(iVar1 + 0x28))(&fStack_48);
      return 1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc682c4);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1ff808(param_2,0x2cce0e14);
      iVar1 = FUN_0c200264();
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0c200248(uVar2);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
      }
      iVar3 = FUN_0c6aa798();
      if (iVar3 == 0) {
        return 1;
      }
      (**(code **)(iVar3 + 0x38))(iVar1);
      return 1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc683ec);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1ff808(param_2,0x2cc68408);
      iVar1 = FUN_0c2002b4();
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0c1fefa8(uVar2);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc68410,0x2cc68e54,0x2cdd0278,iVar1);
        }
      }
      iVar3 = FUN_0c6aa798();
      if (iVar3 == 0) {
        return 1;
      }
      (**(code **)(iVar3 + 0x3c))(iVar1);
      return 1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc68440);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2cc23330);
      iVar3 = FUN_0c200298();
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = *(int *)(iVar1 + 0x18);
      iVar1 = FUN_0c6aa798();
      if (iVar1 == 0) {
        return 1;
      }
      if (iVar3 < 1) {
        return 1;
      }
      (**(code **)(iVar1 + 0x50))(iVar3);
      return 1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc6845c);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2ccd01b8);
      uVar2 = FUN_0c1ff808(param_2,0x2cc4b99c);
      iVar3 = FUN_0c2002b4(iVar1);
      if (iVar3 != 0) {
        uVar10 = *(undefined4 *)(iVar1 + 0x10);
        iVar1 = FUN_0c200264(uVar2);
        if (iVar1 == 0) {
          bVar9 = true;
        }
        else {
          iVar1 = FUN_0c20022c(uVar2);
          bVar9 = iVar1 == 0;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbf56ec);
        if (iVar1 == 0) {
          FUN_0c6b56dc(bVar9);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbe5bd0);
        if (iVar1 == 0) {
          FUN_0c6b5710(bVar9);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd54);
        if (iVar1 == 0) {
          FUN_0c6b5744(bVar9);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd70);
        if (iVar1 == 0) {
          FUN_0c6b576c(bVar9);
          return 1;
        }
      }
    }
    iVar1 = func_0x0c597140(param_1,0x2cc52a50);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2ccd01b8);
      uVar2 = FUN_0c1ff808(param_2,0x2cc4b99c);
      iVar3 = FUN_0c2002b4(iVar1);
      if (iVar3 != 0) {
        uVar10 = *(undefined4 *)(iVar1 + 0x10);
        uVar6 = FUN_0c200264(uVar2);
        if ((uVar6 != 0) && (uVar6 = FUN_0c200248(uVar2), uVar6 != 0)) {
          uVar6 = 1;
        }
        uVar6 = uVar6 & 0xff;
        iVar1 = func_0x0c597140(uVar10,0x2cbf0fcc);
        if (iVar1 == 0) {
          FUN_0c6b475c(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbf56ec);
        if (iVar1 == 0) {
          FUN_0c6b5794(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbe5bd0);
        if (iVar1 == 0) {
          FUN_0c6b57c8(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd54);
        if (iVar1 == 0) {
          FUN_0c6b0bd8(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd70);
        if (iVar1 == 0) {
          FUN_0c6b57fc(uVar6);
          return 1;
        }
      }
    }
    iVar1 = func_0x0c597140(param_1,0x2cc6846c);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2ccd01b8);
      uVar2 = FUN_0c1ff808(param_2,0x2cc22fb8);
      iVar3 = FUN_0c2002b4(iVar1);
      if (iVar3 != 0) {
        uVar10 = *(undefined4 *)(iVar1 + 0x10);
        uVar6 = FUN_0c200264(uVar2);
        if ((uVar6 != 0) && (uVar6 = FUN_0c200248(uVar2), uVar6 != 0)) {
          uVar6 = 1;
        }
        uVar6 = uVar6 & 1;
        iVar1 = func_0x0c597140(uVar10,0x2cbf0fcc);
        if (iVar1 == 0) {
          FUN_0c6b4898(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbf56ec);
        if (iVar1 == 0) {
          FUN_0c6b49c4(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cbe5bd0);
        if (iVar1 == 0) {
          FUN_0c6b4a08(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd54);
        if (iVar1 == 0) {
          FUN_0c6b4a4c(uVar6);
          return 1;
        }
        iVar1 = func_0x0c597140(uVar10,0x2cc1bd70);
        if (iVar1 == 0) {
          FUN_0c6b4a90(uVar6);
          return 1;
        }
      }
    }
    iVar1 = func_0x0c597140(param_1,0x2cc52a38);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2ccd01b8);
      uVar2 = FUN_0c1ff808(param_2,0x2cbf7e58);
      iVar3 = FUN_0c2002b4(iVar1);
      if ((iVar3 != 0) && (iVar3 = FUN_0c200264(uVar2), iVar3 != 0)) {
        uVar10 = *(undefined4 *)(iVar1 + 0x10);
        iVar1 = FUN_0c200248(uVar2);
        iVar3 = func_0x0c597140(uVar10,0x2cbf56ec);
        if (iVar3 == 0) {
          iVar3 = FUN_0c6b550c();
        }
        else {
          iVar3 = func_0x0c597140(uVar10,0x2cbe5bd0);
          if (iVar3 == 0) {
            iVar3 = FUN_0c6b5520();
          }
          else {
            iVar3 = func_0x0c597140(uVar10,0x2cc1bd54);
            if (iVar3 == 0) {
              iVar3 = FUN_0c6b5534();
            }
            else {
              iVar3 = func_0x0c597140(uVar10,0x2cc1bd70);
              if (iVar3 != 0) goto LAB_0c6ad526;
              iVar3 = FUN_0c6b5548();
            }
          }
        }
        if (iVar3 == 0) {
          return 1;
        }
        if (iVar1 != 0) {
          func_0x0c5964b8();
          return 1;
        }
        func_0x0c596cf0(iVar3,0x10);
        return 1;
      }
    }
LAB_0c6ad526:
    iVar1 = func_0x0c597140(param_1,0x2cc52ca4);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1ff808(param_2,0x2cbf7e58);
      iVar1 = FUN_0c200264();
      if (iVar1 != 0) {
        iVar1 = FUN_0c200248(uVar2);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        FUN_0c6b0c0c(iVar1);
        return 1;
      }
    }
    iVar1 = func_0x0c597140(param_1,0x2cc4b9a4);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1ff808(param_2,0x2cc4b99c);
      uVar6 = FUN_0c200264();
      if ((uVar6 != 0) && (uVar6 = FUN_0c200248(uVar2), uVar6 != 0)) {
        uVar6 = 1;
      }
      FUN_0c6b0b28(uVar6 & 0xff);
      return 1;
    }
    return 0;
  }
  iVar1 = FUN_0c6aa798();
  if (iVar1 == 0) {
    return 1;
  }
  FUN_0c1ff808(param_2,0x2cbd508c);
  fStack_48 = (float)FUN_0c200248();
  if (fStack_48 != 0.0) {
    FUN_0c1ff808(param_2,0x2cc683e4);
    iVar3 = FUN_0c200248();
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    (**(code **)(iVar1 + 0x4c))(iVar3);
    return 1;
  }
  fStack_44 = fStack_48;
  fStack_40 = fStack_48;
  fStack_3c = fStack_48;
  fStack_38 = fStack_48;
  fStack_34 = fStack_48;
  iVar3 = FUN_0c1ff808(param_2,0x2cc6e0f4);
  iVar4 = FUN_0c200298();
  if (iVar4 != 0) {
    fStack_48 = *(float *)(iVar3 + 0x18);
  }
  iVar3 = FUN_0c1ff808(param_2,0x2cc2e5bc);
  iVar4 = FUN_0c200298();
  if (iVar4 != 0) {
    fStack_44 = (float)CONCAT31(fStack_44._1_3_,(char)*(undefined4 *)(iVar3 + 0x18));
  }
  iVar3 = FUN_0c1ff808(param_2,0x2cc68284);
  iVar4 = FUN_0c200298();
  if (iVar4 != 0) {
    fStack_40 = *(float *)(iVar3 + 0x18);
  }
  iVar3 = FUN_0c1ff808(param_2,0x2cc6828c);
  iVar4 = FUN_0c200298();
  if (iVar4 != 0) {
    fStack_3c = *(float *)(iVar3 + 0x18);
  }
  iVar3 = FUN_0c1ff808(param_2,0x2cbe15cc);
  iVar4 = FUN_0c200298();
  if (iVar4 != 0) {
    fStack_38 = (float)FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
  }
  iVar3 = FUN_0c1ff808(param_2,0x2cc682a0);
  if (iVar3 == 0) {
    fVar5 = fStack_34;
    if (fStack_38 != 0.0) {
      fVar5 = 336.0 / (fStack_38 * 128.0);
    }
    goto LAB_0c6ad07c;
  }
  iVar4 = FUN_0c200298();
  if (iVar4 == 0) {
    iVar3 = FUN_0c200298(iVar3);
    if (iVar3 != 0) {
      fVar5 = 1.0;
LAB_0c6acfa2:
      uVar11 = FUN_0ca9d35c(fVar5);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0ca9d40c((int)uVar11,uVar10,0,0x40700000);
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar2 = (undefined4)uVar12;
      iVar3 = FUN_0ca9d940(uVar2,uVar7,0xffffffff,0x7fefffff);
      if ((iVar3 == 0) && (iVar3 = FUN_0ca9d92c(uVar2,uVar7,0xffffffff,0x7fefffff), iVar3 == 0)) {
        uVar11 = norflash_calib_magic_word_valid_4(0,0x40700000,(int)uVar11,uVar10);
        uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar10 = (undefined4)uVar11;
        iVar3 = FUN_0ca9d940(uVar10,uVar8,0xffffffff,0x7fefffff);
        if ((iVar3 == 0) &&
           ((((iVar3 = FUN_0ca9d92c(uVar10,uVar8,0xffffffff,0x7fefffff), iVar3 == 0 &&
              (iVar3 = FUN_0ca9d904(uVar2,uVar7,0xe0000000,0x47efffff), iVar3 != 0)) &&
             (iVar3 = FUN_0ca9d904(uVar10,uVar8,0xe0000000,0x47efffff), iVar3 != 0)) &&
            ((fVar5 * 256.0 <= 3.4028235e+38 && (256.0 / fVar5 <= 3.4028235e+38)))))) {
          uVar11 = FUN_0ca9d35c(fVar5 * 256.0);
          iVar3 = FUN_0ca9d904((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xffc00000,0x41dfffff);
          if (iVar3 != 0) {
            uVar11 = FUN_0ca9d35c(256.0 / fVar5);
            iVar3 = FUN_0ca9d904((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xffc00000,0x41dfffff)
            ;
            if (iVar3 != 0) goto LAB_0c6ad07c;
          }
        }
      }
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x20);
    uVar6 = *(uint *)(iVar3 + 0x24);
    iVar3 = FUN_0c200298(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca9d940(uVar2,uVar6 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((((iVar3 == 0) &&
           (iVar3 = FUN_0ca9d92c(uVar2,uVar6 & 0x7fffffff,0xffffffff,0x7fefffff), iVar3 == 0)) &&
          (iVar3 = FUN_0ca9d918(uVar2,uVar6,0,0), iVar3 != 0)) &&
         (((iVar3 = FUN_0ca9d904(uVar2,uVar6,0xe0000000,0x47efffff), iVar3 != 0 &&
           (fVar5 = (float)FUN_0ca9d9fc(uVar2,uVar6), ABS(fVar5) <= 3.4028235e+38)) &&
          ((iVar3 = FUN_0ca9d8dc(uVar2,uVar6,0,0), iVar3 != 0 || (fVar5 != 0.0)))))) {
        if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) goto LAB_0c6ad07c;
        goto LAB_0c6acfa2;
      }
    }
  }
  fVar5 = 1.0;
LAB_0c6ad07c:
  fStack_34 = fVar5;
  (**(code **)(iVar1 + 0x20))(&fStack_48);
  return 1;
}



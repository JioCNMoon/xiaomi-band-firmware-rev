// FUN_0c8e771c @ 0xc8e771c  (thumb)

void FUN_0c8e771c(int *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  
  uVar2 = func_0x0ca01068(param_3);
  uVar3 = func_0x0ca004b0(param_3);
  iVar4 = func_0x0ca001a0(param_3);
  uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x2cc) + 4);
  switch(uVar2) {
  case 0x10:
    iVar4 = func_0x0ca00f78();
    iVar7 = func_0x0ca010e0();
    if (iVar7 != 2) {
      *(undefined1 *)(param_1 + 9) = 1;
      func_0x0ca00c68(uVar10,uVar3);
      func_0x0ca00540(uVar10,1);
      if (iVar4 != 0) {
        func_0x0ca011d0(iVar4);
      }
      func_0x0ca00190(uVar3,2);
    }
    uVar6 = param_2[1];
    if (uVar6 == 0) {
      return;
    }
    uVar9 = uVar6 - 1;
    uVar5 = 0xc714a0c3;
    if ((uVar6 & uVar9) == 0) {
      uVar5 = uVar9 & 0xc714a0c3;
      iVar4 = uVar5 << 2;
    }
    else if (uVar6 < 0xc714a0c4) {
      uVar5 = 0xc714a0c3 - uVar6 * (0xc714a0c3 / uVar6);
      iVar4 = uVar5 * 4;
    }
    else {
      iVar4 = 0x1c52830c;
    }
    if (*(int **)(*param_2 + iVar4) == (int *)0x0) {
      return;
    }
    piVar8 = (int *)**(int **)(*param_2 + iVar4);
    if (piVar8 == (int *)0x0) {
      return;
    }
    if ((uVar6 & uVar9) != 0) {
      do {
        uVar9 = piVar8[1];
        if (uVar9 == 0xc714a0c3) {
          if (piVar8[2] == 1 && piVar8[3] == 0) {
code_r0x0c8e7a22:
            iStack_50 = 1;
            iStack_4c = 0;
            puStack_48 = &uStack_40;
            uStack_44 = 0;
            (*(code *)piVar8[6])(param_1[1],&iStack_50);
            return;
          }
        }
        else {
          if (uVar6 <= uVar9) {
            uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
          }
          if (uVar5 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      if (piVar8[1] == 0xc714a0c3) {
        if (piVar8[2] == 1 && piVar8[3] == 0) goto code_r0x0c8e7a22;
      }
      else if (uVar5 != (uVar9 & piVar8[1])) {
        return;
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) {
        return;
      }
    } while( true );
  case 0x11:
    *(undefined1 *)(param_1 + 9) = 0;
    func_0x0ca00c68(uVar10,0);
    func_0x0ca000c0(uVar10,1);
    func_0x0ca00b50(0,uVar3);
    func_0x0ca00190(uVar3,0,0x60000);
    return;
  default:
    return;
  case 0x18:
    FUN_0c8e75f0(param_3);
    return;
  case 0x1e:
    iVar4 = func_0x0ca012e0(uVar10);
    if (iVar4 == 0xffff) {
      return;
    }
    iStack_4c = func_0x0ca004c0(uVar10,iVar4);
    if (iStack_4c == 0) {
      return;
    }
    uVar6 = param_2[1];
    if (uVar6 == 0) {
      return;
    }
    uVar9 = uVar6 - 1;
    uVar5 = 0xd772f1da;
    if ((uVar6 & uVar9) == 0) {
      uVar5 = uVar9 & 0xd772f1da;
      iVar4 = uVar5 << 2;
    }
    else if (uVar6 < 0xd772f1db) {
      uVar5 = 0xd772f1da - uVar6 * (0xd772f1da / uVar6);
      iVar4 = uVar5 * 4;
    }
    else {
      iVar4 = 0x5dcbc768;
    }
    if (*(int **)(*param_2 + iVar4) == (int *)0x0) {
      return;
    }
    piVar8 = (int *)**(int **)(*param_2 + iVar4);
    if (piVar8 == (int *)0x0) {
      return;
    }
    if ((uVar6 & uVar9) != 0) {
      do {
        uVar9 = piVar8[1];
        if (uVar9 == 0xd772f1da) {
          if (piVar8[2] == 0x400 && piVar8[3] == 0) {
code_r0x0c8e7986:
            iVar4 = param_1[1];
            if ((int)((uint)*(byte *)(iVar4 + 0x268) << 0x1f) < 0) {
              iStack_50 = *(int *)(iVar4 + 0x270);
            }
            else {
              iStack_50 = iVar4 + 0x269;
            }
            if (*(code **)(*param_1 + 0x10) == (code *)&UNK_0c9a68b1) {
              uVar1 = 0;
            }
            else {
              uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
              iVar4 = param_1[1];
            }
            uStack_40 = 0x400;
            uStack_3c = 0;
            puStack_48 = (undefined4 *)CONCAT31(puStack_48._1_3_,uVar1);
            uStack_34 = 0;
            puStack_38 = (undefined1 *)&iStack_50;
            (*(code *)piVar8[6])(iVar4,&uStack_40);
            return;
          }
        }
        else {
          if (uVar6 <= uVar9) {
            uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
          }
          if (uVar5 != uVar9) {
            return;
          }
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      if (piVar8[1] == 0xd772f1da) {
        if (piVar8[2] == 0x400 && piVar8[3] == 0) goto code_r0x0c8e7986;
      }
      else if (uVar5 != (uVar9 & piVar8[1])) {
        return;
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) {
        return;
      }
    } while( true );
  case 0x21:
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      uVar5 = uVar6 - 1;
      uVar9 = 0xf9766c36;
      if ((uVar6 & uVar5) == 0) {
        uVar9 = uVar5 & 0xf9766c36;
        iVar7 = uVar9 << 2;
      }
      else if (uVar6 < 0xf9766c37) {
        uVar9 = 0xf9766c36 - uVar6 * (0xf9766c36 / uVar6);
        iVar7 = uVar9 * 4;
      }
      else {
        iVar7 = -0x1a264f28;
      }
      if ((*(int **)(*param_2 + iVar7) != (int *)0x0) &&
         (piVar8 = (int *)**(int **)(*param_2 + iVar7), piVar8 != (int *)0x0)) {
        if ((uVar6 & uVar5) == 0) {
          do {
            if (piVar8[1] == 0xf9766c36) {
              if (piVar8[2] == 0x800 && piVar8[3] == 0) goto code_r0x0c8e77f4;
            }
            else if (uVar9 != (uVar5 & piVar8[1])) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            uVar5 = piVar8[1];
            if (uVar5 == 0xf9766c36) {
              if (piVar8[2] == 0x800 && piVar8[3] == 0) goto code_r0x0c8e77f4;
            }
            else {
              if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              if (uVar9 != uVar5) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
code_r0x0c8e783a:
  func_0x0ca010e8(uVar3,0x11,iVar4);
  return;
code_r0x0c8e77f4:
  iStack_50 = param_1[1];
  if ((int)((uint)*(byte *)(iStack_50 + 0x268) << 0x1f) < 0) {
    iStack_50 = *(int *)(iStack_50 + 0x270);
  }
  else {
    iStack_50 = iStack_50 + 0x269;
  }
  iStack_4c = func_0x0ca00ee8(uVar3);
  if (*(code **)(*param_1 + 0x10) == (code *)&UNK_0c9a68b1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  uStack_34 = 0;
  uStack_40 = 0x800;
  uStack_3c = 0;
  puStack_48 = (undefined4 *)CONCAT31(puStack_48._1_3_,uVar1);
  puStack_38 = (undefined1 *)&iStack_50;
  (*(code *)piVar8[6])(param_1[1],&uStack_40);
  goto code_r0x0c8e783a;
}



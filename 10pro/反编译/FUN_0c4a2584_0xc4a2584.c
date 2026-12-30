// FUN_0c4a2584 @ 0xc4a2584  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a2584(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  FUN_0c130d20(6,0x2cbac8b0,0x2cba5818,0x2cd2556c,param_1);
  if (param_1 != 0) {
    if (piRam200d33ac == (int *)0x200d33a8) {
      FUN_0c130d20(6,0x2cbac8cc,0x2cba5818,0x2cd2556c,0);
    }
    else {
      iVar7 = 0;
      piVar3 = piRam200d33ac;
      piVar5 = (int *)piRam200d33ac[1];
      do {
        if (*(char *)((int)piVar3 + 0x51) != '\0') {
          iVar7 = iVar7 + 1;
        }
        bVar10 = piVar5 != (int *)0x200d33a8;
        piVar3 = piVar5;
        piVar5 = (int *)piVar5[1];
      } while (bVar10);
      iVar8 = iVar7;
      FUN_0c130d20(6,0x2cbac8cc,0x2cba5818,0x2cd2556c,iVar7);
      if (0 < iVar7) {
        FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25554,iVar8);
        if (iRam20112d80 == 0) {
          iRam20112d80 = func_0x0c4c8f30(uRam20112d90);
          FUN_0c3ff898(iRam20112d80,0x2010cf04,0xff,0);
          func_0x0c4c8a70(iRam20112d80,0x666666,0);
        }
        func_0x0c4c8628(iRam20112d80,0x172,0x28);
        iVar8 = iRam20112d80;
        uVar1 = FUN_0c125c38(0x2cbac8e8);
        func_0x0c4c9490(iVar8,uVar1);
        func_0x0c4c8830(iRam20112d80,2,0);
        func_0x0c4c8bf8(iRam20112d80,0);
        func_0x0c4c8ef0(iRam20112d80,uRam20112d98,0xe,0,0x1e);
        func_0x0c4c91b0(iRam20112d80,1);
        piVar3 = piRam200d33ac;
        piVar5 = (int *)piRam200d33ac[1];
        if (piRam200d33ac != (int *)0x200d33a8) {
          do {
            if ((*(char *)((int)piVar3 + 0x51) != '\0') && (piVar3[0x15] != 0)) {
              func_0x0c4c8960(piVar3[0x15],1);
            }
            bVar10 = piVar5 != (int *)0x200d33a8;
            piVar6 = (int *)piVar5[1];
            piVar3 = piVar5;
            piVar5 = piVar6;
          } while (bVar10);
          piVar9 = (int *)piVar6[1];
          piVar3 = piVar9;
          if (piVar6 != (int *)0x200d33a8) {
            do {
              piVar4 = piVar3;
              if ((*(char *)((int)piVar5 + 0x51) != '\0') && ((char)piVar5[0x14] == '\x02')) {
                iVar8 = *piVar5;
                *piVar4 = iVar8;
                *(int *)(iVar8 + 4) = piVar5[1];
                *piVar5 = 0;
                piVar5[1] = 0;
                piVar3 = piRam200d33ac;
                *piVar5 = 0x200d33a8;
                piVar5[1] = (int)piVar3;
                *piRam200d33ac = (int)piVar5;
                piVar9 = (int *)piVar5[1];
                piVar6 = piVar5;
                piRam200d33ac = piVar5;
                if (piVar5 == (int *)0x200d33a8) goto LAB_0c4a28d8;
                break;
              }
              piVar3 = (int *)piVar4[1];
              piVar5 = piVar4;
            } while (piVar4 != (int *)0x200d33a8);
            iVar8 = 0;
            do {
              if (*(char *)((int)piVar6 + 0x51) != '\0') {
                if (piVar6[0x15] != 0) {
                  func_0x0c4c8de8();
                  piVar6[0x15] = 0;
                  piVar6[0x16] = 0;
                  piVar6[0x17] = 0;
                }
                uVar1 = FUN_0c2e8f98((int)piVar6 + 9);
                FUN_0c130d20(6,0x2cbac534,0x2cba5818,0x2cd25554,uVar1,(int)piVar6 + 0xf,
                             (char)piVar6[0x14]);
                iVar2 = FUN_0c408514(uRam20112d90);
                piVar6[0x15] = iVar2;
                func_0x0c4c8628(iVar2,0x1a2,0x78);
                FUN_0c3ff898(piVar6[0x15],_FUN_0c4a289c,0xff,0x90000);
                FUN_0c408560(piVar6[0x15],0x2cba5b2c,(int)piVar6 + 0xf,0,0,0,0);
                func_0x0c4c9188(*(undefined4 *)(piVar6[0x15] + 0x34),1,0x18,0x1c);
                FUN_0c48c188(piVar6[0x15],0xeb);
                func_0x0c4c9570(piVar6[0x15],&UNK_0c56427d);
                func_0x0c4c83f0(piVar6[0x15],&UNK_0c56427d,7,piVar6);
                func_0x0c4c91b0(piVar6[0x15],1);
                iVar2 = piVar6[0x16];
                if (iVar2 == 0) {
                  iVar2 = FUN_0c988474(piVar6[0x15]);
                  piVar6[0x16] = iVar2;
                  func_0x0c4c83f8(iVar2,0);
                  func_0x0c4c8628(piVar6[0x16],0x30);
                  iVar2 = piVar6[0x16];
                }
                func_0x0c4c9570(iVar2,&UNK_0c562f25);
                func_0x0c4c83f0(piVar6[0x16],&UNK_0c562f25,7,piVar6);
                func_0x0c4c91b0(piVar6[0x16],1);
                if (piVar6[0x17] != 0) {
                  func_0x0c4c8960(piVar6[0x17],1);
                  isPrototypeOf(piVar6[0x17]);
                }
                if ((char)piVar6[0x14] == '\x02') {
                  iVar2 = piVar6[0x15];
                  func_0x0c4c8cb8(iVar2,0xd84ff,0);
                  func_0x0c4c83f8(iVar2,0xff,0);
                  uVar1 = 0x2cbac900;
LAB_0c4a27fc:
                  FUN_0c9884ec(piVar6[0x16],uVar1);
                  func_0x0c4c8ef0(piVar6[0x16],piVar6[0x15],1,0x15a,0x24);
                }
                else {
                  if ((char)piVar6[0x14] != '\x01') {
                    iVar2 = piVar6[0x15];
                    func_0x0c4c8cb8(iVar2,0x222222,0);
                    func_0x0c4c83f8(iVar2,0xff,0);
                    uVar1 = 0x2cbac560;
                    goto LAB_0c4a27fc;
                  }
                  func_0x0c4c8960(piVar6[0x16]);
                  iVar2 = piVar6[0x17];
                  if (iVar2 == 0) {
                    iVar2 = lineNumber(piVar6[0x15]);
                    piVar6[0x17] = iVar2;
                  }
                  func_0x0c4c91b0(iVar2,1);
                  hasOwnProperty(piVar6[0x17]);
                  func_0x0c4c7d08(piVar6[0x17],0x99,0);
                  iVar2 = piVar6[0x17];
                  if (*(int *)(iVar2 + 0x44) != 0) {
                    func_0x0c4c81b8(iVar2,0x2400 / *(int *)(iVar2 + 0x44));
                    iVar2 = piVar6[0x17];
                  }
                  func_0x0c4c8ef0(iVar2,piVar6[0x15],1,0x15a,0x1c);
                }
                if (iVar8 == 0) {
                  func_0x0c4c8ef0(piVar6[0x15],iRam20112d80,0xe,0,10);
                }
                else {
                  func_0x0c4c8ef0(piVar6[0x15],iVar8,0xe,0,8);
                }
                iVar8 = piVar6[0x15];
              }
              bVar10 = piVar9 != (int *)0x200d33a8;
              piVar6 = piVar9;
              piVar9 = (int *)piVar9[1];
            } while (bVar10);
          }
        }
LAB_0c4a28d8:
        FUN_0c4a1420(iVar7 * 0x80 + 0x148);
        return;
      }
    }
    if (iRam20112d80 != 0) {
      func_0x0c4c8960(iRam20112d80,1);
    }
    piVar5 = (int *)piRam200d33ac[1];
    piVar3 = piRam200d33ac;
    while (piVar6 = piVar5, piVar3 != (int *)0x200d33a8) {
      if ((*(char *)((int)piVar3 + 0x51) != '\0') && (piVar3[0x15] != 0)) {
        func_0x0c4c8960(piVar3[0x15],1);
      }
      piVar5 = (int *)piVar6[1];
      piVar3 = piVar6;
    }
    FUN_0c4a1420(0x100);
  }
  return;
}



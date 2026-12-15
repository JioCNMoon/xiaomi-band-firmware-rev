// FUN_0cab9fb4 @ 0xcab9fb4  (thumb)

undefined4
FUN_0cab9fb4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  code *pcVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = param_1 + 0x174;
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x260));
  puVar3 = (undefined4 *)FUN_0caba878(iVar11,param_2);
  piVar4 = (int *)FUN_0c914f04(1,0xc);
  if (piVar4 == (int *)0x0) {
    iVar11 = FUN_0caaf2b4(0x2cd07444);
    if (iVar11 != 0) {
      uVar10 = FUN_0caba910(puVar3);
      FUN_0c1e805c(0x2cd0bae8,uVar10);
    }
  }
  else {
    piVar5 = (int *)FUN_0c914f04(1,0xc);
    if (piVar5 != (int *)0x0) {
      iVar6 = FUN_0caaf5e8(param_3);
      *(short *)(piVar4 + 1) = (short)param_4;
      *piVar4 = iVar6;
      *(undefined2 *)((int)piVar4 + 6) = param_5;
      iVar6 = FUN_0caaf644(param_3);
      func_0x0cbbb388(piVar4 + 2,param_4 + iVar6,2);
      func_0x0cbbb388((int)piVar4 + 10,param_4 + iVar6 + 2);
      uVar7 = FUN_0caaf2b4(0x2cd07444);
      if (uVar7 < 4) {
        uVar7 = FUN_0caaf2b4(0x2cd07444);
      }
      else {
        FUN_0c1e805c(0x2cd0b7d4,*(undefined2 *)((int)piVar4 + 6),*(undefined2 *)((int)piVar4 + 10),
                     (short)piVar4[2]);
        uVar7 = FUN_0caaf2b4(0x2cd07444);
      }
      if (uVar7 < 4) {
        sVar2 = *(short *)((int)piVar4 + 10);
      }
      else {
        uVar10 = FUN_0caba910(puVar3);
        FUN_0c1e805c(0x2cd0b800,uVar10);
        sVar2 = *(short *)((int)piVar4 + 10);
      }
      if (sVar2 == 1) {
        if (*(ushort *)((int)piVar4 + 6) < 0x1a) {
          iVar11 = FUN_0caaf2b4(0x2cd07444);
          if (iVar11 != 0) {
            FUN_0c1e805c(0x2cd0b820,*(undefined2 *)((int)piVar4 + 6));
          }
        }
        else {
          if (*piVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xcaba470);
            (*pcVar1)();
          }
          iVar6 = FUN_0caaf644();
          iVar12 = *(ushort *)(piVar4 + 1) + 4;
          iVar8 = iVar6 + iVar12;
          if (*(char *)(iVar6 + iVar12) == '\0') {
            *piVar5 = (int)piVar4;
            FUN_0caba98c(puVar3,piVar5);
            iVar9 = FUN_0caba8b4(puVar3);
            if (iVar9 == -1) {
              uVar7 = FUN_0caaf2b4(0x2cd07444);
              if (3 < uVar7) {
                FUN_0c1e805c(0x2cd0b894);
              }
              iVar11 = iVar8 + 2;
              FUN_0c1e8080(0x2cd0b8cc,iVar11,0x10);
              FUN_0c1e7328(puVar3 + 0xd,0xcab97b1,0);
              FUN_0c1e73e0(puVar3[0xd],45000,puVar3);
              uVar10 = FUN_0caac59c();
              puVar3[1] = uVar10;
              *puVar3 = 0xfffffffe;
              puVar3[0xc] = 0;
              *(undefined1 *)((int)puVar3 + 0x39) = 0;
              *(undefined2 *)((int)puVar3 + 0x3a) = 1;
              *(short *)(puVar3 + 0xf) = (short)piVar4[2];
              FUN_0caac5c0(puVar3);
              uVar10 = FUN_0c1e8138();
              puVar3[8] = uVar10;
              func_0x0cbbb388((int)puVar3 + 0x51,iVar11,0x10);
              puVar3[0x13] = *(undefined4 *)(iVar8 + 0x12);
              uVar10 = FUN_0c1e81b8(1,*(undefined1 *)(iVar8 + 1),iVar11,0x10,
                                    *(undefined4 *)(iVar8 + 0x12),puVar3[1],0,
                                    *(byte *)(iVar6 + iVar12) >> 4,0xcab9ad5);
              FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
              return uVar10;
            }
            if (puVar3[0x11] == 0) {
              iVar6 = FUN_0caba8f0(puVar3);
              if (iVar6 == 3) {
                FUN_0caba8d0(puVar3,0);
                uVar7 = FUN_0caaf2b4(0x2cd07444);
                if (2 < uVar7) {
                  FUN_0c1e805c(0x2cd0b94c);
                }
                FUN_0c1e73e0(puVar3[0xd],45000,puVar3);
                uVar10 = FUN_0c1e8138();
                puVar3[8] = uVar10;
                *(undefined2 *)((int)puVar3 + 0x3a) = 1;
                *(short *)(puVar3 + 0xf) = (short)piVar4[2];
                FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
                if ((iVar11 != puVar3[0x1c]) && (iVar6 = FUN_0caaf2b4(0x2cd07444), iVar6 != 0)) {
                  FUN_0c1e805c(0x2cd0b980,puVar3[0x1c],iVar11);
                }
                iVar11 = FUN_0cab97dc(puVar3,piVar5);
                if (iVar11 != 0) {
                  iVar6 = FUN_0caaf2b4(0x2cd07444);
                  if (iVar6 != 0) {
                    FUN_0c1e805c(0x2cd0b9ac,iVar11);
                  }
                  FUN_0cabae2c(puVar3,iVar9,2);
                  return 0xffffffff;
                }
                return 0;
              }
              iVar11 = FUN_0caaf2b4(0x2cd07444);
              if (iVar11 != 0) {
                FUN_0c1e805c(0x2cd0b91c,*(undefined1 *)((int)puVar3 + 0x39));
              }
            }
            else {
              iVar11 = FUN_0caaf2b4(0x2cd07444);
              if (iVar11 != 0) {
                FUN_0c1e805c(0x2cd0b8e0,puVar3[0x11]);
              }
            }
            FUN_0caba690(puVar3,piVar5);
            FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
            return 0xffffffff;
          }
          iVar11 = FUN_0caaf2b4(0x2cd07444);
          if (iVar11 != 0) {
            FUN_0c1e805c(0x2cd0b854,*(undefined1 *)(iVar6 + iVar12));
          }
        }
      }
      else {
        iVar6 = FUN_0caba8f0(puVar3);
        if (iVar6 == 3) {
          iVar11 = FUN_0caaf2b4(0x2cd07444);
          if (iVar11 != 0) {
            FUN_0c1e805c(0x2cd0b9dc,*(undefined2 *)((int)piVar4 + 10));
          }
        }
        else {
          iVar6 = FUN_0caba8b4(puVar3);
          if (iVar6 == -1) {
            iVar11 = FUN_0caaf2b4(0x2cd07444);
            if (iVar11 != 0) {
              FUN_0c1e805c(0x2cd0ba14,*(undefined2 *)((int)piVar4 + 10));
            }
          }
          else {
            if ((short)piVar4[2] == *(short *)(puVar3 + 0xf)) {
              if ((uint)*(ushort *)((int)piVar4 + 10) != *(ushort *)((int)puVar3 + 0x3a) + 1) {
                iVar11 = FUN_0caaf2b4(0x2cd07444);
                if (iVar11 != 0) {
                  FUN_0c1e805c(0x2cd0ba80,*(ushort *)((int)puVar3 + 0x3a) + 1,
                               *(undefined2 *)((int)piVar4 + 10));
                }
                FUN_0caaf5fc(*piVar4);
                FUN_0c914ef4(piVar4);
                FUN_0c914ef4(piVar5);
                FUN_0cabaffc(*(undefined4 *)(param_1 + 0x264),(int)puVar3 + 0x51,
                             *(undefined1 *)(puVar3 + 0xe));
                uVar7 = FUN_0caaf2b4(0x2cd07444);
                if (2 < uVar7) {
                  FUN_0c1e805c(0x2cd0bab4);
                }
                FUN_0cabae2c(puVar3,iVar6,10);
                FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
                return 0xffffffff;
              }
              *(ushort *)((int)puVar3 + 0x3a) = *(ushort *)((int)piVar4 + 10);
              *piVar5 = (int)piVar4;
              FUN_0caba98c(puVar3,piVar5);
              if (*(ushort *)(piVar4 + 2) <= *(ushort *)((int)piVar4 + 10)) {
                uVar10 = FUN_0c1e8138();
                puVar3[9] = uVar10;
              }
              FUN_0c1e73e0(puVar3[0xd],45000,puVar3);
              iVar8 = FUN_0cabaa00(puVar3);
              if (iVar8 == 1) {
                iVar8 = FUN_0caba8f0(puVar3);
                if (iVar8 == 1) {
                  FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
                  if (iVar11 != puVar3[0x1c]) {
                    puVar3[0x1c] = iVar11;
                  }
                  iVar11 = FUN_0cab97dc(puVar3,piVar5);
                  if (iVar11 != 0) {
                    iVar8 = FUN_0caaf2b4(0x2cd07444);
                    if (iVar8 != 0) {
                      FUN_0c1e805c(0x2cd0b9ac,iVar11);
                    }
                    FUN_0cabae2c(puVar3,iVar6,2);
                    return 0xffffffff;
                  }
                }
                else {
                  FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
                }
              }
              else {
                FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
              }
              return 0;
            }
            iVar11 = FUN_0caaf2b4(0x2cd07444);
            if (iVar11 != 0) {
              FUN_0c1e805c(0x2cd0ba4c,*(undefined2 *)(puVar3 + 0xf),(short)piVar4[2]);
            }
          }
        }
      }
      FUN_0caaf5fc(*piVar4);
      FUN_0c914ef4(piVar4);
      FUN_0c914ef4(piVar5);
      FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
      return 0xffffffff;
    }
    iVar11 = FUN_0caaf2b4(0x2cd07444);
    if (iVar11 != 0) {
      uVar10 = FUN_0caba910(puVar3);
      FUN_0c1e805c(0x2cd0bae8,uVar10);
    }
    FUN_0caaf5fc(*piVar4);
    FUN_0c914ef4(piVar4);
  }
  FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
  return 0xffffffff;
}



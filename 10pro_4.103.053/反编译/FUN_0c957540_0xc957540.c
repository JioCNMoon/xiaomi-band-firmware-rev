// FUN_0c957540 @ 0xc957540  (thumb)

undefined4 FUN_0c957540(undefined4 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *extraout_r1;
  int *piVar6;
  uint *unaff_r8;
  bool bVar7;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == (undefined1 *)0x0) {
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccea358,0xa5,0);
    }
    else {
      piVar6 = piRam200ebc40;
      if (piRam200ebc40 != (int *)0x200ebc40) {
        do {
          if (param_1 == (undefined4 *)piVar6[2]) {
            if (*(char *)(param_1 + 2) == '\0') {
              uVar2 = FUN_0c944558(piVar6[3]);
              *param_2 = uVar2;
              return 0;
            }
            if (piVar6 == (int *)0xfffffff4) {
              FUN_0ca3dfe4(0x2ccea3c0,0x153);
              param_2 = extraout_r1;
            }
            else if (param_2 != (undefined1 *)0x0) {
              unaff_r8 = (uint *)0x200ebc48;
              do {
                bVar7 = uRam200ebc48 == 0x7fffffff;
                if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(0x200ebc48), bVar7)) {
                  uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
                }
              } while (((!bVar7) && (iVar4 = FUN_0ca67ca8(0x200ebc48), iVar4 < 0)) &&
                      ((iVar4 == -4 || (iVar4 == -0x7d))));
              bVar1 = *(byte *)((int)piVar6 + 0x15);
              for (piVar6 = (int *)iRam200ebc58; piVar6 != (int *)0x200ebc58;
                  piVar6 = (int *)*piVar6) {
                uVar3 = FUN_0c9444f0(piVar6[-1]);
                if (uVar3 == bVar1) {
                  iVar4 = FUN_0c944558(piVar6[-1]);
                  *param_2 = (char)iVar4;
                  if (iVar4 == 0) {
                    iVar5 = piVar6[-3];
                    if (iVar5 < 1) goto LAB_0c957c92;
                  }
                  else {
                    iVar5 = piVar6[-3];
                    if (0 < iVar5) goto LAB_0c957c92;
                  }
                  iVar4 = FUN_0ca4ef40(3,0,0x2ccea4d8,0x2ce0da78,0x2ccea418,iVar4,iVar5);
LAB_0c957c92:
                  ExclusiveAccess(0x200ebc48);
                  bVar7 = uRam200ebc48 != (uRam200ebc48 & 0x7fffffff);
                  if (!bVar7) {
                    uRam200ebc48 = 0x7fffffff;
                    iVar4 = 0;
                  }
                  if (bVar7 || iVar4 != 0) {
                    FUN_0ca67ffc(0x200ebc48);
                  }
                  return 0;
                }
              }
LAB_0c957ce8:
              iVar4 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da78,0x2ccea418);
              ExclusiveAccess(unaff_r8);
              bVar7 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
              if (!bVar7) {
                *unaff_r8 = 0x7fffffff;
                iVar4 = 0;
              }
              if (bVar7 || iVar4 != 0) {
                FUN_0ca67ffc(0x200ebc48);
              }
              return 0xffffffea;
            }
            FUN_0ca3dfe4(0x2ccea3c0,0x154,param_2);
            goto LAB_0c957ce8;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x200ebc40);
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da28,0x2ccea2e4,*param_1);
  }
  return 0xffffffea;
}



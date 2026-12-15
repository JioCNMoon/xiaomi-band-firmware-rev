// FUN_0c9574e0 @ 0xc9574e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9445bc) */

uint FUN_0c9574e0(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *unaff_r9;
  bool bVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar4 = piRam200ebc40;
  if (piRam200ebc40 != (int *)0x200ebc40) {
    do {
      if (param_1 == (undefined4 *)piVar4[2]) {
        if (*(char *)(param_1 + 2) == '\0') {
          iVar3 = *(int *)piVar4[3];
          piVar5 = *(int **)(iVar3 + 0x14);
          uVar7 = (uint)*(byte *)((int *)piVar4[3] + 1) + *(int *)(iVar3 + 0xc);
          uVar2 = (**(code **)(*piVar5 + 8))(piVar5,uVar7 & 0xff,0);
          if ((int)uVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar7);
            return uVar2;
          }
          return uVar2;
        }
        if (piVar4 == (int *)0xfffffff4) {
          FUN_0ca3dfe4(0x2ccea3c0,0x12d,0);
        }
        else {
          unaff_r9 = (uint *)0x200ebc48;
          do {
            bVar8 = uRam200ebc48 == 0x7fffffff;
            if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(0x200ebc48), bVar8)) {
              uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
            }
          } while (((!bVar8) && (iVar3 = FUN_0ca67ca8(0x200ebc48), iVar3 < 0)) &&
                  ((iVar3 == -4 || (iVar3 == -0x7d))));
          bVar1 = *(byte *)((int)piVar4 + 0x15);
          for (piVar5 = (int *)iRam200ebc58; piVar5 != (int *)0x200ebc58; piVar5 = (int *)*piVar5) {
            piVar6 = piVar5 + -3;
            uVar2 = FUN_0c9444f0(piVar5[-1]);
            if (uVar2 == bVar1) {
              if ((char)piVar4[5] == '\0') {
                uVar2 = FUN_0ca4ef40(6,0,0x2ccea4a0,0x2ce0da8c,0x2ccea418,
                                     *(undefined1 *)((int)piVar4 + 0x15),*piVar6);
              }
              else {
                *(char *)(piVar4 + 5) = (char)piVar4[5] + -1;
                iVar3 = *piVar6;
                *piVar6 = iVar3 + -1;
                if (iVar3 + -1 < 1) {
                  uVar2 = FUN_0c9445a8(piVar5[-1],0);
                  uVar7 = uVar2;
                  goto LAB_0c957b58;
                }
              }
              uVar7 = 0;
LAB_0c957b58:
              ExclusiveAccess(0x200ebc48);
              bVar8 = uRam200ebc48 != (uRam200ebc48 & 0x7fffffff);
              if (!bVar8) {
                uRam200ebc48 = 0x7fffffff;
                uVar2 = 0;
              }
              if (bVar8 || uVar2 != 0) {
                FUN_0ca67ffc(0x200ebc48);
              }
              return uVar7;
            }
          }
        }
        iVar3 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da8c,0x2ccea418);
        ExclusiveAccess(unaff_r9);
        bVar8 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
        if (!bVar8) {
          *unaff_r9 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar8 || iVar3 != 0) {
          FUN_0ca67ffc(0x200ebc48);
        }
        return 0xffffffea;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x200ebc40);
  }
  FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da3c,0x2ccea2e4,*param_1);
  return 0xffffffea;
}



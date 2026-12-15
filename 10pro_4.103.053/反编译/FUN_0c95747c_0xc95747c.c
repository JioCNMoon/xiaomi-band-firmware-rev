// FUN_0c95747c @ 0xc95747c  (thumb)

uint FUN_0c95747c(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *unaff_r8;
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
          uVar2 = (**(code **)(*piVar5 + 8))(piVar5,uVar7 & 0xff,1);
          if (-1 < (int)uVar2) {
            return uVar2;
          }
          FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar7);
          return uVar2;
        }
        if (piVar4 == (int *)0xfffffff4) {
          FUN_0ca3dfe4(0x2ccea3c0,0x10d,0);
        }
        else {
          unaff_r8 = (uint *)0x200ebc48;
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
              if (*piVar6 < 1) {
                uVar2 = FUN_0c9445a8(piVar5[-1],1);
                uVar7 = uVar2;
              }
              else {
                uVar7 = 0;
              }
              if ((char)piVar4[5] == '\0') {
                *(undefined1 *)(piVar4 + 5) = 1;
                *piVar6 = *piVar6 + 1;
              }
              ExclusiveAccess(0x200ebc48);
              bVar8 = uRam200ebc48 == (uRam200ebc48 & 0x7fffffff);
              if (bVar8) {
                uRam200ebc48 = 0x7fffffff;
                uVar2 = 0;
              }
              if (bVar8 && uVar2 == 0) {
                return uVar7;
              }
              FUN_0ca67ffc(0x200ebc48);
              return uVar7;
            }
          }
        }
        iVar3 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da9c,0x2ccea418);
        ExclusiveAccess(unaff_r8);
        bVar8 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
        if (!bVar8) {
          *unaff_r8 = 0x7fffffff;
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
  FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da50,0x2ccea2e4,*param_1);
  return 0xffffffea;
}



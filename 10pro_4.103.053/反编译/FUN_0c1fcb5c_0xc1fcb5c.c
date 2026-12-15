// FUN_0c1fcb5c @ 0xc1fcb5c  (thumb)

undefined4 * FUN_0c1fcb5c(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint *unaff_r8;
  bool bVar9;
  
  puVar3 = (undefined4 *)FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd800c);
  puRam20100bd4 = (undefined4 *)FUN_0c9f4e44(0x2cbd7cfc);
  if (puRam20100bd4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd8014,0x2cd800b8,0x2cca40b8,0);
    if (param_2 != 0) {
      puVar4 = puRam20100bd4;
      if (puRam20100bd4 == (undefined4 *)0x0) goto LAB_0c1fcbc4;
      goto LAB_0c1fcbb0;
    }
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c1fcb82;
  }
  else {
    if (param_2 != 0) {
LAB_0c1fcbb0:
      FUN_0c9f5058();
      puVar4 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cbd8044,0x2cd800b8,0x2cca40b8);
LAB_0c1fcbc4:
      if (puVar3 == (undefined4 *)0x0) {
        return puVar4;
      }
      piVar2 = piRam200ebc40;
      if (puVar3 == (undefined4 *)0x0) {
        return puVar3;
      }
      while( true ) {
        if (piVar2 == (int *)0x200ebc40) {
          FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da50,0x2ccea2e4,*puVar3);
          return (undefined4 *)0xffffffea;
        }
        if (puVar3 == (undefined4 *)piVar2[2]) break;
        piVar2 = (int *)*piVar2;
      }
      if (*(char *)(puVar3 + 2) != '\0') {
        if (piVar2 == (int *)0xfffffff4) {
          FUN_0ca3dfe4(0x2ccea3c0,0x10d,0);
        }
        else {
          unaff_r8 = (uint *)0x200ebc48;
          do {
            bVar9 = uRam200ebc48 == 0x7fffffff;
            if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(0x200ebc48), bVar9)) {
              uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
            }
          } while (((!bVar9) && (iVar5 = FUN_0ca67ca8(0x200ebc48), iVar5 < 0)) &&
                  ((iVar5 == -4 || (iVar5 == -0x7d))));
          bVar1 = *(byte *)((int)piVar2 + 0x15);
          for (piVar6 = (int *)iRam200ebc58; piVar6 != (int *)0x200ebc58; piVar6 = (int *)*piVar6) {
            piVar7 = piVar6 + -3;
            puVar3 = (undefined4 *)FUN_0c9444f0(piVar6[-1]);
            if (puVar3 == (undefined4 *)(uint)bVar1) {
              if (*piVar7 < 1) {
                puVar3 = (undefined4 *)FUN_0c9445a8(piVar6[-1],1);
                puVar4 = puVar3;
              }
              else {
                puVar4 = (undefined4 *)0x0;
              }
              if (*(char *)(piVar2 + 5) == '\0') {
                *(undefined1 *)(piVar2 + 5) = 1;
                *piVar7 = *piVar7 + 1;
              }
              ExclusiveAccess(0x200ebc48);
              bVar9 = uRam200ebc48 == (uRam200ebc48 & 0x7fffffff);
              if (bVar9) {
                uRam200ebc48 = 0x7fffffff;
                puVar3 = (undefined4 *)0x0;
              }
              if (bVar9 && puVar3 == (undefined4 *)0x0) {
                return puVar4;
              }
              FUN_0ca67ffc(0x200ebc48);
              return puVar4;
            }
          }
        }
        iVar5 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da9c,0x2ccea418);
        ExclusiveAccess(unaff_r8);
        bVar9 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
        if (!bVar9) {
          *unaff_r8 = 0x7fffffff;
          iVar5 = 0;
        }
        if (bVar9 || iVar5 != 0) {
          FUN_0ca67ffc(0x200ebc48);
        }
        return (undefined4 *)0xffffffea;
      }
      iVar5 = *(int *)piVar2[3];
      piVar6 = *(int **)(iVar5 + 0x14);
      uVar8 = (uint)*(byte *)((int *)piVar2[3] + 1) + *(int *)(iVar5 + 0xc);
      puVar3 = (undefined4 *)(**(code **)(*piVar6 + 8))(piVar6,uVar8 & 0xff,1);
      if ((int)puVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar8);
        return puVar3;
      }
      return puVar3;
    }
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c1fcb92;
LAB_0c1fcb82:
    FUN_0c9574e0(puVar3);
  }
  if (puRam20100bd4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_0c1fcb92:
  FUN_0c9f4d60();
  puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cbd8078,0x2cd800b8,0x2cca40b8);
  return puVar3;
}



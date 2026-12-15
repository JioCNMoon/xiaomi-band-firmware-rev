// FUN_0c1fc9cc @ 0xc1fc9cc  (thumb)

uint FUN_0c1fc9cc(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *unaff_r8;
  uint *unaff_r9;
  bool bVar9;
  
  puVar2 = (undefined4 *)FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd508c);
  if (puVar2 == (undefined4 *)0x0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cbd7f34,0x2cd800fc,0x2cca40b8);
    return uVar5;
  }
  if (param_2 == 0) {
    piVar4 = piRam200ebc40;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    while( true ) {
      if (piVar4 == (int *)0x200ebc40) {
        FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da3c,0x2ccea2e4,*puVar2);
        return 0xffffffea;
      }
      if (puVar2 == (undefined4 *)piVar4[2]) break;
      piVar4 = (int *)*piVar4;
    }
    if (*(char *)(puVar2 + 2) != '\0') {
      if (piVar4 == (int *)0xfffffff4) {
        FUN_0ca3dfe4(0x2ccea3c0,0x12d,0);
      }
      else {
        unaff_r9 = (uint *)0x200ebc48;
        do {
          bVar9 = uRam200ebc48 == 0x7fffffff;
          if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(0x200ebc48), bVar9)) {
            uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
          }
        } while (((!bVar9) && (iVar6 = FUN_0ca67ca8(0x200ebc48), iVar6 < 0)) &&
                ((iVar6 == -4 || (iVar6 == -0x7d))));
        bVar1 = *(byte *)((int)piVar4 + 0x15);
        for (piVar7 = (int *)iRam200ebc58; piVar7 != (int *)0x200ebc58; piVar7 = (int *)*piVar7) {
          piVar8 = piVar7 + -3;
          uVar5 = FUN_0c9444f0(piVar7[-1]);
          if (uVar5 == bVar1) {
            if ((char)piVar4[5] == '\0') {
              uVar5 = FUN_0ca4ef40(6,0,0x2ccea4a0,0x2ce0da8c,0x2ccea418,
                                   *(undefined1 *)((int)piVar4 + 0x15),*piVar8);
            }
            else {
              *(char *)(piVar4 + 5) = (char)piVar4[5] + -1;
              iVar6 = *piVar8;
              *piVar8 = iVar6 + -1;
              if (iVar6 + -1 < 1) {
                uVar5 = FUN_0c9445a8(piVar7[-1],0);
                uVar3 = uVar5;
                goto LAB_0c957b58;
              }
            }
            uVar3 = 0;
LAB_0c957b58:
            ExclusiveAccess(0x200ebc48);
            bVar9 = uRam200ebc48 == (uRam200ebc48 & 0x7fffffff);
            if (bVar9) {
              uRam200ebc48 = 0x7fffffff;
              uVar5 = 0;
            }
            if (bVar9 && uVar5 == 0) {
              return uVar3;
            }
            FUN_0ca67ffc(0x200ebc48);
            return uVar3;
          }
        }
      }
      iVar6 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da8c,0x2ccea418);
      ExclusiveAccess(unaff_r9);
      bVar9 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
      if (!bVar9) {
        *unaff_r9 = 0x7fffffff;
        iVar6 = 0;
      }
      if (bVar9 || iVar6 != 0) {
        FUN_0ca67ffc(0x200ebc48);
      }
      return 0xffffffea;
    }
    piVar4 = (int *)piVar4[3];
    iVar6 = 0;
  }
  else {
    piVar4 = piRam200ebc40;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    while( true ) {
      if (piVar4 == (int *)0x200ebc40) {
        FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da50,0x2ccea2e4,*puVar2);
        return 0xffffffea;
      }
      if (puVar2 == (undefined4 *)piVar4[2]) break;
      piVar4 = (int *)*piVar4;
    }
    if (*(char *)(puVar2 + 2) != '\0') {
      if (piVar4 == (int *)0xfffffff4) {
        FUN_0ca3dfe4(0x2ccea3c0,0x10d,0);
      }
      else {
        unaff_r8 = (uint *)0x200ebc48;
        do {
          bVar9 = uRam200ebc48 == 0x7fffffff;
          if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(0x200ebc48), bVar9)) {
            uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
          }
        } while (((!bVar9) && (iVar6 = FUN_0ca67ca8(0x200ebc48), iVar6 < 0)) &&
                ((iVar6 == -4 || (iVar6 == -0x7d))));
        bVar1 = *(byte *)((int)piVar4 + 0x15);
        for (piVar7 = (int *)iRam200ebc58; piVar7 != (int *)0x200ebc58; piVar7 = (int *)*piVar7) {
          piVar8 = piVar7 + -3;
          uVar5 = FUN_0c9444f0(piVar7[-1]);
          if (uVar5 == bVar1) {
            if (*piVar8 < 1) {
              uVar5 = FUN_0c9445a8(piVar7[-1],1);
              uVar3 = uVar5;
            }
            else {
              uVar3 = 0;
            }
            if (*(char *)(piVar4 + 5) == '\0') {
              *(undefined1 *)(piVar4 + 5) = 1;
              *piVar8 = *piVar8 + 1;
            }
            ExclusiveAccess(0x200ebc48);
            bVar9 = uRam200ebc48 == (uRam200ebc48 & 0x7fffffff);
            if (bVar9) {
              uRam200ebc48 = 0x7fffffff;
              uVar5 = 0;
            }
            if (bVar9 && uVar5 == 0) {
              return uVar3;
            }
            FUN_0ca67ffc(0x200ebc48);
            return uVar3;
          }
        }
      }
      iVar6 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da9c,0x2ccea418);
      ExclusiveAccess(unaff_r8);
      bVar9 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
      if (!bVar9) {
        *unaff_r8 = 0x7fffffff;
        iVar6 = 0;
      }
      if (bVar9 || iVar6 != 0) {
        FUN_0ca67ffc(0x200ebc48);
      }
      return 0xffffffea;
    }
    iVar6 = 1;
    piVar4 = (int *)piVar4[3];
  }
  piVar7 = *(int **)(*piVar4 + 0x14);
  uVar5 = (uint)*(byte *)(piVar4 + 1) + *(int *)(*piVar4 + 0xc);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  uVar3 = (**(code **)(*piVar7 + 8))(piVar7,uVar5 & 0xff,iVar6);
  if ((int)uVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar5);
    return uVar3;
  }
  return uVar3;
}



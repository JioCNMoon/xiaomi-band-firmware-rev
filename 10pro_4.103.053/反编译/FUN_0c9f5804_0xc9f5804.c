// FUN_0c9f5804 @ 0xc9f5804  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9f5804(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  uint *unaff_r4;
  int *piVar7;
  uint uVar8;
  undefined4 unaff_r7;
  uint *puVar9;
  int in_r12;
  undefined4 in_lr;
  bool bVar10;
  undefined4 *puVar11;
  
  puVar9 = (uint *)(param_1 + 0x58);
  FUN_0ca42594(puVar9);
  piVar1 = (int *)(param_1 + 0x6c);
  piVar7 = (int *)*piVar1;
joined_r0x0c9f581c:
  if (piVar7 == piVar1) {
LAB_0c9f5844:
    uVar6 = *puVar9 & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar6) {
      unaff_r4 = puVar9;
      if (*(int *)(param_1 + 0x68) != 0) {
        iVar5 = *(int *)(param_1 + 0x68) + -1;
        *(int *)(param_1 + 0x68) = iVar5;
        if (iVar5 == 0) {
          ExclusiveAccess(puVar9);
          bVar10 = *puVar9 == (*puVar9 & 0x7fffffff);
          if (bVar10) {
            *puVar9 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar10 || in_r12 != 0) {
            iVar5 = FUN_0ca67ffc();
            if (iVar5 < 0) {
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
              return iVar5;
            }
            return iVar5;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar6,param_4,unaff_r4,unaff_r7,in_lr);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
    puVar11 = (undefined4 *)(extraout_r1 + 8);
    *puVar11 = 0;
    uVar6 = uRam0000000b & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar8 == uVar6) {
      *puVar11 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar10 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar10) {
        uRam0000000b = 0x7fffffff;
        uVar8 = 0;
      }
      if (!bVar10 || uVar8 != 0) {
        iVar5 = FUN_0ca67ffc();
        if (iVar5 < 0) {
          uRam0000001b = *puVar11;
          return iVar5;
        }
        return iVar5;
      }
    }
    return 0;
  }
  piVar3 = piVar7 + 6;
  iVar5 = *piVar3;
  do {
    if (iVar5 < 1) {
      iVar5 = *piVar3;
      if (piVar7[7] << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (iVar5 < 0) {
LAB_0c9f5884:
        FUN_0ca67ffc();
      }
      else if (iVar5 != 0x7fffffff) {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        if (iVar4 == iVar5) {
          *piVar3 = iVar5 + 1;
          in_r12 = 0;
        }
        if (iVar4 != iVar5 || in_r12 != 0) goto LAB_0c9f5884;
      }
    }
    param_4 = (uint)*(byte *)(piVar7 + 3) << 0x1e;
    if (param_4 < 0) break;
    piVar7 = (int *)*piVar7;
    if (piVar7 == piVar1) goto LAB_0c9f5844;
    piVar3 = piVar7 + 6;
    iVar5 = *piVar3;
  } while( true );
  FUN_0ca28594(piVar7 + 2,1);
  piVar7 = (int *)*piVar7;
  goto joined_r0x0c9f581c;
}



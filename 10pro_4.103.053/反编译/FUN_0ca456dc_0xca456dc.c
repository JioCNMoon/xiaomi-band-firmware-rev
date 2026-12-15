// FUN_0ca456dc @ 0xca456dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca45768) */
/* WARNING: Removing unreachable block (ram,0x0ca457d4) */

int FUN_0ca456dc(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x135,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    iVar2 = FUN_0ca427f4(0x13,extraout_r1,*unaff_r6);
    if ((iVar2 == 0) && ((int)((uint)bRam0000000f << 0x1f) < 0)) {
      iVar6 = *(int *)(iRam200b8060 + 0x74);
      if (iRam0000000b != 0) {
        uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x47);
        iRam0000000b = CONCAT22(uVar1,(undefined2)iRam0000000b);
        if (-1 < iRam00000017 << 0x1d) {
          return 0x16;
        }
        uVar3 = uRam00000013 & 0x7fffffff;
        if (uVar3 != 0x7fffffff) {
          if (uVar3 != 0) {
            iVar2 = FUN_0ca454d4(uVar3,0,unaff_r6[2]);
            if (iVar2 != 0) {
              uRam00000023 = 0;
              FUN_0ca6818c(0x13,1);
              if ((uRam00000013 & 0x7fffffff) == 0x7fffffff) {
                iVar2 = FUN_0ca4284c(0x13);
                return -iVar2;
              }
            }
            return 0x10;
          }
          FUN_0ca3dfe4(0x2ccfce44,0x57,0,iRam00000017 << 0x1d,iVar6,unaff_r6[3]);
        }
        iVar2 = FUN_0ca4284c(0x13);
        return -iVar2;
      }
      iRam0000000b = *(int *)(iVar6 + 0x48);
      *(undefined4 *)(iVar6 + 0x48) = 0xb;
    }
    return -iVar2;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) goto LAB_0ca45716;
  puVar5 = *(undefined4 **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0ca45704:
    puVar4 = (undefined4 *)0x0;
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
LAB_0ca4570e:
    *puVar4 = *param_1;
  }
  else {
    if (puVar5 != param_1) {
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca45704;
      } while (param_1 != puVar5);
      goto LAB_0ca4570e;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = *param_1;
  }
  *param_1 = 0;
LAB_0ca45716:
  iVar2 = FUN_0ca42794(param_1 + 2);
  return -iVar2;
}



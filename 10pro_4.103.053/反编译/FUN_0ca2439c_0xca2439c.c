// FUN_0ca2439c @ 0xca2439c  (thumb)

undefined8 FUN_0ca2439c(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint *unaff_r5;
  int in_r12;
  bool bVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if ((iVar3 == 0) ||
     (pbVar1 = *(byte **)(param_1 + 0x14), unaff_r4 = param_1, pbVar1 == (byte *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x50a,0);
    param_1 = unaff_r4;
LAB_0ca24466:
    FUN_0ca3dfe4(0x2ccf9c68,0x510,0);
  }
  else {
    unaff_r5 = (uint *)(uint)*pbVar1;
    if (unaff_r5 < (uint *)0x2) {
      unaff_r5 = *(uint **)(iVar3 + (int)unaff_r5 * 8);
      if ((unaff_r5 != (uint *)0x0) && (unaff_r5 = (uint *)unaff_r5[5], unaff_r5 != (uint *)0x0)) {
        if ((code *)unaff_r5[4] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca243dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)unaff_r5[4])(pbVar1 + 8);
          return uVar5;
        }
        unaff_r5 = (uint *)(iVar3 + 0x10);
        do {
          uVar2 = *unaff_r5;
          if (uVar2 == 0x7fffffff) {
            bVar4 = (bool)hasExclusiveAccess(unaff_r5);
            in_r12 = 1;
            if (bVar4) {
              in_r12 = 0;
              *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
            }
          }
          if ((uVar2 == 0x7fffffff && in_r12 == 0) ||
             (uVar2 = FUN_0ca67ca8(unaff_r5), -1 < (int)uVar2)) {
            if (param_5 == 1) {
              bVar4 = CARRY4(param_3,*(uint *)(param_1 + 8));
              param_3 = param_3 + *(uint *)(param_1 + 8);
              param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar4;
LAB_0ca2444c:
              if (-1 < param_4) {
                *(uint *)(param_1 + 8) = param_3;
                *(int *)(param_1 + 0xc) = param_4;
                uVar2 = param_3;
                goto LAB_0ca2441c;
              }
            }
            else {
              if (param_5 == 2) goto LAB_0ca2447e;
              if (param_5 == 0) goto LAB_0ca2444c;
            }
            param_4 = -1;
            uVar2 = 0xffffffea;
            goto LAB_0ca2441c;
          }
        } while ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83));
        param_4 = (int)uVar2 >> 0x1f;
        goto LAB_0ca24434;
      }
      goto LAB_0ca24466;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c68,0x50d,0);
LAB_0ca2447e:
  uVar2 = 0xffffffda;
  param_4 = -1;
LAB_0ca2441c:
  ExclusiveAccess(unaff_r5);
  bVar4 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar4) {
    *unaff_r5 = 0x7fffffff;
    param_1 = 0;
  }
  if (bVar4 || param_1 != 0) {
    FUN_0ca67ffc(unaff_r5);
  }
LAB_0ca24434:
  return CONCAT44(param_4,uVar2);
}



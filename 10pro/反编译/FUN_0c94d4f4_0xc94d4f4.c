// FUN_0c94d4f4 @ 0xc94d4f4  (thumb)

void FUN_0c94d4f4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint unaff_r5;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar6;
  int unaff_r10;
  uint uVar7;
  char in_NG;
  char in_OV;
  
  while( true ) {
    if (in_NG != in_OV) {
      unaff_r8 = param_3;
    }
    iVar2 = *(int *)(unaff_r10 + 0x25c);
    if ((uint)(*(int *)(unaff_r10 + 0x260) - iVar2 >> 2) <= unaff_r5) break;
    iVar2 = *(int *)(iVar2 + unaff_r5 * 4);
    unaff_r5 = unaff_r5 + 1;
    iVar6 = iVar2 + 0x228;
    FUN_0c8f917c(iVar2);
    FUN_0c8f8820(iVar6,unaff_r7[4],unaff_r7[5]);
    FUN_0c8f8558(iVar6);
    if ((int)unaff_r9 < (int)unaff_r7[6]) {
      unaff_r9 = unaff_r7[6];
    }
    param_3 = unaff_r7[7];
    in_OV = SBORROW4(unaff_r8,param_3);
    in_NG = (int)(unaff_r8 - param_3) < 0;
  }
  uVar7 = *unaff_r7;
  uVar5 = unaff_r7[1];
  puVar3 = (uint *)unaff_r7[2];
  uVar1 = unaff_r9;
  if (uVar5 == 0) {
    if ((uVar7 & 0xfd) == 0) goto LAB_0c94d530;
    if (uVar7 != 1) {
      unaff_r8 = 0;
      goto LAB_0c94d530;
    }
  }
  else {
    if (uVar5 == 2) {
      uVar1 = *puVar3;
      if ((int)unaff_r9 <= (int)*puVar3) {
        uVar1 = unaff_r9;
      }
    }
    else if (uVar5 == 1) {
      uVar1 = *puVar3;
    }
    else {
      uVar1 = 0;
    }
    if (uVar7 != 1) {
      uVar5 = *puVar3;
      if ((int)uVar5 < (int)unaff_r9) {
        if (iVar2 != *(int *)(unaff_r10 + 0x260)) {
          unaff_r8 = 0;
          unaff_r7[5] = uVar1;
          uVar1 = 0;
          unaff_r7[4] = (uint)puVar3;
          unaff_r7[2] = uVar7;
          do {
            iVar2 = *(int *)(iVar2 + uVar1 * 4);
            uVar1 = uVar1 + 1;
            iVar6 = iVar2 + 0x228;
            FUN_0c8f917c(iVar2);
            FUN_0c8f8820(iVar6,uVar5,0xffffffff);
            FUN_0c8f8558(iVar6,unaff_r7 + 6,unaff_r7 + 7);
            iVar2 = *(int *)(unaff_r10 + 0x25c);
            if ((int)unaff_r8 < (int)unaff_r7[7]) {
              unaff_r8 = unaff_r7[7];
            }
          } while (uVar1 < (uint)(*(int *)(unaff_r10 + 0x260) - iVar2 >> 2));
          puVar3 = (uint *)unaff_r7[4];
          uVar1 = unaff_r7[5];
          uVar7 = unaff_r7[2];
          goto LAB_0c94d528;
        }
      }
      else {
LAB_0c94d528:
        if ((uVar7 & 0xfd) == 0) goto LAB_0c94d530;
      }
      unaff_r8 = 0;
      goto LAB_0c94d530;
    }
  }
  unaff_r8 = *(uint *)unaff_r7[3];
LAB_0c94d530:
  puVar4 = (uint *)unaff_r7[3];
  *puVar3 = uVar1;
  *puVar4 = unaff_r8;
  return;
}



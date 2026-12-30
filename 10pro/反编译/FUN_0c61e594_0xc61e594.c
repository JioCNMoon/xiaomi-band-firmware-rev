// FUN_0c61e594 @ 0xc61e594  (thumb)

ulonglong FUN_0c61e594(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    param_2 = 0xfffffff;
    unaff_r4 = *(uint *)(param_1 + 0xc);
    iVar3 = unaff_r4 + (uVar2 + 0xfffffff) * 0x10;
    cVar1 = *(char *)(param_1 + 5);
    if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
      uVar6 = uVar2 - 1;
      if ((uVar2 != 1) && ((*(byte *)(iVar3 + -8) & 0xf) != 0)) {
        if (((cVar1 < '\0') || ((uVar2 & uVar6) == 0)) && ((uVar2 - 2 & uVar6) != 0)) {
          *(uint *)(param_1 + 8) = uVar6;
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x80;
        }
        uVar2 = uVar6;
        uVar6 = 0;
        goto LAB_0c61e5f4;
      }
      uVar8 = uVar2;
      uVar4 = 0;
      while( true ) {
        uVar5 = uVar4;
        uVar4 = uVar8 + uVar5 >> 1;
        if (uVar8 - uVar5 < 2) break;
        if ((*(byte *)(unaff_r4 + ((uVar8 + uVar5 >> 1) + 0xfffffff) * 0x10 + 8) & 0xf) == 0) {
          uVar8 = uVar4;
          uVar4 = uVar5;
        }
      }
      if (cVar1 < '\0') {
        if ((uVar2 & uVar6) != 0) {
          uVar2 = uVar2 | uVar2 >> 1;
          uVar2 = uVar2 | uVar2 >> 2;
          uVar2 = uVar2 | uVar2 >> 4;
          uVar2 = uVar2 | uVar2 >> 8;
          uVar2 = (uVar2 | uVar2 >> 0x10) + 1;
        }
      }
      else if ((uVar2 & uVar6) != 0) goto LAB_0c61e776;
      if (uVar2 >> 1 < uVar5) {
        *(uint *)(param_1 + 8) = uVar5;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x80;
      }
LAB_0c61e776:
      return (ulonglong)uVar5;
    }
    if ((cVar1 < '\0') && ((uVar2 - 1 & uVar2) != 0)) {
      uVar6 = *(byte *)(iVar3 + 0x18) & 0xf;
      if ((*(byte *)(iVar3 + 0x18) & 0xf) == 0) goto LAB_0c61e5f4;
      uVar4 = uVar2 | uVar2 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = uVar4 | uVar4 >> 0x10;
      uVar8 = uVar4 + 1;
      uVar6 = uVar2;
      uVar2 = uVar8;
      if ((*(byte *)(unaff_r4 + uVar4 * 0x10 + 8) & 0xf) == 0) {
        while( true ) {
          uVar2 = uVar6;
          uVar4 = uVar8 + uVar2 >> 1;
          if (uVar8 - uVar2 < 2) break;
          uVar6 = uVar4;
          if ((*(byte *)(unaff_r4 + ((uVar8 + uVar2 >> 1) + 0xfffffff) * 0x10 + 8) & 0xf) == 0) {
            uVar6 = uVar2;
            uVar8 = uVar4;
          }
        }
        uVar6 = 0;
        *(uint *)(param_1 + 8) = uVar2;
        goto LAB_0c61e5f4;
      }
    }
  }
  uVar6 = 0;
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (iVar3 = FUN_0c61dc5c(param_1,param_2,uVar2 + 1,0,param_4), (*(byte *)(iVar3 + 8) & 0xf) != 0))
  {
    if (uVar2 != 0) {
      unaff_r4 = uVar2;
    }
    uVar6 = 0;
    if (uVar2 == 0) {
      unaff_r4 = 1;
    }
    do {
      uVar4 = unaff_r4 * 2;
      uVar8 = uVar6 * 2 + (uint)CARRY4(unaff_r4,unaff_r4);
      iVar3 = FUN_0c61dc5c(param_1);
      iVar3 = (uint)*(byte *)(iVar3 + 8) << 0x1c;
      uVar5 = uVar4;
      uVar2 = unaff_r4;
      if (iVar3 == 0) goto LAB_0c61e670;
      unaff_r4 = uVar4;
      uVar6 = uVar8;
    } while (uVar8 < 0x40000000);
    uVar9 = FUN_0c61dc5c(param_1,iVar3,0xffffffff,0x7fffffff,param_4);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    if ((*(byte *)((int)uVar9 + 8) & 0xf) == 0) {
      uVar5 = 0xffffffff;
      uVar8 = 0x7fffffff;
      uVar2 = uVar4;
LAB_0c61e670:
      if (uVar8 - uVar6 != (uint)(uVar5 < uVar2) ||
          (uVar8 - uVar6) - (uint)(uVar5 < uVar2) < (uint)(1 < uVar5 - uVar2)) {
        do {
          while( true ) {
            uVar7 = uVar8 + uVar6 + CARRY4(uVar5,uVar2);
            uVar4 = uVar5 + uVar2 >> 1 | uVar7 * -0x80000000;
            uVar7 = uVar7 >> 1;
            uVar9 = FUN_0c61dc5c(param_1,iVar3,uVar4,uVar7);
            iVar3 = (int)((ulonglong)uVar9 >> 0x20);
            if ((*(byte *)((int)uVar9 + 8) & 0xf) != 0) break;
            uVar5 = uVar4;
            uVar8 = uVar7;
            if (uVar7 - uVar6 == (uint)(uVar4 < uVar2) &&
                (uint)(1 < uVar4 - uVar2) <= (uVar7 - uVar6) - (uint)(uVar4 < uVar2))
            goto LAB_0c61e5f4;
          }
          uVar2 = uVar4;
          uVar6 = uVar7;
        } while (uVar8 - uVar7 != (uint)(uVar5 < uVar4) ||
                 (uVar8 - uVar7) - (uint)(uVar5 < uVar4) < (uint)(1 < uVar5 - uVar4));
      }
    }
    else {
      uVar2 = 0xffffffff;
      uVar6 = 0x7fffffff;
    }
  }
LAB_0c61e5f4:
  return CONCAT44(uVar6,uVar2);
}



// FUN_0c1ccd54 @ 0xc1ccd54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c1ccd54(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  int iVar8;
  char in_ZR;
  longlong lVar9;
  
  lVar9 = CONCAT44(param_4,param_3);
  do {
    iVar3 = (int)lVar9;
    if (in_ZR != '\0') {
      if ((0xfffffff4 < unaff_r4) && (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
      }
      uVar7 = 0;
      uVar5 = 6;
LAB_0c1ccce4:
      return CONCAT44(uVar5,uVar7);
    }
    if (0x11 < param_2) {
      iVar8 = (int)((ulonglong)lVar9 >> 0x20) + 0x7ff8000c;
      iVar1 = FUN_0c67e3e0(iVar3,iVar8,iVar3,iVar8);
      iVar2 = 0;
      if (iVar1 == 0) {
        iVar2 = FUN_0c67e390(iVar3,iVar8,0,0xc1e00000);
        if ((iVar2 == 0) && (iVar2 = FUN_0c67e3cc(iVar3,iVar8,_FUN_0c1cce08,0x41dfffff), iVar2 == 0)
           ) {
          iVar3 = FUN_0c67e40c(iVar3,iVar8);
          goto LAB_0c1cccc0;
        }
LAB_0c1cccce:
        uVar7 = 0;
        uVar5 = 3;
      }
      else {
LAB_0c1cccc4:
        if ((int)(unaff_r5[1] & 0x7fffffffU) <= iVar2) goto LAB_0c1cccce;
        if (*(char *)((int)unaff_r5 + 7) < '\0') {
          uVar7 = (uint)*(ushort *)((int)unaff_r5 + iVar2 * 2 + 0x10);
          if (((uVar7 - 0xd800 < 0x400) && (iVar2 + 1 < (int)(unaff_r5[1] & 0x7fffffffU))) &&
             (uVar6 = (uint)*(ushort *)((int)unaff_r5 + iVar2 * 2 + 0x12), uVar6 - 0xdc00 < 0x400))
          {
            uVar7 = (uVar6 & 0x3ff | (uVar7 & 0x3ff) << 10) + 0x10000;
          }
        }
        else {
          uVar7 = (uint)*(byte *)((int)unaff_r5 + iVar2 + 0x10);
        }
        uVar5 = 0;
      }
      if ((0xfffffff4 < unaff_r4) && (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)) {
        uVar4 = *(undefined4 *)(unaff_r6 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c1b81e0(uVar4);
        return CONCAT44(*(undefined4 *)(unaff_r7 + 4),uVar7);
      }
      goto LAB_0c1ccce4;
    }
    if ((lVar9 < 0x400000000) && (-1 < lVar9)) {
LAB_0c1cccc0:
      iVar2 = iVar3;
      if (-1 < iVar3) goto LAB_0c1cccc4;
      goto LAB_0c1cccce;
    }
    lVar9 = FUN_0c1c4fdc();
    iVar3 = (int)((ulonglong)lVar9 >> 0x20);
    in_ZR = iVar3 == 6;
    param_2 = iVar3 + 0xb;
  } while( true );
}



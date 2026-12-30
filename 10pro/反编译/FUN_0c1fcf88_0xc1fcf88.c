// FUN_0c1fcf88 @ 0xc1fcf88  (thumb)

undefined8 FUN_0c1fcf88(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined1 in_ZR;
  undefined1 in_CY;
  longlong lVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  longlong lVar9;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      if (param_4 < 3) {
LAB_0c1fcfae:
        param_1 = (int *)FUN_0c67ddd8();
      }
      else if (param_4 + 0xb < 0x12) goto LAB_0c1fcf92;
LAB_0c1fcfb6:
      lVar7 = (*unaff_r6)((int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20),param_1);
      uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
      iVar3 = (int)lVar7;
      iVar2 = FUN_0c67e40c();
      lVar9 = FUN_0c67ddd8();
      if (lVar7 == lVar9) {
        iVar5 = 0;
        iVar3 = iVar2;
      }
      else {
        uVar6 = uVar4 & 0x7fffffff;
        if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(iVar3 == 0)) {
          iVar5 = uVar4 + 0x8007fff4;
        }
        else {
          iVar3 = 0;
          iVar5 = -0xc;
        }
      }
      goto LAB_0c1fceb0;
    }
    *param_1 = *param_1 + 1;
LAB_0c1fcf92:
    uVar8 = FUN_0c1c4fdc();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int *)uVar8;
    if (iVar3 == 6) {
LAB_0c1fd154:
      iVar3 = 0;
      iVar5 = 6;
LAB_0c1fceb0:
      *(undefined4 *)(unaff_r5 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x10);
      return CONCAT44(iVar5,iVar3);
    }
    if (0x11 < iVar3 + 0xbU) goto LAB_0c1fcfb6;
    if (iVar3 == 0) goto LAB_0c1fcfae;
    do {
      heapcheck();
      piVar1 = (int *)*unaff_r9;
      uVar4 = unaff_r9[1];
      if (uVar4 < 0xfffffff5) {
        if (uVar4 < 3) break;
        if (0x11 < uVar4 + 0xb) {
          unaff_d8 = CONCAT44(uVar4 + 0x7ff8000c,piVar1);
          goto LAB_0c1fcf80;
        }
      }
      else {
        *piVar1 = *piVar1 + 1;
      }
      uVar8 = FUN_0c1c4fdc();
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar3 == 6) goto LAB_0c1fd154;
      if (0x11 < iVar3 + 0xbU) {
        unaff_d8 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar8);
        goto LAB_0c1fcf80;
      }
    } while (iVar3 != 0);
    unaff_d8 = FUN_0c67ddd8();
LAB_0c1fcf80:
    param_1 = (int *)unaff_r9[2];
    param_4 = unaff_r9[3];
    in_CY = 0xfffffff3 < param_4;
    in_ZR = param_4 == 0xfffffff4;
  } while( true );
}



/* alipay_pay_nfc_offscreen @ 0xc21c574 */

int alipay_pay_nfc_offscreen(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *unaff_r4;
  int iVar6;
  char cVar7;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = func_0x0c1241d4(uRam0c21c580,0x3ea);
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  if ((bool)in_ZR || in_NG != in_OV) {
    if (param_2 < *(uint *)((int)uVar9 + 0x3c)) {
      iVar1 = *(int *)((int)uVar9 + 0x38);
      for (piVar5 = *(int **)(iVar1 + param_2 * 8); (int *)(iVar1 + param_2 * 8) != piVar5;
          piVar5 = (int *)*piVar5) {
        if ((int *)iVar6 == piVar5 + -5) {
          return 1;
        }
      }
    }
    return 0;
  }
code_r0x0c21c50c:
  func_0x0c1241d4(uRam0c21c520,iVar6);
  bVar8 = true;
  cVar7 = '\0';
  iVar6 = 0xc21c51f;
  uVar9 = func_0x0c1241d4(uRam0c21c520,0x3ba);
  piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  piVar5 = param_4;
  if (bVar8 || cVar7 != in_OV) {
    piVar5 = piVar2 + 1;
    if (piVar5 == (int *)piVar2[1]) {
      piVar2[1] = iVar1 + 0x28;
      puVar4 = *(undefined4 **)(iVar1 + 0x2c);
      piVar2[2] = (int)puVar4;
      *puVar4 = piVar5;
      *(int **)(iVar1 + 0x2c) = piVar5;
      return iVar1;
    }
    return iVar1;
  }
  do {
    param_4 = (int *)*piVar5;
    in_OV = SBORROW4((int)piVar2,(int)(piVar5 + -5));
    if (piVar2 == piVar5 + -5) {
      unaff_r4 = (int *)piVar5[1];
      *unaff_r4 = (int)param_4;
      param_4[1] = piVar5[1];
      if (*(int *)(iVar1 + 0x40) == 0) break;
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
      unaff_r4 = *(int **)(iVar1 + 0x38);
      iVar6 = piVar2[9] * 8;
      piVar3 = unaff_r4 + piVar2[9] * 2;
    }
    else {
      piVar3 = (int *)((int)unaff_r4 + iVar6);
    }
    piVar5 = param_4;
    if (param_4 == piVar3) {
      iVar6 = piVar2[1];
      *(int *)piVar2[2] = iVar6;
      *(int *)(iVar6 + 4) = piVar2[2];
      if (piVar2[9] != -1) {
        iVar6 = func_0x0c21d6d0();
        return iVar6;
      }
      return iVar1;
    }
  } while( true );
  iVar6 = 0x3ce;
  goto code_r0x0c21c50c;
}


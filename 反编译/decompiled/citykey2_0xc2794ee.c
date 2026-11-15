/* citykey2 @ 0xc2794ee */

undefined4 citykey2(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
code_r0x0c2794ee:
  do {
    param_4 = param_4 + 1;
  } while (*param_4 != 0);
  iVar6 = (int)param_4 + (-4 - (int)unaff_r5);
  *param_2 = *(int *)((int)unaff_r5 + iVar6);
  *(undefined4 *)((int)unaff_r5 + iVar6) = 0;
LAB_0c27939a:
  do {
    pbVar1 = (byte *)func_0x0c1309d0(0,uRam0c279504);
    if (pbVar1 == (byte *)0x0) {
      func_0x0c13904c();
      iVar6 = *unaff_r5;
      piVar4 = unaff_r5;
      while (iVar6 != 0) {
        piVar4 = piVar4 + 1;
        iVar6 = *piVar4;
      }
      func_0x0c4c8224();
      iVar6 = func_0x0c240d20(unaff_r7 + 8,uRam0c279510,0);
      uVar2 = uRam0c279514;
      iVar3 = *unaff_r5;
      while ((iVar3 != 0 && (iVar6 == 0))) {
        iVar6 = func_0x0c240e90(unaff_r7 + 8,uVar2);
        unaff_r5 = unaff_r5 + 1;
        iVar3 = *unaff_r5;
      }
      func_0x0c13904c();
      iVar6 = sfJfI(unaff_r7 + 8);
      func_0x0c240eec(unaff_r7 + 8,iVar6 + -1);
      func_0x0c13904c(*unaff_r8);
      iVar6 = func_0x0c240ebc(unaff_r7 + 8);
      *unaff_r8 = iVar6;
      if (iVar6 == 0) {
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar5 = (uint)*pbVar1;
    piVar4 = unaff_r5;
    if (9 < uVar5 - 0x30) {
      iVar3 = 0;
      do {
        if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) break;
        if (uVar5 == 0x2d) {
          iVar3 = 1;
        }
        else if (uVar5 == 0x3d) {
          iVar3 = 2;
        }
        else {
          if (uVar5 != 0x2b) {
            func_0x0c13904c();
            func_0x0c13904c();
            return 4;
          }
          iVar3 = 0;
        }
        pbVar1 = pbVar1 + 1;
        uVar5 = (uint)*pbVar1;
      } while (9 < uVar5 - 0x30);
      iVar6 = func_0x0c261214(pbVar1,uRam0c279508);
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        iVar6 = func_0x0c2746ec(pbVar1);
        if (iVar6 == 0) {
          if (iVar3 == 2) {
            *unaff_r5 = 0;
          }
code_r0x0c279488:
          func_0x0c274850(*(undefined4 *)(unaff_r9 + 0x2c0),uRam0c27951c,pbVar1);
        }
        else {
          if (iVar3 != 1) {
            if (iVar3 != 2) goto code_r0x0c2794b6;
            *unaff_r5 = *(int *)(unaff_r7 + 4);
code_r0x0c279474:
            iVar3 = 4;
            goto code_r0x0c279478;
          }
          iVar3 = *unaff_r5;
          param_2 = unaff_r5;
          while (iVar3 != 0) {
            param_4 = unaff_r5;
            if (iVar6 == iVar3) goto code_r0x0c2794ee;
            param_2 = param_2 + 1;
            iVar3 = *param_2;
          }
        }
      }
      else {
        if (iVar3 != 1) goto code_r0x0c279446;
        *unaff_r5 = 0;
      }
      goto LAB_0c27939a;
    }
    iVar6 = func_0x0c261214(pbVar1,uRam0c279508);
    if (iVar6 == 0) {
      iVar6 = func_0x0c2746ec(pbVar1);
      if (iVar6 == 0) goto code_r0x0c279488;
code_r0x0c2794b6:
      iVar3 = *unaff_r5;
      if (iVar3 == 0) goto code_r0x0c279474;
      do {
        if (iVar3 == iVar6) goto LAB_0c27939a;
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      } while (iVar3 != 0);
      iVar3 = (int)piVar4 + (4 - (int)unaff_r5);
code_r0x0c279478:
      *piVar4 = iVar6;
      *(undefined4 *)((int)unaff_r5 + iVar3) = 0;
    }
    else {
code_r0x0c279446:
      func_0x0c4c8e04();
    }
  } while( true );
}


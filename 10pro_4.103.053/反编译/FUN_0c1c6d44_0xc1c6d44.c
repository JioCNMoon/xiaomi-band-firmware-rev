// FUN_0c1c6d44 @ 0xc1c6d44  (thumb)

undefined4 FUN_0c1c6d44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  
  piVar9 = param_1 + 0xc;
  FUN_0ca4584c(piVar9);
  if ((char)param_1[0x1c] == '\0') {
    uVar4 = param_1[9];
    uVar5 = param_1[10];
    uVar6 = param_1[0x1a];
    do {
      if (uVar4 - uVar5 <= uVar6) goto LAB_0c1c6dd4;
      while (iVar2 = *param_1, 0 < iVar2) {
        while (uVar5 != uVar4) {
          uVar6 = param_1[8];
          uVar10 = uVar4 - uVar5;
          iVar7 = uVar5 - uVar6 * (uVar5 / uVar6);
          iVar8 = param_1[7];
          if ((uVar6 < uVar10 + iVar7) && (uVar10 = uVar6 - iVar7, uVar10 == 0)) {
            param_1[10] = uVar5;
          }
          else {
            uVar4 = 0;
            do {
              iVar2 = FUN_0ca2a76c(iVar2,iVar7 + uVar4 + iVar8,uVar10 - uVar4);
              uVar4 = uVar4 + iVar2;
              if (iVar2 < 0) {
                piVar3 = (int *)FUN_0ca40254();
                if (0 < *piVar3) goto LAB_0c1c6e32;
                goto LAB_0c1c6dc0;
              }
              iVar2 = *param_1;
            } while (uVar4 < uVar10);
            uVar5 = uVar10 + param_1[10];
            param_1[10] = uVar5;
            if (iVar2 < 1) break;
            uVar4 = param_1[9];
          }
        }
LAB_0c1c6dc0:
        cVar1 = (char)param_1[0x1c];
        while( true ) {
          if (cVar1 != '\0') goto LAB_0c1c6de4;
          uVar4 = param_1[9];
          uVar5 = param_1[10];
          uVar6 = param_1[0x1a];
          if (uVar6 < uVar4 - uVar5) break;
LAB_0c1c6dd4:
          FUN_0ca453e0(param_1 + 0x13,piVar9,uVar5,uVar5,param_4);
          cVar1 = (char)param_1[0x1c];
        }
      }
    } while( true );
  }
LAB_0c1c6de4:
  iVar2 = *param_1;
  if (0 < iVar2) {
    uVar4 = param_1[9];
    uVar5 = param_1[10];
    while (uVar4 != uVar5) {
      uVar6 = param_1[8];
      uVar10 = uVar4 - uVar5;
      iVar7 = uVar5 - uVar6 * (uVar5 / uVar6);
      iVar8 = param_1[7];
      if ((uVar6 < uVar10 + iVar7) && (uVar10 = uVar6 - iVar7, uVar10 == 0)) {
        param_1[10] = uVar5;
      }
      else {
        uVar4 = 0;
        do {
          iVar2 = FUN_0ca2a76c(iVar2,iVar7 + uVar4 + iVar8,uVar10 - uVar4);
          uVar4 = uVar4 + iVar2;
          if (iVar2 < 0) {
            FUN_0ca40254();
            goto LAB_0c1c6e32;
          }
          iVar2 = *param_1;
        } while (uVar4 < uVar10);
        uVar5 = param_1[10] + uVar10;
        param_1[10] = uVar5;
        if (iVar2 < 1) break;
        uVar4 = param_1[9];
      }
    }
  }
LAB_0c1c6e32:
  FUN_0ca458a8(piVar9);
  return 0;
}



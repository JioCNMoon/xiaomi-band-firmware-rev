// watchface_free_resource @ 0xc63ba19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_free_resource(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *_DAT_0c63bae4;
  if ((iVar7 == 0) || (param_1 != 0)) {
    return;
  }
  iVar6 = *param_2;
  if (0 < iVar6) {
    iVar3 = 0;
    do {
      iVar5 = iVar3 * 0x20;
      iVar2 = *(int *)(param_2[1] + iVar5);
      iVar4 = param_2[1] + iVar3 * 0x20;
      if (iVar2 == 4) {
        iVar1 = func_0x0ca9d96c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
        iVar2 = *(int *)(iVar4 + 4);
        if (iVar2 != 2) {
LAB_0c63ba72:
          if ((iVar2 == 4) && (*(int *)(iVar4 + 8) == 1)) {
            *(int *)(iVar7 + 0x20) = iVar1;
            iVar4 = param_2[1] + iVar5;
            iVar2 = *(int *)(param_2[1] + iVar5);
            goto LAB_0c63ba3e;
          }
          goto LAB_0c63ba48;
        }
        if (*(int *)(iVar4 + 8) == 2) {
          *(bool *)(iVar7 + 0x24) = iVar1 == 2;
          iVar2 = *(int *)(param_2[1] + iVar5);
          iVar4 = param_2[1] + iVar5;
          if (iVar2 != 4) goto LAB_0c63ba3e;
          iVar2 = *(int *)(iVar4 + 4);
          goto LAB_0c63ba72;
        }
      }
      else {
LAB_0c63ba3e:
        if ((((iVar2 == 0xe) && (*(int *)(iVar4 + 4) == 2)) && (*(int *)(iVar4 + 8) == 4)) &&
           (*(int *)(iVar4 + 0x18) != 0)) {
          func_0x0ca4ecfc(iVar7 + 0x25,*(int *)(iVar4 + 0x18),0x40);
        }
LAB_0c63ba48:
        iVar6 = *param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  *(undefined1 *)(iVar7 + 0x65) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar7 + 0xe8,iVar7 + 0x20);
  return;
}



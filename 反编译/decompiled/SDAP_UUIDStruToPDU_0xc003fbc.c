/* SDAP_UUIDStruToPDU @ 0xc003fbc */

int SDAP_UUIDStruToPDU(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r5;
  int iVar4;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = iRam0c004634;
  if (!in_CY || in_ZR) {
    *puRam0c00406c = unaff_r5;
    return 0xb;
  }
  if ((param_2 == 4) && (*(char *)(iRam0c004634 + param_1) == '\0')) {
    iVar4 = *(int *)(iRam0c004638 + param_1 * 4);
    iVar3 = param_1 * 900 + iRam0c00463c;
    iVar2 = 4;
    do {
      *(undefined4 *)(iVar3 + iVar2) = *(undefined4 *)(iVar4 + iVar2);
      iVar2 = iVar2 + 4;
    } while (iVar2 != 900);
    *(undefined1 *)(iVar1 + param_1) = 1;
  }
  return param_1;
}


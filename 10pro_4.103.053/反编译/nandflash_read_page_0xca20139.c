// nandflash_read_page @ 0xca20139  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_read_page(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  undefined1 *unaff_r8;
  int unaff_r9;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x20), iVar3 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca201e4,0x3ce,0);
LAB_0ca201ba:
    *unaff_r8 = 4;
  }
  else {
    unaff_r9 = iVar3 + 0xc;
    iVar1 = func_0x0ca42594(unaff_r9);
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r5 = func_0x0ca20ac4(iVar3);
    if (unaff_r5 < 0) {
      func_0x0ca4ef40(0xa03,0,_DAT_0ca201ec,_DAT_0ca201e8,unaff_r5);
    }
    else {
      piVar2 = *(int **)(param_2 + 0xc);
      if (piVar2 == (int *)0x0) {
LAB_0ca2019c:
        unaff_r5 = -2;
      }
      else {
        do {
          iVar3 = *piVar2;
          if (iVar3 == 0) goto LAB_0ca2019c;
          uVar4 = *(uint *)(iVar3 + 4);
          func_0x0ca4ecfc(param_3 + 1,iVar3 + 0x13,0x61);
          uVar4 = uVar4 & 7;
          piVar2 = (int *)(*(int *)(param_2 + 0xc) + 4);
          *(int **)(param_2 + 0xc) = piVar2;
          unaff_r8 = param_3;
          if (uVar4 == 1) goto LAB_0ca201ba;
          if (uVar4 == 2) {
            *param_3 = 8;
            goto LAB_0ca201a0;
          }
        } while (uVar4 != 3);
        *param_3 = 10;
      }
    }
  }
LAB_0ca201a0:
  func_0x0ca42720(unaff_r9);
  return unaff_r5;
}



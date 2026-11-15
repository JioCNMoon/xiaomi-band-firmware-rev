// vg_font_destroy @ 0xc21d7cc  (FUN_0c3a2658)

int vg_font_destroy(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 1;
  uStack_24 = 0;
  uStack_20 = 0xffffffff;
  uStack_1c = 0;
  if ((param_2 < *(uint *)(param_1 + 0x3c)) &&
     (*(int *)(param_1 + 0x38) + param_2 * 8 != *(int *)(*(int *)(param_1 + 0x38) + param_2 * 8))) {
LAB_0c21d7fa:
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c10f680(*(undefined4 *)(param_1 + 0x24),1,param_2,&uStack_28);
    if ((iVar1 != 0) && (piVar2 = (int *)func_0x0c1245bc(), *piVar2 != 0x11)) goto LAB_0c21d836;
    do {
      iVar1 = func_0x0c10f680(*(undefined4 *)(param_1 + 0x24),2,param_2,&uStack_28);
      if (iVar1 == 0) goto LAB_0c21d7fa;
      func_0x0c124180(0x2cb3ddbc,0x2f5,0);
LAB_0c21d836:
      piVar2 = (int *)func_0x0c1245bc();
    } while (*piVar2 == 0);
    iVar1 = -*piVar2;
  }
  return iVar1;
}



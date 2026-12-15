// FUN_0ca46728 @ 0xca46728  (thumb)

undefined4 FUN_0ca46728(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_r6;
  char cVar4;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      FUN_0ca57f88(piVar1);
      piVar1 = (int *)iVar3;
    }
    *param_1 = 0;
    return 0;
  }
  cVar4 = '\0';
  puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd0a0,0x44,0);
  if (cVar4 != '\0') {
    iVar3 = FUN_0ca58054();
    if (iVar3 == 0) {
      return 0xc;
    }
    *(undefined4 *)(iVar3 + 8) = unaff_r6;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined1 *)(iVar3 + 4) = 2;
    FUN_0ca4665c();
    return 0;
  }
  *puVar2 = 0;
  return 0;
}



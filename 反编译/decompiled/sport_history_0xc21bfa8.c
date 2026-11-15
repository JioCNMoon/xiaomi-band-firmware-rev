/* sport_history @ 0xc21bfa8 */

int sport_history(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    while( true ) {
      func_0x0c1241d4(uRam0c21bf4c,param_2,param_3);
      piVar4 = (int *)func_0x0c124610();
      iVar3 = -*piVar4;
      if (*piVar4 == 0) {
        return unaff_r4;
      }
      if (2 < unaff_r4) break;
      param_3 = 0;
      param_2 = 0x27f;
    }
    puVar2 = (undefined4 *)func_0x0c124610();
    uVar5 = *puVar2;
    iVar1 = func_0x0c0f9e9c();
    if (iVar1 != -1) {
      return iVar3;
    }
    func_0x0c124610();
    puVar2 = (undefined4 *)func_0x0c124610();
    *puVar2 = uVar5;
    return iVar3;
  }
  if (param_1 < 3) {
    func_0x0c1241d4(uRam0c21bff8,0x27f,0);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c124610();
    unaff_r5 = *puVar2;
    iVar3 = func_0x0c0f9e9c(param_1);
    if (iVar3 != -1) {
      return iVar3;
    }
    piVar4 = (int *)func_0x0c124610();
    iVar3 = *piVar4;
    if ((iVar3 != 4) && (iVar3 != 0x73)) {
      iVar3 = -iVar3;
      goto code_r0x0c21bfde;
    }
  }
  iVar3 = 0;
code_r0x0c21bfde:
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = unaff_r5;
  return iVar3;
}


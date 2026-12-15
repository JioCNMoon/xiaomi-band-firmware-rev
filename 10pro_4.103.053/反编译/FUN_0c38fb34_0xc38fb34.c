// FUN_0c38fb34 @ 0xc38fb34  (thumb)

int FUN_0c38fb34(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  if (0 < piVar4[1]) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 0x138 + *piVar4;
      iVar1 = func_0x0c597140(param_2,iVar2);
      iVar3 = iVar3 + 1;
      if (((iVar1 == 0) && (*(ushort *)(iVar2 + 300) <= param_3)) &&
         (param_3 <= *(ushort *)(iVar2 + 0x12e))) {
        iVar3 = func_0x0c596e80(param_3,0xc38fa21,0);
        if (iVar3 == 0) {
          func_0x0c596c78(3,0x2cc0960c,0x66,0x2cda40dc,0x2cc096d8);
          return 0;
        }
        *(int *)(iVar3 + 0x20) = iVar2;
        return iVar3;
      }
    } while (iVar3 < piVar4[1]);
  }
  return 0;
}



/* gHH @ 0xc21befc */

int gHH(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r7;
  
  if (in_r3 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 1;
    while (iVar2 = func_0x0c1101f8(), iVar2 == -1) {
      piVar3 = (int *)func_0x0c124610();
      if (*piVar3 != 4) goto code_r0x0c21bf3a;
    }
    if (iVar2 != 0) goto code_r0x0c21bf3a;
  }
  else {
    do {
      if (2 < unaff_r4) {
        puVar1 = (undefined4 *)func_0x0c124610();
        uVar4 = *puVar1;
        iVar2 = func_0x0c0f9e9c();
        if (iVar2 != -1) {
          return unaff_r5;
        }
        func_0x0c124610();
        puVar1 = (undefined4 *)func_0x0c124610();
        *puVar1 = uVar4;
        return unaff_r5;
      }
      func_0x0c1241d4(uRam0c21bf4c,0x27f,0);
code_r0x0c21bf3a:
      piVar3 = (int *)func_0x0c124610();
      unaff_r5 = -*piVar3;
    } while (*piVar3 != 0);
  }
  return unaff_r4;
}


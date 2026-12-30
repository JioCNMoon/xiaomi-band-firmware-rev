// FUN_0c13641e @ 0xc13641e  (thumb)

void FUN_0c13641e(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  int *piVar4;
  undefined1 unaff_r9;
  
code_r0x0c13641e:
  *unaff_r4 = (int)param_1;
  if (param_1 != (int *)0x0) {
    uVar1 = (uint)*(byte *)((int)param_1 + 5);
    piVar4 = (int *)*param_1;
    if (uVar1 != 0) goto LAB_0c1363d2;
    while (unaff_r4 = param_1, param_1 = piVar4, piVar4 != (int *)0x0) {
      while( true ) {
        uVar2 = (uint)*(byte *)(param_1 + 1);
        uVar1 = 0xc4 - *(byte *)(unaff_r4 + 1);
        if (uVar2 <= uVar1) {
          uVar1 = uVar2;
        }
        if (uVar1 != 0) {
          func_0x0c4c8db0(*(byte *)(unaff_r4 + 1) + 0xc + (int)unaff_r4,
                          *(byte *)((int)param_1 + 5) + 0xc + (int)param_1,uVar1);
          *(char *)(unaff_r4 + 1) = (char)unaff_r4[1] + (char)uVar1;
          uVar3 = (uint)*(byte *)(param_1 + 1) - (uVar1 & 0xff);
          uVar2 = uVar3 & 0xff;
          *(char *)(param_1 + 1) = (char)uVar3;
          *(char *)((int)param_1 + 5) = (char)uVar1 + *(char *)((int)param_1 + 5);
        }
        if (uVar2 == 0) {
          param_1 = (int *)FUN_0c13627c(param_1);
          goto code_r0x0c13641e;
        }
        uVar1 = (uint)*(byte *)((int)param_1 + 5);
        piVar4 = (int *)*param_1;
        if (uVar1 == 0) break;
LAB_0c1363d2:
        func_0x0c4c8db0(param_1 + 3,uVar1 + 0xc + (int)param_1,(char)param_1[1]);
        *(undefined1 *)((int)param_1 + 5) = unaff_r9;
        unaff_r4 = param_1;
        param_1 = piVar4;
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}



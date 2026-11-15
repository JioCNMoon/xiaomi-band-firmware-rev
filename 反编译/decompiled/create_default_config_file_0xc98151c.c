/* create_default_config_file @ 0xc98151c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
create_default_config_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  int *piVar4;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  if (param_1 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    func_0x0ca00c5c(param_1 + 0xd,0,0x23);
    piVar3 = *(int **)(unaff_r7 + 4);
    piVar3[1] = _DAT_0c98156c;
    iVar2 = unaff_r6[1];
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    piVar3[2] = unaff_r5;
    piVar4 = piVar3 + 5;
    piVar3[5] = (int)piVar4;
    piVar3[6] = (int)piVar4;
    *(undefined1 *)(piVar3 + 3) = 0;
    unaff_r6[1] = (int)piVar3;
    puVar1 = (undefined4 *)func_0x0c139090(0x1c);
    piVar3 = *(int **)(unaff_r7 + 4);
    if (puVar1 != (undefined4 *)0x0) {
      *unaff_r6 = unaff_r11 + 1;
      *puVar1 = piVar4;
      puVar1[1] = unaff_r4 + 0x14;
      *(undefined4 **)(*(int *)(unaff_r4 + 0x14) + 4) = puVar1;
      *(undefined4 **)(unaff_r4 + 0x14) = puVar1;
      puVar1[4] = unaff_r8;
      puVar1[5] = unaff_r10;
      puVar1[6] = unaff_r9;
      puVar1[2] = unaff_r4;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + 1;
      return puVar1;
    }
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    func_0x0c13904c(piVar3);
  }
  return (undefined4 *)0x0;
}


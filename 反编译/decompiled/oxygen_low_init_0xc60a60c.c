/* oxygen_low_init @ 0xc60a60c */

void oxygen_low_init(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  puVar1 = (undefined4 *)func_0x0c61ddac(*unaff_r5,param_1);
  if ((*(byte *)(puVar1 + 2) & 0xf) != 0) {
    iVar4 = *(int *)(unaff_r4 + 0xc);
    uVar2 = *(undefined4 *)(iVar4 + -0xc);
    *puVar1 = *(undefined4 *)(iVar4 + -0x10);
    puVar1[1] = uVar2;
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar4 + -8);
    iVar4 = *(int *)(unaff_r4 + 0xc);
    if ((((int)((uint)*(byte *)(iVar4 + -8) << 0x19) < 0) &&
        ((int)((uint)*(byte *)(*unaff_r5 + 5) << 0x1a) < 0)) &&
       ((*(byte *)(*(int *)(iVar4 + -0x10) + 5) & 0x18) != 0)) {
      func_0x0c616380();
      iVar4 = *(int *)(unaff_r4 + 0xc);
    }
    *(int *)(unaff_r4 + 0xc) = iVar4 + -0x10;
    return;
  }
  piVar3 = *(int **)(unaff_r4 + 0xc);
  *piVar3 = unaff_r6;
  *(byte *)(piVar3 + 2) = *(byte *)(unaff_r6 + 4) | 0x40;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
  func_0x0c62034c();
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x20;
  return;
}


// settings_heart @ 0xc2238b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void settings_heart(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_0c21bd2c();
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x60);
    if (piVar2 == (int *)0x0) {
      FUN_0c124180(0x2cb3eb28,0x7b);
LAB_0c22391c:
      FUN_0c124180(0x2cb3eb28,0x7c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_1 != *piVar2) goto LAB_0c22391c;
    iVar1 = FUN_0c21bd2c(piVar2 + 8);
    if (iVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x5c);
    }
    else {
      FUN_0c21b874(piVar2 + 8,&UNK_0c2e384d);
      uVar3 = *(uint *)(param_1 + 0x5c);
    }
    if (((int)(uVar3 << 0x1d) < 0) &&
       (*(uint *)(param_1 + 0x5c) = uVar3 & 0xfffffffb, (int)(uVar3 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
      iVar1 = *(int *)(param_1 + 0x60);
      goto joined_r0x0c2238f8;
    }
  }
  iVar1 = *(int *)(param_1 + 0x60);
joined_r0x0c2238f8:
  if (iVar1 != 0) {
    return;
  }
  FUN_0c21b940(param_1);
  return;
}



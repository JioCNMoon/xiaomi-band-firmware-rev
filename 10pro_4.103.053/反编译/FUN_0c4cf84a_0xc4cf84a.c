// FUN_0c4cf84a @ 0xc4cf84a  (thumb)

void FUN_0c4cf84a(char param_1,char *param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int unaff_r5;
  int *piVar2;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      *param_4 = param_1;
    }
    if (param_2 == param_4) break;
    param_4 = param_4 + 1;
    in_ZR = *param_4 == ' ';
  }
  iVar1 = *(int *)(unaff_r5 + 0x80);
  *(undefined1 *)(unaff_r6 + in_r12) = 0;
  if (iVar1 != 0) {
    FUN_0ca57f88();
  }
  *(int *)(unaff_r5 + 0x80) = unaff_r6;
  *(uint *)(unaff_r5 + 0x34) = *(uint *)(unaff_r5 + 0x34) | 0x1000;
  FUN_0c4f6a40();
  piVar2 = *(int **)(unaff_r7 + 100);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      FUN_0ca57f88();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c9c1eac(piVar2[4],1);
    }
    FUN_0c9c1eac(piVar2,0x14);
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x70));
  if (*(int *)(unaff_r7 + 0x6c) != 0) {
    FUN_0c9c1eac(*(int *)(unaff_r7 + 0x6c),1);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  return;
}



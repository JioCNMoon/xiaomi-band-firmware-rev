// FUN_0c719bbc @ 0xc719bbc  (thumb)

void FUN_0c719bbc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  
  FUN_0c641dcc();
  *(undefined4 *)(unaff_r5 + 0x134) = 0;
  if (*(int *)(unaff_r5 + 0x138) != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(*(undefined4 *)(unaff_r5 + 0x138));
    *(undefined4 *)(unaff_r5 + 0x138) = 0;
  }
  if (*(int *)(unaff_r5 + 0x13c) != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(*(undefined4 *)(unaff_r5 + 0x13c));
    *(undefined4 *)(unaff_r5 + 0x13c) = 0;
  }
  if (*(int *)(unaff_r5 + 0x140) != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(*(undefined4 *)(unaff_r5 + 0x140));
    *(undefined4 *)(unaff_r5 + 0x140) = 0;
  }
  if (*(int *)(unaff_r5 + 0x144) != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(*(undefined4 *)(unaff_r5 + 0x144));
    *(undefined4 *)(unaff_r5 + 0x144) = 0;
  }
  if (*(int *)(unaff_r5 + 0x148) != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(*(undefined4 *)(unaff_r5 + 0x148));
    *(undefined4 *)(unaff_r5 + 0x148) = 0;
  }
  FUN_0c642878(*(undefined4 *)(unaff_r5 + 0x118));
  *(undefined4 *)(unaff_r5 + 0x118) = 0;
  piVar3 = (int *)(*(int **)(unaff_r5 + 0x120))[1];
  piVar2 = *(int **)(unaff_r5 + 0x120);
  while (piVar1 = piVar3, piVar2 != (int *)(unaff_r5 + 0x11c)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c5f9cf0();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  *(undefined1 *)(unaff_r5 + 0x114) = 0;
  return;
}



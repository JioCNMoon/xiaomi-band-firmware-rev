// FUN_0c719b60 @ 0xc719b60  (thumb)

void FUN_0c719b60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar7 = *(ushort *)(param_1 + 0x10) & 0xe;
  if ((*(ushort *)(param_1 + 0x10) & 0xe) == 0) {
    FUN_0c642828(*(undefined4 *)(param_1 + 0x118));
    puVar6 = *(uint **)(param_1 + 0x128);
    while ((uint *)(param_1 + 0x124) != puVar6) {
      uVar4 = *puVar6;
      *(uint *)puVar6[1] = uVar4;
      *(uint *)(uVar4 + 4) = puVar6[1];
      *puVar6 = uVar7;
      puVar6[1] = uVar7;
      if (puVar6[3] != 0) {
        FUN_0c5f9cf0();
      }
      FUN_0c5f9cf0(puVar6);
      puVar6 = *(uint **)(param_1 + 0x128);
    }
    FUN_0c642850(*(undefined4 *)(param_1 + 0x118));
    if (*(int *)(param_1 + 0x134) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x134));
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x138));
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
    if (*(int *)(param_1 + 0x13c) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x13c));
      *(undefined4 *)(param_1 + 0x13c) = 0;
    }
    if (*(int *)(param_1 + 0x140) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x140));
      *(undefined4 *)(param_1 + 0x140) = 0;
    }
    if (*(int *)(param_1 + 0x144) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x144));
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    if (*(int *)(param_1 + 0x148) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x148));
      *(undefined4 *)(param_1 + 0x148) = 0;
    }
    FUN_0c642878(*(undefined4 *)(param_1 + 0x118));
    *(undefined4 *)(param_1 + 0x118) = 0;
    piVar3 = (int *)(*(int **)(param_1 + 0x120))[1];
    piVar2 = *(int **)(param_1 + 0x120);
    while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x11c)) {
      iVar5 = *piVar2;
      *piVar1 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c5f9cf0();
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    *(undefined1 *)(param_1 + 0x114) = 0;
    return;
  }
  return;
}



// FUN_0c9f58f8 @ 0xc9f58f8  (thumb)

int FUN_0c9f58f8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  piVar6 = *(int **)(param_1[4] + 0x20);
  iVar7 = *piVar6;
  puVar1 = (undefined4 *)FUN_0ca58054(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    return -0xc;
  }
  if (((-1 < *param_1 << 0x16) && ((code *)**(undefined4 **)(iVar7 + 8) != (code *)0x0)) &&
     (iVar2 = (*(code *)**(undefined4 **)(iVar7 + 8))(iVar7,param_1), iVar2 < 0)) {
LAB_0c9f5a32:
    FUN_0ca57f88(puVar1);
    return iVar2;
  }
  piVar9 = piVar6 + 0x16;
  FUN_0ca42594(piVar9);
  iVar2 = *param_1;
  if (iVar2 << 0x1f < 0) {
    if (((piVar6[6] == 0) && (pcVar3 = *(code **)(*(int *)(iVar7 + 8) + 8), pcVar3 != (code *)0x0))
       && (iVar2 = (*pcVar3)(iVar7,param_1,1), iVar2 < 0)) {
      FUN_0ca42720(piVar9);
      pcVar3 = *(code **)(*(int *)(iVar7 + 8) + 4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar7,param_1);
      }
      goto LAB_0c9f5a32;
    }
    *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 2;
    piVar6[6] = piVar6[6] + 1;
    iVar2 = *param_1;
  }
  if (iVar2 << 0x1e < 0) {
    *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 1;
    piVar6[7] = piVar6[7] + 1;
    if (-1 < *param_1 << 1) goto LAB_0c9f59a0;
    *(undefined1 *)(iVar7 + 0x20) = 1;
    iVar2 = piVar6[8];
    if (iVar2 != 0) {
LAB_0c9f5994:
      puVar1[0xf] = iVar2 + -1;
      uVar4 = ((uint)piVar6[0xe] >> 2) - 1;
      goto LAB_0c9f59b4;
    }
LAB_0c9f5a1a:
    iVar2 = 0;
  }
  else {
LAB_0c9f59a0:
    iVar2 = piVar6[8];
    if (iVar2 == 0) goto LAB_0c9f5a1a;
    if (*(char *)(iVar7 + 0x20) != '\0') goto LAB_0c9f5994;
  }
  puVar1[0xf] = iVar2;
  uVar4 = (uint)piVar6[0xe] >> 2;
LAB_0c9f59b4:
  puVar1[0xd] = 0xffffffff;
  puVar1[10] = uVar4;
  puVar1[0xb] = piVar6[2];
  puVar1[0xe] = 0;
  FUN_0ca46190(puVar1 + 6,0);
  iVar7 = piVar6[0x1c];
  piVar8 = piVar6 + 0x1b;
  *puVar1 = piVar8;
  puVar1[1] = iVar7;
  *(undefined4 **)piVar6[0x1c] = puVar1;
  piVar5 = (int *)piVar6[0x1b];
  piVar6[0x1c] = (int)puVar1;
  for (; piVar8 != piVar5; piVar5 = (int *)*piVar5) {
    while ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
      *(undefined1 *)((int)piVar5 + 0xd) = 1;
      FUN_0ca28594(piVar5 + 2,1,2);
      piVar5 = (int *)*piVar5;
      if (piVar8 == piVar5) goto LAB_0c9f5a00;
    }
  }
LAB_0c9f5a00:
  param_1[5] = (int)puVar1;
  FUN_0ca42720(piVar9);
  return 0;
}



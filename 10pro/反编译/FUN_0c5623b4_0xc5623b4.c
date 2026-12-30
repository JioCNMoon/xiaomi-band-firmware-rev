// FUN_0c5623b4 @ 0xc5623b4  (thumb)

void FUN_0c5623b4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int aiStack_20 [2];
  
  FUN_0c130d20(6,0x2cbd7d60,0x2cbd7a8c,0x2cd37180);
  FUN_0c130d20(6,0x2cbd7d78,0x2cbd7a8c,0x2cd37170);
  iVar2 = FUN_0c55d2bc();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbd7d90,0x2cbd7a8c,0x2cd37170);
    return;
  }
  if (*(char *)(iVar2 + 0x168) != '\0') {
    uVar6 = *(uint *)(iVar2 + 0x16c);
    if (uVar6 == *(byte *)(iVar2 + 0x128)) {
      iVar7 = 0;
    }
    else if (uVar6 == *(byte *)(iVar2 + 0x144)) {
      iVar7 = 1;
    }
    else {
      if (*(byte *)(iVar2 + 0x160) != uVar6) {
        FUN_0c130d20(3,0x2cbd7dec,0x2cbd7a8c,0x2cd37170,uVar6);
        return;
      }
      iVar7 = 2;
    }
    uVar8 = *(undefined4 *)(iVar2 + 0x178);
    puVar3 = (undefined1 *)func_0x0c4c91a0(0x2011ce5c);
    iVar7 = iVar2 + iVar7 * 0x1c;
    uVar1 = *(undefined1 *)(iVar7 + 0x128);
    *(undefined4 *)(puVar3 + 4) = uVar8;
    *puVar3 = uVar1;
    uVar10 = *(undefined4 *)(iVar7 + 0x110);
    *(undefined4 *)(puVar3 + 8) = uVar10;
    uVar9 = *(undefined4 *)(iVar7 + 0x114);
    *(undefined4 *)(puVar3 + 0xc) = uVar9;
    FUN_0c130d20(6,0x2cbd7e18,0x2cbd7a8c,0x2cd37158,puVar3,uVar1,uVar8,uVar10,uVar9);
    piVar4 = (int *)FUN_0c55d2a8();
    FUN_0c131664(aiStack_20);
    piVar5 = (int *)FUN_0c134990(aiStack_20);
    iVar2 = *(int *)(iVar2 + 0x16c);
    if (iVar2 == 1) {
      *piVar4 = (aiStack_20[0] - *piVar5) + piVar5[1] * -0x3c + piVar5[2] * -0xe10;
    }
    else if (iVar2 == 2) {
      piVar4[1] = (aiStack_20[0] - *piVar5) + piVar5[1] * -0x3c + piVar5[2] * -0xe10;
    }
    else if (iVar2 == 3) {
      piVar4[2] = (aiStack_20[0] - *piVar5) + piVar5[1] * -0x3c + piVar5[2] * -0xe10;
    }
    FUN_0c568ce0(piVar4,0x10);
    FUN_0c130d20(6,0x2cbd7e68,0x2cbd6454,0x2cd37170,*piVar4,piVar4[1],piVar4[2]);
    FUN_0c561c94(puVar3);
    return;
  }
  FUN_0c130d20(4,0x2cbd7dbc,0x2cbd7a8c,0x2cd37170);
  return;
}



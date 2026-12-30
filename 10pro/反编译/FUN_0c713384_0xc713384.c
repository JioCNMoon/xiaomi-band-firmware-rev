// FUN_0c713384 @ 0xc713384  (thumb)

void FUN_0c713384(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  
  piVar7 = *(int **)(param_1 + 0x164);
  uVar3 = FUN_0c714708(0x2cc21d44);
  if (1 < uVar3) {
    FUN_0c6427d0(0x2cc21d54,0x2cd9dd98);
  }
  *(undefined1 *)(param_1 + 0x110) = 3;
  iVar6 = piVar7[1];
  pcVar8 = *(code **)(iVar6 + 0x160);
  if (pcVar8 != (code *)0x0) {
    *(undefined1 *)(iVar6 + 0x10c) = 8;
    uVar4 = FUN_0c710f90(piVar7);
    (*pcVar8)(uVar4,iVar6 + 0x10c);
  }
  FUN_0c642828(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  FUN_0c642850(piVar7[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = piVar7 + 1;
  if ((bVar1 & 0xf0) == 0x10) {
    piVar2 = piVar7;
  }
  FUN_0c641e9c(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c642828(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  FUN_0c642850(piVar7[5]);
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = piVar7 + 1;
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar7;
    }
    puVar5 = (undefined4 *)*piVar2;
    FUN_0c642828(puVar5[1]);
    uVar4 = *puVar5;
    *puVar5 = 0;
    FUN_0c642850(puVar5[1]);
    if (puVar5[3] == 0) {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        uVar4 = 0x2cc20a98;
        goto code_r0x0c6427d0;
      }
    }
    else {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        (*(code *)puVar5[3])(uVar4);
        (*(code *)puVar5[3])(0);
        uVar4 = 0x2cc20a70;
code_r0x0c6427d0:
        FUN_0c130cf8(6,uVar4);
        return;
      }
    }
  }
  return;
}



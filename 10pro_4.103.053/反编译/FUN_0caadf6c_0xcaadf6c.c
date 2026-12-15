// FUN_0caadf6c @ 0xcaadf6c  (thumb)

void FUN_0caadf6c(int param_1)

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
  uVar3 = FUN_0caaf2b4(0x2cd06f74);
  if (1 < uVar3) {
    FUN_0c1e805c(0x2cd06f84,0x2ce461e8);
  }
  *(undefined1 *)(param_1 + 0x110) = 3;
  iVar6 = piVar7[1];
  pcVar8 = *(code **)(iVar6 + 0x160);
  if (pcVar8 != (code *)0x0) {
    *(undefined1 *)(iVar6 + 0x10c) = 8;
    uVar4 = FUN_0caab7bc(piVar7);
    (*pcVar8)(uVar4,iVar6 + 0x10c);
  }
  FUN_0c1e80b8(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  FUN_0c1e80ec(piVar7[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = piVar7 + 1;
  if ((bVar1 & 0xf0) == 0x10) {
    piVar2 = piVar7;
  }
  FUN_0c1e7488(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c1e80b8(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  FUN_0c1e80ec(piVar7[5]);
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = piVar7 + 1;
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar7;
    }
    puVar5 = (undefined4 *)*piVar2;
    FUN_0c1e80b8(puVar5[1]);
    uVar4 = *puVar5;
    *puVar5 = 0;
    FUN_0c1e80ec(puVar5[1]);
    if (puVar5[3] == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        uVar4 = 0x2cd05ca4;
        goto code_r0x0c1e805c;
      }
    }
    else {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        (*(code *)puVar5[3])(uVar4);
        (*(code *)puVar5[3])(0);
        uVar4 = 0x2cd05c7c;
code_r0x0c1e805c:
        FUN_0ca4ef74(6,uVar4);
        return;
      }
    }
  }
  return;
}



//  @ 0xc4c8fdc  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8ff2: Changing call to branch */

void FUN_0c4c8fdc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  int *piVar9;
  code *pcVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar9 = *(int **)(param_1 + 0x164);
  uVar3 = func_0x0c4ca1c8(0x2c7b0960);
  if (uVar3 < 2) {
    *(undefined1 *)(param_1 + 0x110) = 3;
    iVar7 = piVar9[1];
    pcVar10 = *(code **)(iVar7 + 0x160);
    if (pcVar10 != (code *)0x0) {
      *(undefined1 *)(iVar7 + 0x10c) = 8;
      uVar4 = FUN_0c4c73a8(piVar9);
      (*pcVar10)(uVar4,iVar7 + 0x10c);
    }
    func_0x0c0ec354(piVar9[5]);
    bVar1 = *(byte *)(piVar9 + 6);
    func_0x0c0ec37c(piVar9[5]);
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar2 = piVar9;
    if ((bVar1 & 0xf0) != 0x10) {
      piVar2 = piVar9 + 1;
    }
    func_0x0c0e9410(*(undefined4 *)(*piVar2 + 0x10));
    func_0x0c0ec354(piVar9[5]);
    bVar1 = *(byte *)(piVar9 + 6);
    func_0x0c0ec37c(piVar9[5]);
    bVar8 = bVar1 & 0xf0;
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar2 = piVar9 + 1;
    if (bVar8 == 0x10) {
      piVar2 = piVar9;
    }
    puVar6 = (undefined4 *)*piVar2;
    func_0x0c0ec354(puVar6[1]);
    param_3 = *puVar6;
    *puVar6 = 0;
    func_0x0c0ec37c(puVar6[1]);
    if (puVar6[3] == 0) {
      uVar3 = func_0x0c4ca1c8(0x2c7af8bc);
      if (uVar3 < 3) {
        return;
      }
      uVar5 = 0x2c7af900;
      param_4 = 0;
      if (bVar8 == 0x10) {
        uVar5 = 0x2c7af8f8;
      }
      uVar4 = 0x2c7af930;
    }
    else {
      uVar3 = func_0x0c4ca1c8(0x2c7af8bc);
      if (uVar3 < 3) {
        return;
      }
      uVar5 = 0x2c7af8f8;
      if (bVar8 != 0x10) {
        uVar5 = 0x2c7af900;
      }
      param_3 = (*(code *)puVar6[3])(param_3);
      param_4 = (*(code *)puVar6[3])(0);
      uVar4 = 0x2c7af908;
    }
  }
  else {
    uVar5 = 0x2c7b0d40;
    uVar4 = 0x2c7b0970;
    in_lr = 0xc4c8ff7;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = param_4;
  *(undefined4 *)((int)register0x00000054 + -8) = param_3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}



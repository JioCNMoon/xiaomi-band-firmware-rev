// FUN_0c60cd08 @ 0xc60cd08  (thumb)

void FUN_0c60cd08(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uStack_1a0;
  uint uStack_19c;
  undefined1 auStack_198 [4];
  uint uStack_194;
  byte bStack_18c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined1 uStack_150;
  byte bStack_14f;
  
  func_0x0c596e18(auStack_198,0,0x20);
  uStack_19c = (uint)*(byte *)(param_1 + 0x10);
  uStack_1a0 = (uint)*(byte *)(param_1 + 0x11);
  auStack_198[0] = *(undefined1 *)(param_1 + 0x1b);
  iVar7 = *(int *)(param_1 + 8);
  uStack_194 = (uint)*(byte *)(param_1 + 0x1a);
  bStack_14f = *(byte *)(param_1 + 0x21);
  uVar8 = (uint)bStack_14f;
  switch(*(undefined1 *)(param_1 + 0x18)) {
  case 1:
    uStack_194 = 0x7f;
    break;
  case 2:
    uStack_194 = 0x100;
    break;
  case 3:
    uStack_194 = 0x200;
    break;
  default:
    uStack_194 = 0;
    break;
  case 5:
  }
  bStack_18c = bStack_14f;
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 4;
  auStack_178[0] = 0x130211;
  uStack_150 = 1;
  piVar4 = (int *)*piRam20105510;
  piVar6 = piRam20105510 + -0xb;
  if (piRam20105510 != (int *)0x20105510) {
    do {
      piVar1 = piVar4 + -0xb;
      if (iVar7 == piVar6[10]) {
        iVar7 = piVar6[10];
        FUN_0ca4ef40(6,0,0x2cc48b20,0x2cc49d08,0x2cdc6184,iVar7,uVar8);
        piVar4 = (int *)*piRam20105510;
        piVar1 = piVar6;
        piVar3 = piRam20105510 + -0xb;
        if (piRam20105510 != (int *)0x20105510) goto LAB_0c60cdd4;
        goto LAB_0c60cde0;
      }
      piVar4 = (int *)*piVar4;
      piVar6 = piVar1;
    } while (piVar1 != (int *)0x201054e4);
  }
  uStack_168 = CONCAT31(uStack_168._1_3_,3);
  FUN_0ca4ef40(6,0,0x2cc48a90,0x2cc49d08,0x2cdc6184);
  goto LAB_0c60ce04;
  while (piVar4 = (int *)*piVar4, piVar1 = piVar6, piVar3 = piVar5, piVar5 != (int *)0x201054e4) {
LAB_0c60cdd4:
    piVar5 = piVar4 + -0xb;
    piVar1 = piVar3;
    if (piVar6[8] == piVar3[10]) break;
  }
LAB_0c60cde0:
  FUN_0c60b5ec(piVar1);
  iVar2 = FUN_0c60c948(&uStack_1a0);
  if (iVar2 == 0) {
    uStack_168 = CONCAT31(uStack_168._1_3_,3);
    FUN_0ca4ef40(6,0,0x2cc48ac0,0x2cc49d08,0x2cdc6184,iVar7,uVar8);
  }
  else {
    uStack_168 = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    FUN_0ca4ef40(6,0,0x2cc48aec,0x2cc49d08,0x2cdc6184,uStack_168,uVar8);
  }
LAB_0c60ce04:
  FUN_0c8ee6ac(auStack_178,0);
  return;
}



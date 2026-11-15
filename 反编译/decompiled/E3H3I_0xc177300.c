/* E3H3I @ 0xc177300 */

void E3H3I(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  do {
    puVar6 = unaff_r4 + 0x10;
    puVar4 = unaff_r5;
    do {
      uVar5 = *unaff_r4;
      uVar1 = unaff_r4[1];
      uVar2 = unaff_r4[2];
      uVar3 = unaff_r4[3];
      unaff_r4 = unaff_r4 + 4;
      *puVar4 = uVar5;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
    } while (unaff_r4 != puVar6);
    func_0x0c176bb0();
  } while (unaff_r4 != unaff_r8);
  func_0x0c4c8e04();
  return;
}


/* reminder_on_create @ 0xc606a2c */

bool reminder_on_create(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint *puVar4;
  
  (**(code **)(unaff_r5 + 0xb0))(unaff_r7 + 8);
  (**(code **)(unaff_r5 + 0xac))();
  uVar1 = 0;
  puVar2 = (uint *)(unaff_r6 + 8 + unaff_r7);
  puVar4 = (uint *)(unaff_r8 + unaff_r6);
  do {
    puVar2 = puVar2 + -1;
    puVar4 = puVar4 + -1;
    iVar3 = *(int *)(unaff_r7 + 4) + -1;
    uVar1 = uVar1 | *puVar2 ^ *puVar4;
    *(int *)(unaff_r7 + 4) = iVar3;
  } while (-1 < iVar3 * 0x1000000);
  return uVar1 == 0;
}


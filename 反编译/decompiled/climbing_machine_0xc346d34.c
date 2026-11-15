/* climbing_machine @ 0xc346d34 */

void climbing_machine(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_r3;
  int unaff_r4;
  byte unaff_r5;
  byte *unaff_r6;
  byte *unaff_r7;
  
  (**(code **)(**(int **)(in_r3 + 0xc) + 4))(*(int **)(in_r3 + 0xc),*(undefined4 *)(in_r3 + 8),1);
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  *unaff_r7 = unaff_r5 | 0x80;
  (**(code **)(*piVar1 + 0x1c))();
  *unaff_r6 = unaff_r7[0x16];
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x150) + 8),0);
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  return;
}


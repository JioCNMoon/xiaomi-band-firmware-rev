/* Zsmall @ 0xc7efa60 */

void Zsmall(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_r6;
  undefined4 *puVar4;
  
  func_0x0c85a8cc();
  puVar2 = (undefined4 *)unaff_r6[4];
  puVar4 = (undefined4 *)unaff_r6[5];
  while (puVar3 = puVar2, puVar4 != puVar2) {
    while( true ) {
      puVar2 = puVar3 + 1;
      piVar1 = (int *)*puVar3;
      (**(code **)(*piVar1 + 0x10))(piVar1);
      if ((unaff_r6[0xb] & 0xf00U) == 0x100) break;
      (**(code **)(*piVar1 + 0x1c))(piVar1);
      puVar3 = puVar2;
      if (puVar4 == puVar2) goto LAB_0c7efa90;
    }
  }
LAB_0c7efa90:
  (**(code **)(*unaff_r6 + 0x1c))();
  return;
}


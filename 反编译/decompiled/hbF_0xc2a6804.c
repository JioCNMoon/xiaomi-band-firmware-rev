/* hbF @ 0xc2a6804 */

undefined4 hbF(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  uint uVar3;
  
code_r0x0c2a6804:
  (**(code **)(unaff_r6 + 4))();
  uVar1 = *(uint *)(unaff_r4 + 0x8c);
  if (uVar1 == unaff_r5) {
    return 0;
  }
  if (uVar1 < *(uint *)(unaff_r4 + 0x74)) goto LAB_0c2a67ca;
  do {
    (**(code **)(*(int *)(unaff_r4 + 0x1a4) + 4))();
    (*(code *)**(undefined4 **)(unaff_r4 + 0x1a4))();
    *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r8;
    uVar1 = 0;
    if (*(int *)(*(int *)(unaff_r4 + 0x1a4) + 8) == 0) {
      if (*(int *)(unaff_r4 + 0x44) == 0) {
        uVar2 = 0xcd;
      }
      else {
        uVar2 = 0xce;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
      return 1;
    }
    while (uVar1 < *(uint *)(unaff_r4 + 0x74)) {
LAB_0c2a67ca:
      if (*(int *)(unaff_r4 + 8) == 0) {
        unaff_r6 = *(int *)(unaff_r4 + 0x1a8);
        unaff_r5 = uVar1;
        goto code_r0x0c2a6804;
      }
      *(uint *)(*(int *)(unaff_r4 + 8) + 4) = uVar1;
      *(undefined4 *)(*(int *)(unaff_r4 + 8) + 8) = *(undefined4 *)(unaff_r4 + 0x74);
      (*(code *)**(undefined4 **)(unaff_r4 + 8))();
      uVar3 = *(uint *)(unaff_r4 + 0x8c);
      (**(code **)(*(int *)(unaff_r4 + 0x1a8) + 4))();
      uVar1 = *(uint *)(unaff_r4 + 0x8c);
      if (uVar1 == uVar3) {
        return 0;
      }
    }
  } while( true );
}


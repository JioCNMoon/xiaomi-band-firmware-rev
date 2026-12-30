// FUN_0c2a6790 @ 0xc2a6790  (thumb)

undefined4 FUN_0c2a6790(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  uint uVar2;
  undefined4 unaff_r8;
  uint uVar3;
  
code_r0x0c2a6790:
  uVar3 = *(uint *)(unaff_r4 + 0x8c);
  (**(code **)(unaff_r5 + 4))();
  uVar2 = *(uint *)(unaff_r4 + 0x8c);
  if (uVar2 == uVar3) {
    return 0;
  }
  do {
    if (uVar2 < *(uint *)(unaff_r4 + 0x74)) {
      do {
        if (*(int *)(unaff_r4 + 8) != 0) {
          *(uint *)(*(int *)(unaff_r4 + 8) + 4) = uVar2;
          *(undefined4 *)(*(int *)(unaff_r4 + 8) + 8) = *(undefined4 *)(unaff_r4 + 0x74);
          (*(code *)**(undefined4 **)(unaff_r4 + 8))();
          unaff_r5 = *(int *)(unaff_r4 + 0x1a8);
          goto code_r0x0c2a6790;
        }
        (**(code **)(*(int *)(unaff_r4 + 0x1a8) + 4))();
        uVar3 = *(uint *)(unaff_r4 + 0x8c);
        if (uVar3 == uVar2) {
          return 0;
        }
        uVar2 = uVar3;
      } while (uVar3 < *(uint *)(unaff_r4 + 0x74));
    }
    (**(code **)(*(int *)(unaff_r4 + 0x1a4) + 4))();
    (*(code *)**(undefined4 **)(unaff_r4 + 0x1a4))();
    *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r8;
    uVar2 = 0;
    if (*(int *)(*(int *)(unaff_r4 + 0x1a4) + 8) == 0) {
      if (*(int *)(unaff_r4 + 0x44) == 0) {
        uVar1 = 0xcd;
      }
      else {
        uVar1 = 0xce;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
      return 1;
    }
  } while( true );
}



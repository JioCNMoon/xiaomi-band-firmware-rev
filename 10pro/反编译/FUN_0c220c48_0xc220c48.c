// FUN_0c220c48 @ 0xc220c48  (thumb)

void FUN_0c220c48(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int unaff_r5;
  undefined4 *puVar2;
  int iVar3;
  
  do {
    FUN_0c124180(0x2cb3ea14,0x61d);
    uVar1 = *(uint *)(unaff_r5 + 0x98);
    *(uint *)(unaff_r5 + 0x5c) = param_3 & 0xffff3fff;
    if (uVar1 != 0xffffffff) {
      if (2 < (int)uVar1) {
        if (uVar1 < *(uint *)(*(int *)(unaff_r5 + 4) + 0x3c)) {
          iVar3 = *(int *)(*(int *)(unaff_r5 + 4) + 0x38);
          if (iVar3 + uVar1 * 8 != *(int *)(iVar3 + uVar1 * 8)) goto LAB_0c220b72;
        }
        FUN_0c21bf58();
      }
LAB_0c220b72:
      *(undefined4 *)(unaff_r5 + 0x98) = 0xffffffff;
    }
    if (*(int *)(unaff_r5 + 0xb4) != -1) {
      FUN_0c21bf58();
      *(undefined4 *)(unaff_r5 + 0xb4) = 0xffffffff;
    }
    iVar3 = *(int *)(unaff_r5 + 0xb8);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) != 0) {
        uVar1 = 0;
        puVar2 = (undefined4 *)(iVar3 + 4);
        do {
          puVar2 = puVar2 + 1;
          FUN_0c21bf58(*puVar2);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(iVar3 + 4));
        iVar3 = *(int *)(unaff_r5 + 0xb8);
      }
      cardBag(iVar3);
      *(undefined4 *)(unaff_r5 + 0xb8) = 0;
    }
    iVar3 = FUN_0c21c4fc();
    if (iVar3 == 0) {
      return;
    }
    param_3 = 0;
  } while( true );
}



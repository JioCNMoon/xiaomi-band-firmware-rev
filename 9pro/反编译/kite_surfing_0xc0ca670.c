// kite_surfing @ 0xc0ca670  (thumb)

undefined4 kite_surfing(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  uint uVar5;
  undefined2 *puVar6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = param_1;
  if (param_1 == 0) {
    iVar3 = FUN_0c0b6cf8();
    *(int *)(unaff_r7 + 4) = iVar3;
    if (iVar3 == 0) {
      uVar2 = FUN_0c0b624c();
      *(undefined2 *)(unaff_r5 + 0x230) = uVar2;
      uVar2 = FUN_0c0b624c();
      *(undefined2 *)(unaff_r5 + 0x232) = uVar2;
      FUN_0c0b6dca();
      if (*(ushort *)(unaff_r5 + 0x230) < 2) {
        uVar1 = *(ushort *)(unaff_r5 + 0x232);
        uVar4 = FUN_0c0b6396();
        iVar3 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r5 + 0x234) = uVar4;
        if (iVar3 == 0) {
          iVar3 = FUN_0c0b6cf8();
          *(int *)(unaff_r7 + 4) = iVar3;
          if (iVar3 == 0) {
            puVar6 = *(undefined2 **)(unaff_r5 + 0x234);
            for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1) {
              uVar2 = FUN_0c0b624c();
              *puVar6 = uVar2;
              uVar2 = FUN_0c0b624c();
              puVar6[1] = uVar2;
              puVar6 = puVar6 + 2;
            }
            FUN_0c0b6dca();
          }
        }
      }
      else {
        *(undefined2 *)(unaff_r5 + 0x232) = 0;
        *(undefined4 *)(unaff_r7 + 4) = 8;
      }
    }
  }
  return *(undefined4 *)(unaff_r7 + 4);
}



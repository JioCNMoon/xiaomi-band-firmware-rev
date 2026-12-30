// FUN_0c66be68 @ 0xc66be68  (thumb)

undefined4 FUN_0c66be68(void)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  uint uVar7;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  puVar1 = (undefined2 *)FUN_0c660614(unaff_r6 + 0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x4000;
    puVar1[2] = 1;
    *(undefined1 *)(puVar1 + 6) = unaff_r10;
    puVar1[1] = (short)unaff_r6 + 3;
    *(char *)((int)puVar1 + 0xb) = (char)unaff_r6;
    puVar1[3] = 0;
    *(undefined2 *)((int)puVar1 + 9) = 0x121;
    if (unaff_r6 == 2) {
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
    }
    else {
      puVar4 = (undefined4 *)(puVar1 + 7);
      *(undefined1 *)((int)puVar1 + 0xd) = unaff_r9;
      if (unaff_r5 != 0) {
        if ((unaff_r5 - 1 < 6) || ((uint)((int)puVar4 - (int)((int)unaff_r4 + 1)) < 3)) {
          puVar2 = (undefined1 *)((int)puVar1 + 0xd);
          puVar4 = unaff_r4;
          do {
            puVar3 = (undefined4 *)((int)puVar4 + 1);
            puVar2 = puVar2 + 1;
            *puVar2 = *(undefined1 *)puVar4;
            puVar4 = puVar3;
          } while (puVar3 != (undefined4 *)(unaff_r5 + (int)unaff_r4));
        }
        else {
          uVar7 = unaff_r5 & 0xfc;
          puVar3 = puVar4;
          puVar5 = unaff_r4;
          do {
            puVar6 = puVar5 + 1;
            *puVar3 = *puVar5;
            puVar3 = puVar3 + 1;
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)((int)unaff_r4 + uVar7));
          if (unaff_r5 != uVar7) {
            *(undefined1 *)((int)puVar4 + (unaff_r5 & 0xfffffffc)) =
                 *(undefined1 *)((int)unaff_r4 + (unaff_r5 & 0xfffffffc));
            if ((int)(uVar7 + 1) < (int)unaff_r5) {
              *(undefined1 *)((int)puVar4 + uVar7 + 1) = *(undefined1 *)((int)unaff_r4 + uVar7 + 1);
              if ((int)(uVar7 + 2) < (int)unaff_r5) {
                *(undefined1 *)((int)puVar4 + uVar7 + 2) =
                     *(undefined1 *)((int)unaff_r4 + uVar7 + 2);
              }
            }
          }
        }
      }
    }
    FUN_0c66d788();
    return 0;
  }
  return 3;
}



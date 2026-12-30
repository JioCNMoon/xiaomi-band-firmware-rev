// FUN_0c66be94 @ 0xc66be94  (thumb)

undefined4 FUN_0c66be94(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  undefined4 *puVar5;
  undefined1 unaff_r9;
  uint uVar6;
  char in_ZR;
  undefined4 *puVar4;
  
  *(undefined2 *)(param_1 + 6) = param_4;
  *(undefined2 *)(param_1 + 9) = param_3;
  if (in_ZR == '\0') {
    puVar5 = (undefined4 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xd) = unaff_r9;
    if (unaff_r5 != 0) {
      if ((unaff_r5 - 1 < 6) || ((uint)((int)puVar5 - (int)((int)unaff_r4 + 1)) < 3)) {
        puVar1 = (undefined1 *)(param_1 + 0xd);
        puVar5 = unaff_r4;
        do {
          puVar2 = (undefined4 *)((int)puVar5 + 1);
          puVar1 = puVar1 + 1;
          *puVar1 = *(undefined1 *)puVar5;
          puVar5 = puVar2;
        } while (puVar2 != (undefined4 *)(unaff_r5 + (int)unaff_r4));
      }
      else {
        uVar6 = unaff_r5 & 0xfc;
        puVar2 = puVar5;
        puVar3 = unaff_r4;
        do {
          puVar4 = puVar3 + 1;
          *puVar2 = *puVar3;
          puVar2 = puVar2 + 1;
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)((int)unaff_r4 + uVar6));
        if (unaff_r5 != uVar6) {
          *(undefined1 *)((int)puVar5 + (unaff_r5 & 0xfffffffc)) =
               *(undefined1 *)((int)unaff_r4 + (unaff_r5 & 0xfffffffc));
          if ((int)(uVar6 + 1) < (int)unaff_r5) {
            *(undefined1 *)((int)puVar5 + uVar6 + 1) = *(undefined1 *)((int)unaff_r4 + uVar6 + 1);
            if ((int)(uVar6 + 2) < (int)unaff_r5) {
              *(undefined1 *)((int)puVar5 + uVar6 + 2) = *(undefined1 *)((int)unaff_r4 + uVar6 + 2);
            }
          }
        }
      }
    }
  }
  else {
    *(char *)(param_1 + 0xd) = (char)param_4;
  }
  FUN_0c66d788();
  return 0;
}



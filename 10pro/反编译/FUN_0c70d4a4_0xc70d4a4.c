// FUN_0c70d4a4 @ 0xc70d4a4  (thumb)

undefined4 FUN_0c70d4a4(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  bool in_ZR;
  bool in_CY;
  undefined4 *puVar5;
  
  if (in_CY && !in_ZR) {
    uVar7 = param_3 & 0xfffffffc;
    puVar1 = param_2;
    puVar4 = unaff_r4;
    do {
      puVar5 = puVar4 + 1;
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)((int)unaff_r4 + uVar7));
    if (param_3 != uVar7) {
      *(undefined1 *)(param_2 + (param_3 >> 2)) = *(undefined1 *)(unaff_r4 + (param_3 >> 2));
      uVar6 = uVar7 + 1;
      if (uVar6 < param_3) {
        uVar7 = uVar7 + 2;
        *(undefined1 *)((int)param_2 + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6);
        if (uVar7 < param_3) {
          *(undefined1 *)((int)param_2 + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7);
          return 1;
        }
      }
    }
  }
  else {
    puVar3 = (undefined1 *)((int)unaff_r4 + -1);
    puVar2 = (undefined1 *)((int)param_2 + -1);
    do {
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar3;
    } while (puVar3 != (undefined1 *)((int)unaff_r4 + param_1));
  }
  return 1;
}



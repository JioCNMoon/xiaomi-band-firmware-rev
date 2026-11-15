// as_master @ 0xc5c5080  (FUN_0c3a2658)

undefined4
as_master(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 *puVar1;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar2;
  
  if (0 < (int)param_3) {
    if ((param_3 - 1 < 6) || ((uint)((int)param_4 - ((int)param_2 + 1)) < 3)) {
      puVar4 = (undefined1 *)((int)param_2 + -1);
      puVar5 = (undefined1 *)((int)param_4 + -1);
      puVar8 = puVar4 + param_3;
      do {
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar4;
      } while (puVar4 != puVar8);
    }
    else {
      uVar6 = param_3 & 0xfffffffc;
      puVar1 = param_2;
      puVar9 = param_4;
      do {
        puVar2 = puVar1 + 1;
        *puVar9 = *puVar1;
        puVar1 = puVar2;
        puVar9 = puVar9 + 1;
      } while (puVar2 != (undefined4 *)((int)param_2 + uVar6));
      if (param_3 != uVar6) {
        *(undefined1 *)((int)param_4 + (param_3 & 0xfffffffc)) =
             *(undefined1 *)((int)param_2 + (param_3 & 0xfffffffc));
        iVar3 = uVar6 + 1;
        if (iVar3 < (int)param_3) {
          iVar7 = uVar6 + 2;
          *(undefined1 *)((int)param_4 + iVar3) = *(undefined1 *)((int)param_2 + iVar3);
          if (iVar7 < (int)param_3) {
            *(undefined1 *)((int)param_4 + iVar7) = *(undefined1 *)((int)param_2 + iVar7);
            *param_5 = param_3;
            return 0;
          }
        }
      }
    }
  }
  *param_5 = param_3;
  return 0;
}



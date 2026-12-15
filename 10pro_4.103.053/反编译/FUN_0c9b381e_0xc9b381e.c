// FUN_0c9b381e @ 0xc9b381e  (thumb)

void FUN_0c9b381e(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = param_3 - (int)param_2;
  if ((uVar6 - 1 < 6) || ((uint)((int)param_4 - ((int)param_2 + 1)) < 3)) {
    puVar1 = (undefined1 *)((int)param_2 + -1);
    puVar2 = param_4;
    do {
      puVar1 = puVar1 + 1;
      puVar3 = (undefined4 *)((int)puVar2 + 1);
      *(undefined1 *)puVar2 = *puVar1;
      puVar2 = puVar3;
    } while ((undefined4 *)(uVar6 + (int)param_4) != puVar3);
  }
  else {
    uVar4 = uVar6 & 0xfffffffc;
    puVar2 = param_4;
    puVar3 = param_2;
    do {
      puVar5 = puVar3;
      *puVar2 = *puVar5;
      puVar2 = puVar2 + 1;
      puVar3 = puVar5 + 1;
    } while (puVar5 + 1 != (undefined4 *)((int)param_2 + uVar4));
    if (((uVar6 != uVar4) &&
        (*(undefined1 *)(param_4 + (uVar6 >> 2)) = *(undefined1 *)(param_2 + (uVar6 >> 2)),
        param_1 != (int)puVar5 + 5)) &&
       (*(undefined1 *)((int)param_4 + uVar4 + 1) = *(undefined1 *)((int)puVar5 + 5),
       param_1 != (int)puVar5 + 6)) {
      *(undefined1 *)((int)param_4 + uVar4 + 2) = *(undefined1 *)((int)puVar5 + 6);
      return;
    }
  }
  return;
}



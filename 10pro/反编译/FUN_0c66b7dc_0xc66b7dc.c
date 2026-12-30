// FUN_0c66b7dc @ 0xc66b7dc  (thumb)

undefined4 FUN_0c66b7dc(undefined2 *param_1,uint param_2,undefined2 param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 unaff_r4;
  undefined4 *unaff_r5;
  undefined2 unaff_r6;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar3;
  
  *(undefined2 *)((int)param_1 + 9) = unaff_r4;
  *param_1 = unaff_r6;
  param_1[3] = param_3;
  *(char *)((int)param_1 + 0xb) = (char)param_2 + param_4;
  puVar5 = (undefined4 *)((int)param_1 + 0xd);
  if (param_2 != 0) {
    if ((param_2 - 1 < 6) || ((uint)((int)puVar5 - (int)((int)unaff_r5 + 1)) < 3)) {
      param_1 = param_1 + 6;
      puVar5 = unaff_r5;
      do {
        puVar1 = (undefined4 *)((int)puVar5 + 1);
        param_1 = (undefined2 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)puVar5;
        puVar5 = puVar1;
      } while (puVar1 != (undefined4 *)(param_2 + (int)unaff_r5));
    }
    else {
      uVar4 = param_2 & 0xfc;
      puVar1 = puVar5;
      puVar2 = unaff_r5;
      do {
        puVar3 = puVar2 + 1;
        *puVar1 = *puVar2;
        puVar1 = puVar1 + 1;
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)((int)unaff_r5 + uVar4));
      if (param_2 != uVar4) {
        *(undefined1 *)((int)puVar5 + (param_2 & 0xfffffffc)) =
             *(undefined1 *)((int)unaff_r5 + (param_2 & 0xfffffffc));
        if ((int)(uVar4 + 1) < (int)param_2) {
          *(undefined1 *)((int)puVar5 + uVar4 + 1) = *(undefined1 *)((int)unaff_r5 + uVar4 + 1);
          if ((int)(uVar4 + 2) < (int)param_2) {
            *(undefined1 *)((int)puVar5 + uVar4 + 2) = *(undefined1 *)((int)unaff_r5 + uVar4 + 2);
          }
        }
      }
    }
  }
  FUN_0c66d788();
  return 0;
}



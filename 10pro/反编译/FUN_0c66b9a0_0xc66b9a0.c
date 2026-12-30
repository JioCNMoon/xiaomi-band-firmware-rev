// FUN_0c66b9a0 @ 0xc66b9a0  (thumb)

undefined4 FUN_0c66b9a0(undefined4 param_1,undefined1 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 unaff_r6;
  uint uVar6;
  undefined1 unaff_r9;
  undefined4 *puVar7;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)FUN_0c660614();
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  *(undefined1 *)((int)puVar1 + 0xb) = unaff_r6;
  *(undefined1 *)(puVar1 + 3) = unaff_r9;
  *(undefined1 *)((int)puVar1 + 0xd) = param_2;
  *puVar1 = 0x54000;
  puVar1[1] = 1;
  *(undefined2 *)((int)puVar1 + 9) = 0x420;
  if (param_3 != 0) {
    puVar7 = (undefined4 *)((int)puVar1 + 0xe);
    if ((param_3 - 1 < 6) || ((uint)((int)puVar7 - (int)((int)param_4 + 1)) < 3)) {
      puVar2 = (undefined1 *)((int)puVar1 + 0xd);
      puVar7 = param_4;
      do {
        puVar3 = (undefined4 *)((int)puVar7 + 1);
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined1 *)puVar7;
        puVar7 = puVar3;
      } while (puVar3 != (undefined4 *)((int)param_4 + param_3));
    }
    else {
      uVar6 = param_3 & 0xfc;
      puVar3 = puVar7;
      puVar4 = param_4;
      do {
        puVar5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)((int)param_4 + uVar6));
      if (param_3 != uVar6) {
        *(undefined1 *)((int)puVar7 + (param_3 & 0xfffffffc)) =
             *(undefined1 *)((int)param_4 + (param_3 & 0xfffffffc));
        if ((int)(uVar6 + 1) < (int)param_3) {
          *(undefined1 *)((int)puVar7 + uVar6 + 1) = *(undefined1 *)((int)param_4 + uVar6 + 1);
          if ((int)(uVar6 + 2) < (int)param_3) {
            *(undefined1 *)((int)puVar7 + uVar6 + 2) = *(undefined1 *)((int)param_4 + uVar6 + 2);
            *(short *)((int)puVar1 + 2) = (short)param_3 + *(short *)((int)puVar1 + 2);
            goto LAB_0c66b9fa;
          }
        }
      }
    }
    *(short *)((int)puVar1 + 2) = (short)param_3 + *(short *)((int)puVar1 + 2);
  }
LAB_0c66b9fa:
  FUN_0c66d788();
  return 0;
}



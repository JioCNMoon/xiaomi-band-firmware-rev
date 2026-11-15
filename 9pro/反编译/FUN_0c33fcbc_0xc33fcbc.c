//  @ 0xc33fcbc  (thumb)

undefined4 FUN_0c33fcbc(int param_1,uint param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [2];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 auStack_33 [23];
  
  if (cRam200d54a8 == '\0') {
    return 0xffffffff;
  }
  auStack_38[0] = 0;
  uStack_36 = param_3;
  func_0x0c341310(auStack_38,&uStack_34);
  func_0x0c06b56e(0x200d54c4);
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  if ((param_2 - 1 < 0x1f) && (uVar2 = 1 << (param_2 & 0xff), (uRam200d54ac & uVar2) == 0)) {
    uRam200d54ac = uVar2 | uRam200d54ac;
    puVar1 = (undefined4 *)func_0x0c071170(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      *(short *)(puVar1 + 2) = (short)param_2;
      *(undefined2 *)((int)puVar1 + 10) = param_3;
      puVar1[3] = param_1;
      *puVar1 = puRam200d54bc;
      puVar1[1] = 0x200d54bc;
      uVar2 = param_2 * 2 + 1 & 0x3e;
      *(undefined4 **)((int)puRam200d54bc + 4) = puVar1;
      uVar3 = 0;
      puRam200d54bc = puVar1;
      if (uVar2 < 0x3a) {
        func_0x0c32416e(0,auStack_33,uVar2 + 1,2,&UNK_0c3a40bd);
      }
      goto LAB_0c33fcfc;
    }
  }
  uVar3 = 0xffffffff;
LAB_0c33fcfc:
  func_0x0c03cc28(0x200d54c4);
  return uVar3;
}



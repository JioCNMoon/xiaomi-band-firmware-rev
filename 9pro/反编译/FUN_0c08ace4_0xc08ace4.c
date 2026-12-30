// FUN_0c08ace4 @ 0xc08ace4  (thumb)

uint * FUN_0c08ace4(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  if (param_2 + 4U < 0x200) {
    uVar7 = 0;
    for (uVar4 = 2; uVar4 < param_2 + 4U; uVar4 = uVar4 << 1) {
      uVar7 = uVar7 + 1;
    }
    puVar6 = (uint *)param_1[uVar7 + 8];
    if (puVar6 == (uint *)0x0) {
      puVar1 = (undefined4 *)FUN_0c089588(param_1,0x200);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c08ad0c;
      param_1[uVar7 + 8] = (int)puVar1;
      puVar2 = puVar1;
      while (puVar3 = (undefined4 *)((int)puVar2 + (1 << (uVar7 + 1 & 0xff))),
            puVar3 < puVar1 + 0x80) {
        *puVar2 = puVar3;
        puVar2 = puVar3;
      }
      *puVar2 = 0;
      puVar6 = (uint *)param_1[uVar7 + 8];
    }
    param_1[uVar7 + 8] = *puVar6;
    puVar5 = puVar6 + 1;
    *puVar6 = uVar7 | 0xdead0000;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c089588(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + 1;
      *puVar1 = 0xdeadffff;
      goto LAB_0c08ad0e;
    }
LAB_0c08ad0c:
    puVar5 = (uint *)0x0;
  }
LAB_0c08ad0e:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return puVar5;
}



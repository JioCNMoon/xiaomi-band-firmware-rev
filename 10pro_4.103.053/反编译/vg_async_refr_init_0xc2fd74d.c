// vg_async_refr_init @ 0xc2fd74d  (thumb)

int vg_async_refr_init(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar6 = *(uint **)(param_1 + 0x2e0);
  if (puVar6 == (uint *)0x0) {
    iVar2 = vg_font_create_core(param_1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar6 = *(uint **)(param_1 + 0x2e0);
    uVar4 = puVar6[1];
  }
  else {
    uVar4 = puVar6[1];
  }
  if ((uVar4 != 0) || (iVar2 = func_0x0c2fce38(param_1,0,0,1), iVar2 == 0)) {
    uVar4 = *puVar6;
    if (param_2 <= *puVar6) {
      uVar4 = param_2;
    }
    if (*(char *)(param_1 + 0x2dd) == '\0') {
      if (uVar4 != 0) {
        func_0x0c596e18(param_3,0,uVar4 << 2);
      }
    }
    else if (uVar4 != 0) {
      puVar5 = (undefined4 *)(param_3 + -4);
      puVar3 = puVar5 + uVar4;
      do {
        puVar1 = (undefined4 *)((int)puVar5 + (4 - param_3) + puVar6[1]);
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar1;
      } while (puVar3 != puVar5);
    }
    if (uVar4 < param_2) {
      func_0x0c596e18(param_3 + uVar4 * 4,0,(param_2 - uVar4) * 4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



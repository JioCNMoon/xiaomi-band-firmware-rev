// workflow_init_3 @ 0xc2ed6e0  (thumb)

uint workflow_init_3(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar1 = *(uint *)(param_1[4] + 0x200c);
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  uVar4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar2 = *param_2 + 1;
  puVar8 = (uint *)(param_1[4] + 0x2010);
  uVar5 = uVar1;
  if (uVar1 != 0) {
    do {
      uVar5 = *puVar8;
      uVar1 = puVar8[1];
      uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      if (uVar2 < uVar6) {
        uVar2 = uVar6;
      }
      uVar5 = puVar8[2];
      uVar3 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      puVar8 = puVar8 + 3;
      uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      if ((uVar2 <= uVar3) && (uVar7 <= (uVar6 - 1) - uVar2)) {
        uVar1 = (uVar2 - uVar6) + uVar7;
        if (uVar1 == 0) {
          uVar5 = 0;
          if (uVar2 == 0xffffffff) goto LAB_0c2ed776;
          uVar1 = (uVar7 + 1 + uVar2) - uVar6;
          while ((uVar2 = uVar2 + 1, uVar2 <= uVar3 && (uVar7 <= (uVar6 - 1) - uVar2))) {
            if (uVar1 != 0) goto LAB_0c2ed780;
            uVar5 = 0;
            if (uVar2 == 0xffffffff) goto LAB_0c2ed776;
            uVar1 = 1;
          }
        }
        else {
LAB_0c2ed780:
          uVar5 = uVar2;
          if (uVar1 < *(uint *)(*param_1 + 0x10)) goto LAB_0c2ed776;
        }
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    uVar1 = 0;
    uVar5 = 0;
  }
LAB_0c2ed776:
  *param_2 = uVar5;
  return uVar1;
}



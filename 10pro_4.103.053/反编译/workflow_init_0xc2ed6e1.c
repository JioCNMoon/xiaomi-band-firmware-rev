// workflow_init @ 0xc2ed6e1  (thumb)

uint workflow_init(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  uVar1 = *(uint *)(param_1[4] + 0x200c);
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  uVar3 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar2 = *param_2 + 1;
  puVar7 = (uint *)(param_1[4] + 0x2010);
  uVar4 = 0;
  if (uVar1 == 0) {
LAB_0c2ed77c:
    uVar2 = uVar4;
  }
  else {
    do {
      uVar4 = *puVar7;
      uVar1 = puVar7[1];
      uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (uVar2 < uVar5) {
        uVar2 = uVar5;
      }
      uVar4 = puVar7[2];
      uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      puVar7 = puVar7 + 3;
      uVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if ((uVar2 <= uVar1) && (uVar6 <= (uVar5 - 1) - uVar2)) {
        uVar4 = (uVar2 - uVar5) + uVar6;
        if (uVar4 == 0) {
          if (uVar2 == 0xffffffff) goto LAB_0c2ed77c;
          uVar4 = (uVar6 + 1 + uVar2) - uVar5;
          while ((uVar2 = uVar2 + 1, uVar2 <= uVar1 && (uVar6 <= (uVar5 - 1) - uVar2))) {
            if (uVar4 != 0) goto LAB_0c2ed780;
            if (uVar2 == 0xffffffff) goto LAB_0c2ed77c;
            uVar4 = 1;
          }
        }
        else {
LAB_0c2ed780:
          if (uVar4 < *(uint *)(*param_1 + 0x10)) goto LAB_0c2ed776;
        }
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    uVar4 = 0;
    uVar2 = 0;
  }
LAB_0c2ed776:
  *param_2 = uVar2;
  return uVar4;
}



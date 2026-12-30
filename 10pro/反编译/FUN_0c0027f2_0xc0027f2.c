// FUN_0c0027f2 @ 0xc0027f2  (thumb)

uint * FUN_0c0027f2(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = param_1;
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    puVar1 = param_1;
    if (((uint)param_2 & 3) != 0) {
      iVar4 = 4 - ((uint)param_2 & 3);
      puVar3 = param_2;
      do {
        if ((char)*puVar3 == '\0') goto LAB_0c002902;
        *(char *)puVar2 = (char)*puVar3;
        iVar4 = iVar4 + -1;
        puVar1 = (uint *)((int)puVar2 + 1);
        puVar2 = (uint *)((int)puVar2 + 1);
        param_2 = (uint *)((int)puVar3 + 1);
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (iVar4 != 0);
    }
    while( true ) {
      uVar5 = *param_2;
      if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) != 0) break;
      *puVar1 = uVar5;
      puVar1 = puVar1 + 1;
      param_2 = param_2 + 1;
    }
    while( true ) {
      puVar2 = puVar1;
      if ((char)*param_2 == '\0') break;
      *(char *)puVar1 = (char)*param_2;
      puVar1 = (uint *)((int)puVar1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
  }
  else {
    puVar1 = param_1;
    if (((uint)param_1 & 3) != 0) {
      iVar4 = 4 - ((uint)param_1 & 3);
      puVar3 = param_2;
      do {
        param_2 = (uint *)((int)puVar3 + 1);
        if ((char)*puVar3 == '\0') goto LAB_0c002902;
        puVar1 = (uint *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)*puVar3;
        iVar4 = iVar4 + -1;
        puVar2 = puVar1;
        puVar3 = param_2;
      } while (iVar4 != 0);
    }
    uVar7 = (uint)param_2 & 3;
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar6 = 0xffffffff >> (uVar7 * -8 + 0x20 & 0xff);
    uVar5 = *param_2 | uVar6;
    if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) == 0) {
      while( true ) {
        param_2 = param_2 + 1;
        uVar6 = *param_2;
        if ((uVar6 + 0xfefefeff & ~uVar6 & 0x80808080) != 0) break;
        *puVar1 = uVar5 >> uVar7 * 8 | uVar6 << (uVar7 * -8 + 0x20 & 0xff);
        puVar1 = puVar1 + 1;
        uVar5 = uVar6;
      }
    }
    if (uVar7 != 3) {
      puVar2 = puVar1;
      if (uVar7 != 2) {
        if ((uVar5 & 0xff00) == 0) goto LAB_0c002902;
        puVar2 = (uint *)((int)puVar1 + 1);
        *(char *)puVar1 = (char)((uVar5 & 0xff00) >> 8);
      }
      if ((uVar5 & 0xff0000) == 0) goto LAB_0c002902;
      puVar1 = (uint *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)((uVar5 & 0xff0000) >> 0x10);
    }
    puVar2 = puVar1;
    if ((uVar5 & 0xff000000) != 0) {
      *(char *)puVar1 = (char)(uVar5 >> 0x18);
      puVar2 = (uint *)((int)puVar1 + 1);
      if ((uVar6 & 0xff) != 0) {
        *(char *)((int)puVar1 + 1) = (char)uVar6;
        puVar2 = (uint *)((int)puVar1 + 2);
        if ((uVar6 & 0xff00) != 0) {
          *(char *)((int)puVar1 + 2) = (char)((uVar6 & 0xff00) >> 8);
          puVar2 = (uint *)((int)puVar1 + 3);
          if ((uVar6 & 0xff0000) != 0) {
            puVar2 = puVar1 + 1;
            *(char *)((int)puVar1 + 3) = (char)((uVar6 & 0xff0000) >> 0x10);
          }
        }
      }
    }
  }
LAB_0c002902:
  *(char *)puVar2 = '\0';
  return param_1;
}



// workflow_init_5 @ 0xc2f0ad8  (thumb)

uint workflow_init_5(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (((char)param_1[6] != '\0') && (param_1[7] == *param_2)) {
    iVar6 = FUN_0c2ed87c();
    uVar1 = (uint)*(byte *)(iVar6 + 0x18);
    if (uVar1 != 0) {
      uVar1 = param_1[8];
      *param_2 = param_1[7];
    }
    return uVar1;
  }
  iVar6 = param_1[4];
  uVar1 = *(uint *)(iVar6 + 0xc);
  if (uVar1 != 0) {
    if (*param_2 == 0xffffffff) {
      return 0;
    }
    uVar7 = *param_2 + 1;
    uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar5 = 0;
    uVar1 = uVar2;
    do {
      while( true ) {
        uVar9 = uVar5 + uVar1;
        iVar4 = ((uVar9 & 0xfffffffe) + (uVar9 >> 1)) * 4 + 0x10;
        uVar3 = *(uint *)(iVar6 + iVar4);
        iVar4 = iVar4 + iVar6;
        uVar8 = *(uint *)(iVar4 + 4);
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar9 = uVar9 >> 1;
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        if (uVar3 <= uVar7) break;
        uVar1 = uVar9;
        if (uVar9 <= uVar5) goto code_r0x0c2ed97a;
      }
      if (uVar7 <= uVar8) {
        uVar1 = *(uint *)(iVar4 + 8);
        uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        if ((uVar3 - uVar7) - 1 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar7 - uVar3);
        }
        iVar6 = *param_1;
        goto LAB_0c2ed98e;
      }
      uVar5 = uVar9 + 1;
    } while (uVar5 < uVar1);
code_r0x0c2ed97a:
    iVar6 = *param_1;
    if (uVar8 < uVar7) {
      uVar9 = uVar9 + 1;
      uVar1 = 0;
      if (uVar2 == uVar9) {
        return 0;
      }
    }
    else {
      uVar1 = 0;
    }
LAB_0c2ed98e:
    param_1[9] = uVar9;
    param_1[7] = uVar7;
    *(undefined1 *)(param_1 + 6) = 1;
    if ((uVar1 < *(uint *)(iVar6 + 0x10)) && (uVar1 != 0)) {
      param_1[8] = uVar1;
    }
    else {
      FUN_0c2ed87c(param_1);
      uVar1 = (uint)*(byte *)(param_1 + 6);
      if (uVar1 != 0) {
        uVar1 = param_1[8];
      }
      uVar7 = param_1[7];
    }
    *param_2 = uVar7;
  }
  return uVar1;
}



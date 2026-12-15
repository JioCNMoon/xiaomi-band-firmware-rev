// workflow_uninit @ 0xc2f07ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 workflow_uninit(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = (uint *)(param_1 + 0x10);
  if (*(uint **)(param_2 + 0x70) < puVar5) {
    func_0x0c2db548(param_2,8);
  }
  uVar3 = *(uint *)(param_1 + 4);
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  if (((uint)(*(int *)(param_2 + 0x70) - param_1) < uVar4) || (uVar4 < 0x10)) {
    func_0x0c2db548(param_2,8);
  }
  else {
    lVar1 = (ulonglong)_DAT_0c2f086c * (ulonglong)(uVar4 - 0x10);
    if ((uint)((ulonglong)lVar1 >> 0x23) < uVar3) {
      func_0x0c2db548(param_2,8,(int)lVar1);
      goto LAB_0c2f07e4;
    }
  }
  if (uVar7 == 0) {
    return 0;
  }
LAB_0c2f07e4:
  uVar7 = 0;
  uVar4 = 0;
  do {
    uVar6 = *puVar5;
    uVar2 = puVar5[1];
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar8 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    uVar2 = puVar5[2];
    puVar5 = puVar5 + 3;
    if (uVar8 < uVar6) {
      func_0x0c2db548(param_2,8);
    }
    if ((uVar7 != 0) && (uVar6 <= uVar4)) {
      func_0x0c2db548(param_2,8);
    }
    if ((*(char *)(param_2 + 0x74) != '\0') &&
       (*(uint *)(param_2 + 0x7c) <=
        (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18))
       ) {
      func_0x0c2db548(param_2,0x10);
    }
    uVar7 = uVar7 + 1;
    uVar4 = uVar8;
  } while (uVar7 < uVar3);
  return 0;
}



// workflow_uninit @ 0xc2f04b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 workflow_uninit(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  
  puVar6 = (uint *)(param_1 + 0x2010);
  if (*(uint **)(param_2 + 0x70) < puVar6) {
    func_0x0c2db548(param_2,8);
  }
  uVar3 = *(uint *)(param_1 + 4);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (((uint)(*(int *)(param_2 + 0x70) - param_1) < uVar3) || (uVar3 < 0x2010)) {
    func_0x0c2db548(param_2,8);
  }
  uVar2 = *(uint *)(param_1 + 0x200c);
  param_1 = param_1 + 0xc;
  uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if ((uint)((ulonglong)_DAT_0c2f0640 * (ulonglong)(uint)(*(int *)(param_2 + 0x70) - (int)puVar6) >>
            0x23) < uVar3) {
    func_0x0c2db548(param_2,8);
  }
  else if (uVar2 == 0) {
    return 0;
  }
  uVar7 = 0;
  uVar2 = 0;
  do {
    uVar4 = *puVar6;
    uVar1 = puVar6[1];
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    uVar5 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar1 = puVar6[2];
    puVar6 = puVar6 + 3;
    if (uVar5 < uVar4) {
      func_0x0c2db548(param_2,8);
    }
    if ((uVar7 != 0) && (uVar4 <= uVar2)) {
      func_0x0c2db548(param_2,8);
    }
    if (*(char *)(param_2 + 0x74) != '\0') {
      uVar2 = uVar5 - uVar4;
      if ((*(uint *)(param_2 + 0x7c) < uVar2) ||
         ((*(uint *)(param_2 + 0x7c) + uVar4) - uVar5 <=
          (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
          ))) {
        func_0x0c2db548(param_2,0x10);
      }
      if (uVar4 < 0x10000) {
        if (0xffff < uVar5) {
          func_0x0c2db548(param_2,8);
        }
        if (uVar2 != 0xffffffff) {
          do {
            if (((uint)*(byte *)(param_1 + ((uVar4 & 0xffff) >> 3)) & 0x80 >> (uVar4 & 7)) != 0) {
              func_0x0c2db548(param_2,8);
            }
            bVar8 = uVar5 != uVar4;
            uVar4 = uVar4 + 1;
          } while (bVar8);
        }
      }
      else if (uVar2 != 0xffffffff) {
        do {
          if (((uint)*(byte *)(param_1 + (uVar4 >> 0x13)) & 0x80 >> ((uVar4 & 0x7ffff) >> 0x10)) ==
              0) {
            func_0x0c2db548(param_2,8);
          }
          if (((uint)*(byte *)(param_1 + ((uVar4 & 0xffff) >> 3)) & 0x80 >> (uVar4 & 7)) == 0) {
            func_0x0c2db548(param_2,8);
          }
          bVar8 = uVar5 != uVar4;
          uVar4 = uVar4 + 1;
        } while (bVar8);
      }
    }
    uVar7 = uVar7 + 1;
    uVar2 = uVar5;
  } while (uVar7 < uVar3);
  return 0;
}



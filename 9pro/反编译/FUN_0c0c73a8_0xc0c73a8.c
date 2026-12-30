// FUN_0c0c73a8 @ 0xc0c73a8  (thumb)

void FUN_0c0c73a8(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1[7] != -1) {
    uVar4 = param_1[7] + 1;
    for (uVar3 = param_1[9]; uVar3 < (uint)param_1[10]; uVar3 = uVar3 + 1) {
      iVar1 = uVar3 * 0xc + 0x10;
      iVar6 = param_1[4] + iVar1;
      uVar5 = *(uint *)(param_1[4] + iVar1);
      uVar2 = *(uint *)(iVar6 + 4);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      if (uVar4 <= (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18)) {
        uVar2 = *(uint *)(iVar6 + 8);
        uVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
        if ((uVar2 != 0) && (uVar5 < *(uint *)(*param_1 + 0x10))) {
          param_1[7] = uVar4;
          param_1[8] = uVar5;
          param_1[9] = uVar3;
          return;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



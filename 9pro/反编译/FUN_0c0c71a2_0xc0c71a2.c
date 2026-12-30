// FUN_0c0c71a2 @ 0xc0c71a2  (thumb)

short FUN_0c0c71a2(int param_1,uint *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(iVar3 + 0xc);
  uVar6 = *(uint *)(iVar3 + 0x10);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (*param_2 == 0xffffffff) {
    sVar1 = 0;
  }
  else {
    uVar4 = *param_2 + 1;
    if (uVar4 < uVar2) {
      uVar4 = uVar2;
    }
    puVar5 = (undefined1 *)(iVar3 + 0x14 + (uVar4 - uVar2) * 2);
    for (; uVar4 - uVar2 <
           (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
           uVar6 >> 0x18); uVar4 = uVar4 + 1) {
      sVar1 = CONCAT11(*puVar5,puVar5[1]);
      if (sVar1 != 0) goto LAB_0c0c71d0;
      if (uVar4 == 0xffffffff) {
        return 0;
      }
      puVar5 = puVar5 + 2;
    }
    sVar1 = 0;
LAB_0c0c71d0:
    *param_2 = uVar4;
  }
  return sVar1;
}



// FUN_0c0c8528 @ 0xc0c8528  (thumb)

undefined4 FUN_0c0c8528(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  while( true ) {
    uVar3 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
            param_2 >> 0x18;
    if (param_3 >> 1 < uVar3) goto LAB_0c0c850e;
    if (*(char *)(param_1 + 0x74) == '\0') break;
    iVar4 = param_4 + uVar3 * 2;
    do {
      if (param_4 == iVar4) {
        return 0;
      }
      puVar1 = (undefined1 *)(param_4 + 0x14);
      puVar2 = (undefined1 *)(param_4 + 0x15);
      param_4 = param_4 + 2;
    } while ((uint)CONCAT11(*puVar1,*puVar2) < *(uint *)(param_1 + 0x7c));
    uVar5 = 0x10;
    while( true ) {
      param_1 = FUN_0c0b57ec(param_1,uVar5);
      uVar3 = *(uint *)(param_4 + 4);
      param_3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
      if ((param_3 <= (uint)(*(int *)(param_1 + 0x70) - param_4)) && (0x13 < param_3)) break;
LAB_0c0c850e:
      uVar5 = 8;
    }
    param_2 = *(uint *)(param_4 + 0x10);
    param_3 = param_3 - 0x14;
  }
  return 0;
}



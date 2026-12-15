// FUN_0c3775f0 @ 0xc3775f0  (thumb)

undefined4 FUN_0c3775f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_a4 [132];
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar1 = FUN_0ca46938(param_2,0x20,0x2cbe8de4,*param_1);
  if (((char *)param_1[1] != (char *)0x0) && (*(char *)param_1[1] != '\0')) {
    FUN_0ca46938(param_2 + 0x60,0x40,0x2cbe8de4);
    uStack_1c = param_1[1];
    uStack_20 = 0x1f9;
    uVar1 = FUN_0ca4ef40(6,0,0x2cc0843c,0x2cda28b8);
  }
  puVar2 = (ushort *)param_1[2];
  if ((puVar2 != (ushort *)0x0) && (uVar5 = (uint)*puVar2, uVar5 != 0)) {
    if (0x3f < uVar5) {
      uVar5 = 0x40;
    }
    func_0x0c595e30(param_2 + 0x20,puVar2 + 1,uVar5);
    *(uint *)(param_2 + 0xa0) = uVar5;
    uStack_20 = 0x200;
    uStack_1c = uVar5;
    FUN_0ca4ef40(6,0,0x2cc08468,0x2cda28b8);
    puVar2 = (ushort *)param_1[2] + 1;
    uVar5 = (uint)*(ushort *)param_1[2];
    if ((puVar2 != (ushort *)0x0) && (uVar5 != 0)) {
      if (0x7f < uVar5) {
        uVar5 = 0x80;
      }
      do {
        uVar6 = uVar5;
        if (0x27 < uVar5) {
          uVar6 = 0x28;
        }
        puVar4 = auStack_a4;
        puVar3 = (undefined1 *)((int)puVar2 + -1);
        do {
          puVar3 = puVar3 + 1;
          uVar1 = FUN_0ca468b8(puVar4,0x2cbc5ff4,*puVar3);
          puVar4 = puVar4 + 3;
        } while ((undefined1 *)((int)((int)puVar2 + uVar6) + -1) != puVar3);
        uVar5 = uVar5 - uVar6;
        puVar2 = (ushort *)((int)puVar2 + uVar6);
      } while (uVar5 != 0);
      return uVar1;
    }
    return 0x2cc08490;
  }
  return uVar1;
}



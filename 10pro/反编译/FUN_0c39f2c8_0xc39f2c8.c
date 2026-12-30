// FUN_0c39f2c8 @ 0xc39f2c8  (thumb)

void FUN_0c39f2c8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_e8 [192];
  undefined1 uStack_28;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    func_0x0c4c8db0(auStack_e8,param_2,200);
    puVar6 = *(undefined4 **)(iVar4 + 0x54);
    if (puVar6 != *(undefined4 **)(iVar4 + 0x50)) {
      uVar5 = (uint)uRam2cd11308;
      puVar2 = *(undefined4 **)(iVar4 + 0x50);
      do {
        puVar3 = puVar2 + 1;
        uStack_28 = (undefined1)*puVar2;
        uVar1 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x34),auStack_e8,uVar5);
        if (uVar1 != uVar5) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(6,0x2cb78400,0x2cb78308,0xffffffff,*puVar2);
        }
        puVar2 = puVar3;
      } while (puVar6 != puVar3);
    }
  }
  return;
}



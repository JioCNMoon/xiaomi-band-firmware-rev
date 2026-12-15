// FUN_0c562fcc @ 0xc562fcc  (thumb)

void FUN_0c562fcc(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc30158,0x2cc2ff14);
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x18) != '\x02') {
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 < 0) {
      iStack_28 = iVar5;
      FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
    }
    else {
      uVar6 = (uint)uRam2ce0a7ec;
      auStack_20[0] = 2;
      uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c);
      uVar2 = FUN_0c287554(iVar5,auStack_20,uVar6);
      if (uVar2 != uVar6) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uStack_24 = *puVar1;
        iStack_28 = -1;
        FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
      }
    }
    iVar5 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(iVar5 + 0x18) = 2;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c5613e4();
    }
    iVar3 = FUN_0ca4fa14(0);
    iVar4 = *(int *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 < 0) {
      auStack_78[0] = 0;
      iVar5 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
      *(int *)(param_1 + 0x18) = iVar5;
      if (iVar5 < 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar5,*puVar1);
        return;
      }
    }
    func_0x0c596e18(auStack_78,0,0x58);
    uStack_44 = 1;
    auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
    uStack_70 = 0x5d18e5;
    uVar6 = (uint)uRam2ce06880;
    uStack_5c = 3;
    uStack_64 = 0;
    iStack_68 = iVar3;
    iStack_60 = iVar3 - iVar4;
    uVar2 = FUN_0c287554(iVar5,auStack_78,uVar6);
    if (uVar2 != uVar6) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,3,0xffffffff,*puVar1);
    }
    return;
  }
  return;
}



// FUN_0c544a90 @ 0xc544a90  (thumb)

int FUN_0c544a90(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_218 [104];
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined1 auStack_198 [104];
  undefined4 uStack_130;
  undefined1 auStack_118 [260];
  
  iVar4 = *(int *)(param_1 + 0x48);
  puVar5 = auStack_218;
  if ((param_2 == (undefined4 *)0x0) || (iVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2ba54,0x2cdbb968,0x400,param_2,iVar4);
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c543408(iVar4,puVar5);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2ba88,0x2cdbb968,0x408);
      return iVar1;
    }
    uVar2 = FUN_0ca46938(auStack_118,0x100,0x2cc2c19c,*(undefined4 *)(iVar4 + 0x164),puVar5);
    if (uVar2 < 0x100) {
      iVar1 = iStack_1b0;
      FUN_0ca4ef40(6,0,0x2cc2bae8,0x2cdbb968,0x414,puVar5,iStack_1b0,uStack_1ac);
      iVar3 = FUN_0c543530(iVar4,auStack_198);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2bb20,0x2cdbb968,0x419,puVar5,iVar1,uStack_1ac);
        return iVar3;
      }
      iVar1 = 0;
      param_2[2] = iStack_1b0 + iStack_1a8;
      *param_2 = *(undefined4 *)(iVar4 + 0x200);
      param_2[1] = uStack_130;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc2bab4,0x2cdbb968,0x40f,*(undefined4 *)(iVar4 + 0x164),puVar5);
      iVar1 = -0x24;
    }
  }
  return iVar1;
}



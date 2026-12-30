// FUN_0c32fbc8 @ 0xc32fbc8  (thumb)

int FUN_0c32fbc8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int aiStack_18 [2];
  
  aiStack_18[1] = 0;
  aiStack_18[0] = param_1 + 3;
  if (((param_1 != 0) && (param_2 != 0)) && (0xf3f < (uint)(param_2 << 3))) {
    iVar1 = FUN_0c32fe6c(aiStack_18,0xc);
    FUN_0c32fde0(aiStack_18,6);
    uVar2 = FUN_0c32fe6c(aiStack_18,10);
    FUN_0c32fde0(aiStack_18,4);
    FUN_0c32fde0(aiStack_18,2);
    FUN_0c330074(aiStack_18,0xe);
    FUN_0c32fde0(aiStack_18,8);
    FUN_0c32fe6c(aiStack_18,0x10);
    FUN_0c32ff80(aiStack_18,8);
    FUN_0c330074(aiStack_18,0x10);
    FUN_0c330168(aiStack_18,0x16);
    FUN_0c32fe6c(aiStack_18,10);
    FUN_0c330074(aiStack_18,0x10);
    FUN_0c330074(aiStack_18,0x10);
    FUN_0c330168(aiStack_18,0x20);
    FUN_0c330074(aiStack_18,0x10);
    FUN_0c32fef8(aiStack_18,0x20);
    FUN_0c330074(aiStack_18,0x10);
    FUN_0c32fef8(aiStack_18,0x20);
    iVar3 = FUN_0c32fe6c(aiStack_18,0x10);
    if ((iVar1 == 0x3fb) && (uVar2 < 0x400)) {
      return ((uVar2 + 0x800) * 0x93a8 + iVar3) * 0x10 + 0x12d53d6e;
    }
    FUN_0c32fd4c(3,0x2cb62478,uVar2);
  }
  return 0;
}



// FUN_0c9918f8 @ 0xc9918f8  (thumb)

undefined4 FUN_0c9918f8(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0ca61a5c(1,&uStack_28);
  FUN_0ca61a5c(1,&uStack_28);
  iStack_20 = (param_2 % 1000) * 1000000 + iStack_20;
  uVar1 = iStack_20 / 1000000000;
  iStack_20 = iStack_20 % 1000000000;
  bVar6 = CARRY4(param_2 / 1000,uStack_28);
  uVar5 = param_2 / 1000 + uStack_28;
  uStack_28 = uVar5 + uVar1;
  iStack_24 = iStack_24 + (uint)bVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
  if (param_1 == 0) {
    return 1;
  }
  do {
    iVar3 = FUN_0ca462d8(param_1,&uStack_28);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(7,0,0x2ccf1b58,0x2ce11030,0xf2,*puVar4,param_2);
  return 0xf2;
}



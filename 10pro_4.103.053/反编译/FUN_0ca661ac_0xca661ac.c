// FUN_0ca661ac @ 0xca661ac  (thumb)

undefined4 FUN_0ca661ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(iRam200b8060 + 8);
  FUN_0ca42594(iVar5 + 0xac);
  iVar1 = FUN_0ca6682c(param_1);
  if ((iVar1 == 0) || (puVar3 = (uint *)(iVar1 + 0x4c), (int)(*puVar3 << 0x13) < 0)) {
    iVar2 = FUN_0ca664c4(iVar5,param_1,&uStack_1c,0);
    if (iVar2 != 0) {
      uVar4 = 3;
      goto LAB_0ca661e2;
    }
    FUN_0ca66454(iVar5,uStack_1c);
  }
  else {
    if ((*(int *)(iVar1 + 8) != iVar5) || ((int)(*puVar3 << 0x15) < 0)) {
      uVar4 = 0x16;
      goto LAB_0ca661e2;
    }
    *puVar3 = *puVar3 | 0x400;
  }
  uVar4 = 0;
LAB_0ca661e2:
  FUN_0ca42720(iVar5 + 0xac);
  FUN_0ca668c4(iVar1);
  return uVar4;
}



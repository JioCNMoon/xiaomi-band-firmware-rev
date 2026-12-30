// FUN_0c9e6cf8 @ 0xc9e6cf8  (thumb)

undefined4 FUN_0c9e6cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar2 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95ac,param_4,param_4);
  uVar6 = *puVar2;
  uVar3 = FUN_0c609a48(param_1,2,0);
  iVar5 = 0;
  do {
    iVar4 = func_0x0ca00a48(uVar3,*(undefined4 *)(iVar5 * 8 + 0x2cdc1238));
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + 1;
    if (iVar4 == 0) {
      func_0x0ca00a18(uVar6,*(undefined1 *)(iVar1 + 0x2cdc123c));
      return 0;
    }
  } while (iVar5 != 0x5e);
  uVar3 = FUN_0c60b864(param_1,0x2ccb95c0,uVar3);
  return uVar3;
}



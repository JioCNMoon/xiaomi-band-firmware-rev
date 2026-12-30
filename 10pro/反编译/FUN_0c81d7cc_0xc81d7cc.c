// FUN_0c81d7cc @ 0xc81d7cc  (thumb)

undefined4 FUN_0c81d7cc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar1 = FUN_0c81d8e4();
  iVar2 = FUN_0c10ff2c(uVar1,auStack_78);
  if (iVar2 == 0) {
    *param_2 = uStack_58;
    param_2[1] = uStack_54;
    return 1;
  }
  uVar1 = FUN_0c81d8e4(param_1);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar4 = FUN_0c1306fc(*puVar3);
  FUN_0c85475c(3,0x2cc9d664,0x2cc9d658,0x44,uVar1,uVar4);
  return 0;
}



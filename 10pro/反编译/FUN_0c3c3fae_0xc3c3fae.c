// FUN_0c3c3fae @ 0xc3c3fae  (thumb)

void FUN_0c3c3fae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 auStack_e4 [208];
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  func_0x0c4c8db0(auStack_e4,&stack0x00000000,0xcc);
  iVar1 = FUN_0c110a98(0x2cb7bc5c,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    FUN_0c130d20(3,0x2cb7bc98,0x2cb7bbbc,0x2cb7bc8c,uVar5,uVar4);
  }
  else {
    iVar2 = FUN_0c112640(iVar1,auStack_e4,0xcc);
    if (iVar2 != 0xcc) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar5 = *puVar3;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar3);
      FUN_0c130d20(3,0x2cb7bcac,0x2cb7bbbc,0x2cb7bc8c,uVar5,uVar4);
    }
    FUN_0c0f9e48(iVar1);
  }
  return;
}



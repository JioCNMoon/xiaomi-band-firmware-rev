// FUN_0c3e8a1c @ 0xc3e8a1c  (thumb)

void FUN_0c3e8a1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c0cfee8();
  uVar4 = 0x2cb5b71c;
  uVar5 = 0x2cb8089c;
  FUN_0c130d20(6,0x2cb80888,0x2cb80878,uVar1,0x2cb5b71c,0x2cb8089c);
  iVar2 = FUN_0c360e9c(param_1,0x2cd112e4,1,5);
  *(int *)(param_1 + 0xd8) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb808a8,0x2cb80878,*puVar3,uVar4,uVar5);
  }
  iVar2 = FUN_0c360e9c(param_1,0x2cd112dc,0,3);
  *(int *)(param_1 + 0xdc) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb808b8,0x2cb80878,*puVar3);
  }
  iVar2 = FUN_0c360e9c(param_1,0x2cd1130c,0,3);
  *(int *)(param_1 + 0xe0) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb808cc,0x2cb80878,*puVar3);
  }
  uVar1 = FUN_0c360f10(param_1,0,1000,0,1000,0,0,0);
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  return;
}



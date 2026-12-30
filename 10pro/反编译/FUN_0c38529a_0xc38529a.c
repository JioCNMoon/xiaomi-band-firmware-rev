// FUN_0c38529a @ 0xc38529a  (thumb)

void FUN_0c38529a(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c36741c(param_1 + 0x4c);
  if (iVar1 != 0x50) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7594c,0x2cb71b50,uVar3);
  }
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return;
}



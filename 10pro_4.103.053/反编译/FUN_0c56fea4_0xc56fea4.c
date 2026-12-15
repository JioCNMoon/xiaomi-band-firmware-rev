// FUN_0c56fea4 @ 0xc56fea4  (thumb)

void FUN_0c56fea4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(code **)(*param_1 + 0x48) == (code *)0xc56faad) {
    uVar2 = 0x2ccef414;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x48))();
  }
  iVar1 = FUN_0c561b74(uVar2);
  if (iVar1 != 0) {
    if (*(code **)(*param_1 + 0x58) != (code *)0xc56faf9) {
      (**(code **)(*param_1 + 0x58))(param_1,0x2cc322d0);
    }
    FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a7b8,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2a4,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a7c8,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a810,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a7d0,0,0,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc322bc,0x2cc32248,uVar2);
  return;
}



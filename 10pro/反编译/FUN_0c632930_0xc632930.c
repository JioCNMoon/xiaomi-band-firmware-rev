// FUN_0c632930 @ 0xc632930  (thumb)

void FUN_0c632930(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 auStack_40 [40];
  
  func_0x0c4c8980(auStack_40,0,0x28);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0c2e8f68(param_2,&uStack_54);
  FUN_0c12a810(0x2cc09094,&uStack_54);
  if (param_4 == 0) {
    return;
  }
  FUN_0c12a810(0x2cc090b8,param_4);
  iVar1 = 0;
  do {
    FUN_0c2e9580(param_3,auStack_40,0x28);
    iVar2 = iVar1 + 1;
    FUN_0c12a810(0x2cc090d0,iVar1,auStack_40);
    param_3 = param_3 + 0x14;
    iVar1 = iVar2;
  } while (param_4 != iVar2);
  return;
}



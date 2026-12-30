// FUN_0c649ad4 @ 0xc649ad4  (thumb)

void FUN_0c649ad4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [40];
  
  func_0x0c4c8980(auStack_48,0,0x28);
  uVar1 = FUN_0c2e8f98(param_2);
  FUN_0c130d20(6,0x2cc13d98,0x2cb9da58,0x2cd4a5a4,uVar1);
  if (param_4 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cc13dbc,0x2cb9da58,0x2cd4a5a4,param_4);
  iVar2 = 0;
  do {
    FUN_0c2e9580(param_3,auStack_48,0x28);
    iVar3 = iVar2 + 1;
    FUN_0c130d20(6,0x2cc13dd4,0x2cb9da58,0x2cd4a5a4,iVar2,auStack_48);
    param_3 = param_3 + 0x14;
    iVar2 = iVar3;
  } while (param_4 != iVar3);
  return;
}



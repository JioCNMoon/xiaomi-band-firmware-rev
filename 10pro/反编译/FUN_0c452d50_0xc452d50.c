// FUN_0c452d50 @ 0xc452d50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c452d50(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar2 = *(uint *)(param_1 + 0xc) & 0xffff;
  iVar1 = (**(code **)(iRam200eb658 + 4))(uVar2);
  if (iVar1 != 0) {
    FUN_0c130d20(3,_FUN_0c452dcc,0x2cb998e0,0x2cd1fd48,uVar2);
    FUN_0c453b2c(uVar2);
    (*pcRam200eb668)(iVar1);
    FUN_0c44cf2c();
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x10003;
    (*pcRam200eb6e0)(auStack_44);
    return;
  }
  FUN_0c130d20(3,0x2cb99ac4,0x2cb999d0,0x2cd1fd48,uVar2);
  return;
}



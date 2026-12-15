// FUN_0c70031c @ 0xc70031c  (thumb)

void FUN_0c70031c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  
  iVar1 = func_0x0c597788();
  if (iVar1 != 0) {
    func_0x0c596000(iVar1,auStack_1c);
    if (uStack_18 == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = (uint)(param_2 << 8) / (uint)uStack_18;
    }
    func_0x0c597338(0);
    func_0x0c596960(0);
    func_0x0c596340(param_1,uVar2,0);
    func_0x0c596a80(param_1,uVar2,0);
    func_0x0c596960(0,1);
    func_0x0c597338(1);
    func_0x0c5976e0(param_1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd52dc,0x2ccd0384);
  return;
}



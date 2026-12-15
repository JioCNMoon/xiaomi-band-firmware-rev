// FUN_0c832380 @ 0xc832380  (thumb)

void FUN_0c832380(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_100;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  iVar1 = func_0x0c597210(param_1,1);
  uStack_110 = param_1;
  if (iVar1 != 0) {
    iVar1 = func_0x0c597210(iVar1,0);
    func_0x0c5976e8(param_1,param_2,0);
    func_0x0c595d30(&uStack_110);
    fStack_e8 = (float)(longlong)param_2;
    uStack_10c = 0xc831719;
    uStack_e4 = 0xcf000000;
    uStack_e0 = 0;
    uStack_dc = 0x1c2;
    uStack_100 = 0xc831749;
    func_0x0c597680(&uStack_110);
    if (iVar1 != 0) {
      func_0x0c596248(iVar1,0x150,0x1e0);
      uVar2 = *(ushort *)(iVar1 + 0x18);
      if (uVar2 == 0) {
        uVar2 = 0xaf;
      }
      func_0x0c597708(iVar1,0x100);
      func_0x0c595d30(aiStack_98);
      fStack_68 = (float)uVar2;
      aiStack_98[1] = 0xc83100d;
      uStack_70 = 0x43800000;
      uStack_6c = 0xcf000000;
      uStack_64 = 0x1c2;
      uStack_88 = 0xc831781;
      aiStack_98[0] = iVar1;
      func_0x0c597680(aiStack_98);
    }
    return;
  }
  func_0x0c5976e8(param_1,param_2,0);
  func_0x0c595d30(&uStack_110);
  fStack_e8 = (float)(longlong)param_2;
  uStack_10c = 0xc831719;
  uStack_e4 = 0xcf000000;
  uStack_e0 = 0;
  uStack_dc = 0x1c2;
  uStack_100 = 0xc831749;
  func_0x0c597680(&uStack_110);
  return;
}



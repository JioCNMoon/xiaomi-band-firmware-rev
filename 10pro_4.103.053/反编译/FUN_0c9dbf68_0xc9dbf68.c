// FUN_0c9dbf68 @ 0xc9dbf68  (thumb)

undefined1 FUN_0c9dbf68(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 7;
  do {
    FUN_0c9dbb30(*param_1);
    func_0x0cbbb430(600);
    if ((uVar2 & 0xff) == 7) {
      FUN_0c9dbba0(param_1[1],1,0);
    }
    func_0x0cbbb430(600);
    if ((param_2 >> (uVar2 & 0xff)) << 0x1f < 0) {
      FUN_0c9dbac0();
    }
    else {
      FUN_0c9dbb30(param_1[1]);
    }
    func_0x0cbbb430(300);
    FUN_0c9dbac0(*param_1);
    func_0x0cbbb430(900);
    bVar3 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar3);
  FUN_0c9dbb30(*param_1);
  func_0x0cbbb430(600);
  FUN_0c9dbba0(param_1[1],0,1);
  func_0x0cbbb430(300);
  FUN_0c9dbac0(*param_1);
  func_0x0cbbb430(900);
  uVar1 = FUN_0c9dbbc4(param_1[1]);
  FUN_0c9dbb30(*param_1);
  func_0x0cbbb430(600);
  return uVar1;
}



//  @ 0xc283358  (thumb)

void FUN_0c283358(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar2 = func_0x0c1c073c(*(undefined4 *)(param_1 + 0xc),0);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6c113f,0x2c6c112a,0x2c6c33f8);
    if (uRam200ce750 != 0) {
      func_0x0c1d8698();
    }
    bRam200ce744 = 0;
    uRam200ce750 = 0;
    return;
  }
  func_0x0c1bafe2(iVar2,9,0);
  bVar1 = bRam200ce745;
  uVar4 = (uint)bRam200ce745;
  if (uVar4 == 3) {
    func_0x0c1c2784(uRam200ce684);
    uRam200ce684 = 0;
    func_0x0c1e17d8(iVar2,0x2c6c1160);
    uVar3 = 0x2c6c1186;
  }
  else if (uVar4 == 2) {
    func_0x0c1e17d8(iVar2,0x2c6c1193);
    uVar3 = 0x2c6c11b7;
  }
  else {
    if (uVar4 != 1) {
      if (uVar4 == 0) {
        func_0x0c1d8698(uRam200ce750);
        bRam200ce744 = bVar1;
        uStack_24 = 0x10;
        uRam200ce750 = uVar4;
        uStack_20 = uVar4;
        uStack_1c = uVar4;
        func_0x0c3ddc68(&uStack_24);
        func_0x0c3caf40(0x2c6c11f5,0);
        return;
      }
      goto LAB_0c2833c0;
    }
    func_0x0c1e17d8(iVar2,0x2c6c11c4);
    uVar3 = 0x2c6c11e8;
  }
  func_0x0c06b0e8(6,uVar3,0x2c6c112a,0x2c6c33f8);
LAB_0c2833c0:
  bRam200ce745 = bRam200ce745 - 1;
  return;
}



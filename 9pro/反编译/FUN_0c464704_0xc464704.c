//  @ 0xc464704  (thumb)

void FUN_0c464704(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  func_0x0c1f048c(param_1,param_3,0);
  if (*(byte *)(param_1 + 0x70) - 0xb < 2) {
    uVar1 = func_0x0c1deba0(param_1);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    func_0x0c1e17d8(uVar1,0x2c68b5c5);
  }
  uVar1 = func_0x0c1f03c8(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  iVar2 = func_0x0c1ba7f6(param_1,0x90000);
  uVar1 = func_0x0c1ba7e8(param_1,0x90000);
  uVar3 = func_0x0c1ba810(param_1,0x90000);
  if (param_2 != 0) {
    iVar4 = func_0x0c1ba7f6(param_1,0xa0000);
    uVar5 = func_0x0c1ba7e8(param_1,0xa0000);
    uVar6 = func_0x0c1d1dec(param_1,0xa0000);
    uVar7 = func_0x0c1ba810(param_1,0xa0000);
    uVar8 = func_0x0c1debbc(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x50) = uVar8;
    func_0x0c1c305a(uVar8,iVar2,0);
    func_0x0c1c304a(*(undefined4 *)(param_1 + 0x50),uVar1,0);
    func_0x0c1c307a(*(undefined4 *)(param_1 + 0x50),uVar3,0);
    func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x50),param_2);
    func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x50),1);
    func_0x0c1baf58(*(undefined4 *)(param_1 + 0x50),(int)*(short *)(param_1 + 0x58),
                    (int)*(short *)(iVar2 + 8));
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x50),0,0);
    uVar1 = FUN_0c44f104(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    func_0x0c3bfb10(uVar1,0x2c6e8ee0);
    func_0x0c3bfa3c(*(undefined4 *)(param_1 + 0x54),0x2c64dd29,0x2c6bf489,0x2c6c85f6);
    func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x54),1);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x54),iVar4,0);
    func_0x0c1c304a(*(undefined4 *)(param_1 + 0x54),uVar5,0);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x54),uVar6,0);
    func_0x0c1c307a(*(undefined4 *)(param_1 + 0x54),uVar7,0);
    func_0x0c1baf58(*(undefined4 *)(param_1 + 0x54),(int)*(short *)(param_1 + 0x58),
                    (int)*(short *)(iVar4 + 8));
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x54),0,0,(int)(short)(*(short *)(iVar2 + 8) + 2));
  }
  func_0x0c1f02fe(param_1);
  uVar9 = func_0x0c1c075e(*(undefined4 *)(param_1 + 0x38));
  if (1 < uVar9) {
    pop_cqueue(param_1);
  }
  return;
}



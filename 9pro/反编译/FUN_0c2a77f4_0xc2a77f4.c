//  @ 0xc2a77f4  (thumb)

void FUN_0c2a77f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bStack_31;
  undefined4 auStack_30 [3];
  
  uVar1 = func_0x0c1f08c0(param_2);
  uRam200cf108 = func_0x0c0645e0(0x2c6cfd48);
  uRam200cf10c = func_0x0c0645e0(0x2c6cfd55);
  uRam200cf110 = func_0x0c0645e0(0x2c6cfd68);
  uRam200cf114 = func_0x0c0645e0(0x2c6cfd79);
  uRam200cf0e8 = func_0x0c0645fa(0x2c6cfd9c,0x2c6cfd8e,uRam200c8d04);
  uRam200cf0ec = func_0x0c0645fa(0x2c6cfdb8,0x2c6cfda9,uRam200c8d0c);
  uRam200cf0f0 = func_0x0c0645fa(0x2c6cfdd6,0x2c6cfdc6,uRam200c8d14);
  uRam200cf0f4 = func_0x0c0645fa(0x2c6cfdf9,0x2c6cfde5,uRam200c8d1c);
  bStack_31 = 0;
  setInterval(&bStack_31,1,0x2c68b14e);
  iVar2 = func_0x0c1c075e(uVar1);
  if (iVar2 == 0) {
    uVar3 = func_0x0c1deba0(uVar1);
    func_0x0c1efff6();
    uVar4 = func_0x0c1debbc(uVar1);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1b913a(uVar4,0xe2);
    func_0x0c1bafe2(uVar4,0,0x14);
    func_0x0c1e44d8(uVar4,3);
    uVar5 = func_0x0c1debbc(uVar1);
    uVar6 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar5,uVar6,0);
    func_0x0c1b913a(uVar5,0xe2);
    func_0x0c1bafe2(uVar5,0,0x14,0x3f);
    func_0x0c1e44d8(uVar5,3);
    uVar6 = func_0x0c1debbc(uVar1);
    uVar7 = func_0x0c2f3b20(0x200cba9c);
    func_0x0c1c305a(uVar6,uVar7,0);
    func_0x0c1c308a(uVar6,2,0);
    func_0x0c1b913a(uVar6,0xb0);
    func_0x0c1bafe2(uVar6,1,0x24,0x95);
    func_0x0c1e44d8(uVar6,3);
  }
  else {
    uVar3 = func_0x0c1c073c(uVar1,0);
    uVar4 = func_0x0c1c073c(uVar1,1);
    uVar5 = func_0x0c1c073c(uVar1,2);
    uVar6 = func_0x0c1c073c(uVar1,3);
  }
  if (bStack_31 == 0) {
    uVar7 = 0x2c6d0986;
  }
  else if (bStack_31 == 1) {
    uVar7 = 0x2c6d09ae;
  }
  else if (bStack_31 == 2) {
    uVar7 = 0x2c6d09d7;
  }
  else {
    uVar7 = 0x2c6d0a00;
  }
  func_0x0c1e17d8(uVar3,uVar7);
  func_0x0c1efff6(uVar3);
  uVar8 = (uint)bStack_31;
  FUN_0c2a30ec(auStack_30,uVar8);
  if (*(int *)(param_1 + 4) == 0x1521) {
    func_0x0c1e3e08(uVar4,*(undefined4 *)(uVar8 * 4 + 0x200cf108));
    func_0x0c1e4450(uVar5,*(undefined4 *)((uint)bStack_31 * 4 + 0x200cf0e8),auStack_30[0]);
    func_0x0c1c303a(uVar6,*(uint *)((uint)bStack_31 * 4 + 0x2c6d23f8) | 0xff000000,0);
    uVar3 = func_0x0c0645e0(0x2c6d0a2e);
    func_0x0c1e3e08(uVar6,uVar3);
  }
  func_0x0c1f0008(uVar1);
  return;
}



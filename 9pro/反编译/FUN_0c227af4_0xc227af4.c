//  @ 0xc227af4  (thumb)

void FUN_0c227af4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar4 = 0x2c68e968;
  }
  else {
    iVar2 = (**(code **)(iRam200a1de8 + 4))(0x15);
    iVar3 = func_0x0c3dd000(uRam200cb7e0);
    if ((iVar3 == 0) || (iVar2 == 0)) {
      uRam200cb7e0 = 0;
      if (iRam200cb824 != 0) {
        func_0x0c3e6f20();
        iRam200cb824 = 0;
      }
      uVar4 = 0x2c69efa1;
    }
    else {
      iVar2 = func_0x0c1c073c(uRam200cb7e0,0);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 4) != 0x2c67306c) {
          return;
        }
        if (*(char *)(*(int *)(param_1 + 0x18) + 8) == '\x02') {
          return;
        }
        bVar1 = func_0x0c06b470(0);
        bVar1 = bVar1 & 3;
        if (extraout_r1 < 0) {
          bVar1 = (bVar1 - 1 | 0xfc) + 1;
        }
        if ((uint)bRam200cb79a == (uint)bVar1) {
          if (bRam200cb79a != 3) {
            bRam200cb79a = bRam200cb79a + 1;
            return;
          }
          bRam200cb79a = 0;
          return;
        }
        bRam200cb79a = bVar1;
        func_0x0c1e17d8(iVar2,*(undefined4 *)((uint)bVar1 * 4 + 0x2c6a1820));
        return;
      }
      uVar4 = 0x2c69efdf;
    }
  }
  func_0x0c06b0e8(3,uVar4,0x2c69cd8a,0x2c6a14fe,param_4);
  return;
}



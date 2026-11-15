//  @ 0xc201ab0  (thumb)

undefined4 FUN_0c201ab0(uint param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = param_1;
  uVar5 = param_2;
  iVar7 = param_3;
  iVar8 = param_4;
  func_0x0c06b0e8(4,0x2c6929f4,0x2c68a8b2,0x2c69498f,param_1,param_2,param_3,param_4);
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar3 = 0x2c69299c;
  }
  else {
    if (bRam200ca344 == 0) {
      uVar1 = 4;
      uVar3 = 0x2c692a32;
      goto LAB_0c201af4;
    }
    uVar4 = (uint)bRam200ca4e4;
    uVar5 = param_1;
    func_0x0c06b0e8(4,0x2c692a5c,0x2c68a8b2,0x2c69498f,uVar4,param_1,iVar7,iVar8);
    if (param_1 != 0) {
      uVar6 = 0;
      bRam200ca4e4 = 0;
      if (iRam200ca358 != 0) {
        for (; uVar6 < uRam200ca354; uVar6 = uVar6 + 1) {
          func_0x0c070790(*(undefined4 *)(iRam200ca358 + uVar6 * 8));
        }
        func_0x0c070790();
      }
      uRam200ca354 = 0;
      uRam200ca350 = 10;
      iRam200ca358 = func_0x0c071170(0x50);
      if (iRam200ca358 == 0) {
        func_0x0c06b0e8(3,0x2c692a96,0x2c68a8b2,0x2c69498f,uVar4,uVar5,iVar7,iVar8);
        uRam200ca350 = 0;
        return 0xffffffff;
      }
    }
    uVar6 = uRam200ca350;
    iVar2 = iRam200ca358;
    if (uRam200ca350 <= uRam200ca354) {
      uVar6 = uRam200ca350 << 1;
      iVar2 = func_0x0c0710bc(iRam200ca358,uRam200ca350 << 4);
      if (iVar2 == 0) {
        uVar3 = 0x2c692ab8;
        goto LAB_0c201ae2;
      }
    }
    iRam200ca358 = iVar2;
    uRam200ca350 = uVar6;
    iVar2 = func_0x0c071170(param_4);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,param_3,param_4);
      iVar8 = iRam200ca358;
      *(int *)(iRam200ca358 + uRam200ca354 * 8) = iVar2;
      iVar7 = uRam200ca354 * 8;
      uRam200ca354 = uRam200ca354 + 1;
      *(short *)(iVar8 + iVar7 + 4) = (short)param_4;
      uVar4 = (uint)bRam200ca344;
      func_0x0c06b0e8(4,0x2c692af3,0x2c68a8b2,0x2c69498f,param_2,uVar4);
      func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c69498f,bRam200ca4e4);
      if (param_2 != 0) {
        bRam200ca4e4 = 1;
        if (bRam200ca344 == 2) {
          func_0x0c06b0e8(4,0x2c692b4b,0x2c68a8b2,0x2c69498f,uRam200ca354,uVar4);
          for (uVar5 = 0; uVar5 < uRam200ca354; uVar5 = uVar5 + 1) {
            FUN_0c201a24(*(undefined4 *)(iRam200ca358 + uVar5 * 8),
                         *(undefined2 *)(iRam200ca358 + uVar5 * 8 + 4));
          }
          func_0x0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c69498f,uRam200ca310,uVar4);
          uRam200ca310 = 1;
        }
        else if ((bRam200ca344 == 1) &&
                (func_0x0c06b0e8(4,0x2c692bb2,0x2c68a8b2,0x2c69498f,uRam200ca354,uVar4),
                1 < uRam200ca354)) {
          for (uVar4 = 0; uVar4 < uRam200ca354 - 1; uVar4 = uVar4 + 1) {
            FUN_0c201a24(*(undefined4 *)(iRam200ca358 + uVar4 * 8),
                         *(undefined2 *)(iRam200ca358 + uVar4 * 8 + 4));
          }
        }
      }
      return 0;
    }
    uVar3 = 0x2c692adb;
  }
LAB_0c201ae2:
  uVar1 = 3;
LAB_0c201af4:
  func_0x0c06b0e8(uVar1,uVar3,0x2c68a8b2,0x2c69498f,uVar4,uVar5,iVar7,iVar8);
  return 0xffffffff;
}



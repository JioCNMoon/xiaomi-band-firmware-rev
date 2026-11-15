//  @ 0xc2a0694  (thumb)

void FUN_0c2a0694(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(4,0x2c6cdd18,0x2c6cdbb4,0x2c6cf5f3);
  }
  else {
    func_0x0c4349c0(param_1,0,0x14);
    iVar7 = iRam200cf018;
    if (iRam200cf018 != 0) {
      iVar1 = func_0x0c1baf34(param_2,0);
      if (iVar1 == 1) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 1;
      }
      param_1[4] = uVar5;
      uVar5 = func_0x0c1bf09c(param_2);
      *param_1 = uVar5;
      func_0x0c1c30aa(uVar5,0);
      func_0x0c1c2f4a(uVar5,0);
      func_0x0c1c2faa(uVar5,0);
      func_0x0c1c309a(uVar5,0);
      func_0x0c1f0074(uVar5,0);
      func_0x0c1baf58(uVar5,0x138,0x90);
      func_0x0c1be9ee(uVar5,0);
      func_0x0c1bea34(uVar5,3);
      func_0x0c1bea14(uVar5,3);
      func_0x0c1c1158(uVar5,&UNK_0c321111,0,param_1);
      if (param_3 == 0) {
        iVar1 = 0x2d;
      }
      else {
        iVar1 = 3;
      }
      uVar2 = func_0x0c1deba0(uVar5);
      FUN_0c29a81c(uVar2,*(undefined1 *)(iVar7 + 0xab),1,*(undefined1 *)(iVar7 + 0xac));
      func_0x0c1bafe2(uVar2,7,0x840,0);
      param_1[1] = uVar2;
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar7 + 0xab);
      *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(iVar7 + 0xac);
      if (param_1[4] == 1) {
        uVar6 = 0x14;
      }
      else {
        uVar6 = 0x11;
      }
      uVar4 = uVar2;
      iVar8 = iVar7;
      do {
        uVar3 = func_0x0c1deba0(uVar5);
        FUN_0c29a81c(uVar3,*(undefined1 *)(iVar8 + 0xad),0,1);
        func_0x0c1bc8b8(uVar3,uVar4,uVar6,(int)(short)((short)param_1[4] * -4),0);
        iVar8 = iVar8 + 2;
        uVar4 = uVar3;
      } while (iVar7 + iVar1 * 2 != iVar8);
      if (param_1[4] == 1) {
        uVar6 = 0x11;
      }
      else {
        uVar6 = 0x14;
      }
      iVar1 = iVar7 + iVar1 * -2;
      do {
        uVar4 = func_0x0c1deba0(uVar5);
        FUN_0c29a81c(uVar4,*(undefined1 *)(iVar7 + 0xa9),0,*(undefined1 *)(iVar7 + 0xaa));
        iVar7 = iVar7 + -2;
        func_0x0c1bc8b8(uVar4,uVar2,uVar6,(int)(short)(param_1[4] << 2),0);
        uVar2 = uVar4;
      } while (iVar7 != iVar1);
      func_0x0c1c2cd0(uVar5,0x7bc,0);
    }
  }
  return;
}



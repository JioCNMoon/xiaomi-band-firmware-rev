//  @ 0xc344108  (thumb)

int FUN_0c344108(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6ffd32);
  }
  if (iRam200d55cc == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = func_0x0c071170(0x18);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6ffd77);
      }
      iVar1 = -4;
    }
    else {
      func_0x0c4349c0(iVar1,0,0x18);
      *(undefined4 *)(*param_1 + 0x14) = param_3;
      *(int **)(*param_1 + 8) = param_1;
      func_0x0c4349f0(*param_1 + 0xc,param_2,6);
      func_0x0c4349c0(&uStack_30,0,0x14);
      uStack_28 = 0x200ad4a8;
      iStack_1c = *param_1;
      func_0x0c4349f0(&uStack_24,param_2,6);
      FUN_0c3440e8();
      iVar1 = iRam200d55cc;
      piVar3 = (int *)*param_1;
      *piVar3 = (int)piRam200ad548;
      piVar3[1] = 0x200ad548;
      piRam200ad548[1] = (int)piVar3;
      piRam200ad548 = piVar3;
      iVar1 = (**(code **)(iVar1 + 4))(uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,iStack_1c);
      if (iVar1 == 0) {
        FUN_0c3440f8();
      }
      else {
        piVar3 = (int *)*param_1;
        iVar2 = *piVar3;
        *(int *)piVar3[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c3440f8();
        func_0x0c070790(*param_1);
        *param_1 = 0;
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c6ffdaf,iVar1);
        }
      }
    }
  }
  return iVar1;
}



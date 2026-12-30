// FUN_0c1d98ac @ 0xc1d98ac  (thumb)

short FUN_0c1d98ac(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_0c1d97ec(2,0x2c6838cb,0x3c,0x2c683e80,0x2c6838e3);
    sVar1 = 0xb;
  }
  else {
    iVar2 = FUN_0c1d7db0(*param_2);
    if (iVar2 == 0) {
      FUN_0c1d97ec(2,0x2c6838cb,0x44,0x2c683e80,0x2c683901,param_2);
      sVar1 = 3;
    }
    else if ((*(code **)(iVar2 + 4) == (code *)0x0) ||
            (iVar3 = (**(code **)(iVar2 + 4))(), iVar3 != 0)) {
      if (*(code **)(iVar2 + 8) == (code *)0x0) {
        FUN_0c1d97ec(2,0x2c6838cb,0x50,0x2c683e80,0x2c683954,param_2);
        sVar1 = 9;
      }
      else {
        if (param_2[1] == ':') {
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 1;
        }
        iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_2,param_3);
        if (iVar3 - 1U < 0xfffffffd || iVar3 == -2) {
          *param_1 = iVar3;
          param_1[1] = iVar2;
          sVar1 = *(short *)(iVar2 + 2);
          if (sVar1 != 0) {
            iVar2 = FUN_0c071170(0x10);
            param_1[2] = iVar2;
            FUN_0c066740(iVar2,0x10);
            sVar1 = 0;
            *(undefined4 *)param_1[2] = 0xffffffff;
            *(undefined4 *)(param_1[2] + 4) = 0xfffffffe;
          }
        }
        else {
          sVar1 = 0xc;
        }
      }
    }
    else {
      FUN_0c1d97ec(2,0x2c6838cb,0x4a,0x2c683e80,0x2c68392d,param_2);
      sVar1 = 1;
    }
  }
  return sVar1;
}



//  @ 0xc1208ec  (thumb)

undefined4 FUN_0c1208ec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(4,0x2c6518e6,0x2c653884);
  }
  else {
    func_0x0c06b0e8(4,0x2c651907,0x2c653884);
    uStack_20 = uRam2c65194e;
    uStack_1c = uRam2c651952;
    uStack_1a = uRam2c651954;
    piVar1 = (int *)func_0x0c07110c(1,8);
    if (piVar1 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c64fef1,0x2c653884,0x2c651920);
    }
    else {
      uStack_20._0_3_ = CONCAT12((char)uStack_1c + '\x01' + (char)param_2,(undefined2)uStack_20);
      iVar2 = func_0x0c07110c(1,param_2 + 7);
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        func_0x0c4349f0(iVar2,&uStack_20,7);
        func_0x0c4349f0(*piVar1 + 7,param_1,param_2);
        piVar1[1] = param_2 + 7;
        iVar2 = FUN_0c11f9fc(0x200bd0dc,0x1d,piVar1);
        if (-1 < iVar2) {
          return 0;
        }
        func_0x0c06b0e8(3,0x2c65192f,0x2c653884);
        if (*piVar1 != 0) {
          func_0x0c070790();
          *piVar1 = 0;
        }
      }
      func_0x0c070790(piVar1);
    }
  }
  return 0xffffffff;
}



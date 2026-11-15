// quickapp_lifecycle_unmonitor @ 0xc13b87c  (thumb)

undefined4
quickapp_lifecycle_unmonitor(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 auStack_2c [4];
  
  iVar4 = 0;
  auStack_2c[0] = param_4;
  do {
    if (param_3 == 0) {
      if (iVar4 != 0) {
        return 0;
      }
      iVar1 = FUN_0c137094(0x2c70ab86,param_1,param_2);
    }
    else {
      if (iVar4 == 2) {
        return 0;
      }
      iVar1 = FUN_0c137094(0x2c6574f2,param_1,*(undefined1 *)((int)auStack_2c + iVar4),param_2 + 1);
    }
    if (iVar1 != 0) {
      iVar2 = func_0x0c2fe30c(iVar1,1);
      if (-1 < iVar2) {
        uVar3 = func_0x0c06756c(iVar1);
        func_0x0c2fdba4(iVar2);
        func_0x0c1235e8(iVar1);
        return uVar3;
      }
      func_0x0c1235e8(iVar1);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



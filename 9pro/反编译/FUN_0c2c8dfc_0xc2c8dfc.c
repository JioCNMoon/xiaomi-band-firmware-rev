//  @ 0xc2c8dfc  (thumb)

undefined4 FUN_0c2c8dfc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  uVar3 = 0;
  aiStack_1c[0] = 0;
  iVar2 = func_0x0c437c80(aiStack_1c);
  iVar1 = aiStack_1c[0];
  if (iVar2 < 0) {
    uVar4 = 0x2c6daea3;
    uVar3 = 0x2c68ae73;
  }
  else {
    if (aiStack_1c[0] != 0) {
      iVar2 = func_0x0c083584(aiStack_1c[0],0x2c6daebf);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcefa,0x2c6daecc);
        uVar3 = 0xffffffff;
      }
      else {
        func_0x0c083488();
        uVar4 = func_0x0c486638();
        *param_1 = uVar4;
      }
      func_0x0c0834a4(iVar1);
      return uVar3;
    }
    uVar4 = 0x2c6db61e;
    uVar3 = 0x2c63b1de;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcefa,uVar4);
  return 0xffffffff;
}



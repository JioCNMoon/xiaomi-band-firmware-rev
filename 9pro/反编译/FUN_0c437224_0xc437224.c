//  @ 0xc437224  (thumb)

undefined4 FUN_0c437224(uint param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  func_0x0c3dba34();
  iVar4 = iRam200accdc;
  uRam200d6e20 = 0;
  uRam200d6df0 = 1;
  bVar1 = bRam200d27f9;
  if (bRam200d27f9 == param_1) {
LAB_0c4372b6:
    bRam200d27f9 = bVar1;
    uRam200d6df0 = 1;
    func_0x0c3dd358(0x2c7554bc,param_1,param_2,4,0);
    func_0x0c3dd4d0(0x2c65419c,1,param_1);
    return 1;
  }
  uStack_74 = 0;
  uStack_70 = 0x16;
  uStack_48 = 0;
  uStack_44 = 8;
  bVar1 = (byte)param_1;
  iVar2 = func_0x0c417d44(0x2c6ee06c,(int)(char)bVar1);
  if (iVar4 == -1) {
    uVar3 = func_0x0c3dba04(auStack_78,auStack_4c,0xffffffff);
    iVar4 = func_0x0c417d64(0x2c6ee0a0,uVar3);
    if (iVar2 == 0) {
      if (iVar4 == 0) goto LAB_0c4372b6;
      uVar3 = 0x2c76e941;
      goto LAB_0c43728e;
    }
  }
  else if (iVar2 == 0) goto LAB_0c4372b6;
  uVar3 = 0x2c76e919;
LAB_0c43728e:
  func_0x0c06b0e8(3,uVar3,0x2c7554bc,0x2c76fcf5);
  return 0;
}



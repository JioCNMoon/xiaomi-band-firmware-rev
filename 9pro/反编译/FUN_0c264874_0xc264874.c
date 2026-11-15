//  @ 0xc264874  (thumb)

undefined4 FUN_0c264874(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_110;
  undefined1 auStack_10c [252];
  
  uStack_110 = 0;
  func_0x0c4349c0(auStack_10c,0,0xfc);
  func_0x0c068350(&uStack_110,0x100,0x2c77db45,0x2c68a687,param_1);
  uVar4 = func_0x0c2fe30c(&uStack_110,0x401);
  iVar1 = (int)uVar4;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6b5829,0x2c6bf31a,0x2c6b6921,&uStack_110,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,2);
    func_0x0c2fdba4(iVar1);
  }
  return uVar3;
}



//  @ 0xc2dfda0  (thumb)

void FUN_0c2dfda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_0c2dfd48(param_2,param_3,param_4);
  puVar3 = param_5 + (short)(param_6 - 1 & 0xff) * 5 + 5;
  iVar4 = iVar1;
  do {
    iVar2 = func_0x0c3bda64(param_1);
    func_0x0c1baf58(iVar2,0xf0,0x5a);
    func_0x0c1bafe2(iVar2,2,0,iVar4);
    func_0x0c3bdaba(iVar2,param_5[3]);
    func_0x0c3bdb78(iVar2,0x2c64bb12,*param_5);
    func_0x0c3bdb30(iVar2,param_5[4]);
    func_0x0c06b0e8(6,0x2c6e5bfd,0x2c68b4ac,0x2c6e82f4,*param_5);
    *(undefined4 *)(iVar2 + 0x10) = param_5[2];
    func_0x0c1c1158(iVar2,param_5[1],4);
    param_5 = param_5 + 5;
    iVar4 = (int)(short)((short)iVar4 + 100);
  } while (param_5 != puVar3);
  func_0x0c06b0e8(6,0x2c6e5c15,0x2c68b4ac,0x2c6e80f5,iVar1);
  if (param_4 < iVar1) {
    func_0x0c1c2efa(param_1,0x78,0);
  }
  return;
}



//  @ 0xc348c2c  (thumb)

int FUN_0c348c2c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  
  if (param_2 < 4) {
    iVar3 = -1;
  }
  else {
    uVar1 = func_0x0c065b16(*param_3);
    uStack_18 = func_0x0c065b16(param_3[1]);
    uStack_16 = func_0x0c065b16(param_3[2]);
    uVar2 = func_0x0c065b16(param_3[3]);
    uStack_14 = (undefined2)uVar2;
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      func_0x0c06b0e8(7,0x2c7031ca,0x2c704d99,uVar1,uStack_18,uStack_16,uVar2 & 0xffff);
    }
    uVar5 = (**(code **)(iRam200d55ec + 0xb4))(uRam200d55e4,uVar1 & 0xff,&uStack_18);
    iVar3 = (int)uVar5;
    if ((iVar3 != 0) &&
       (iVar4 = iVar3, iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar5 >> 0x20),iVar3), iVar3 != 0)) {
      func_0x0c06b0e8(7,0x2c703209,0x2c704d99,iVar4);
      iVar3 = 0;
    }
  }
  return iVar3;
}



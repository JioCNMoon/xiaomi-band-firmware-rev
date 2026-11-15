//  @ 0xc0ed18c  (thumb)

void FUN_0c0ed18c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 ushort param_5,ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_46;
  ushort uStack_44;
  ushort uStack_42;
  
  iVar2 = (uint)param_6 * 10;
  uVar5 = (uint)param_5;
  uVar4 = func_0x0c486004(param_4);
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff40000);
  uVar1 = func_0x0c486638();
  func_0x0c06b0e8(6,0x2c6433ae,0x2c7439c5,0x2c645c62,param_3,uVar1,uVar5,iVar2);
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x12;
  }
  uStack_4c = FUN_0c0e9008(param_2,1);
  uStack_48 = (undefined2)param_4;
  uStack_44 = param_5;
  uStack_42 = param_6;
  uStack_4a = uVar3;
  uStack_46 = uStack_48;
  func_0x0c4cd65c(2,&uStack_4c);
  if (param_3 == 0) {
    FUN_0c0ecc1c(5,param_2,param_4,(uint)param_5);
  }
  return;
}



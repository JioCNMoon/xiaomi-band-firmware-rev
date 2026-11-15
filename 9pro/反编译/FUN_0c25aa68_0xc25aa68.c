//  @ 0xc25aa68  (thumb)

short FUN_0c25aa68(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  func_0x0c1f1f64();
  uVar5 = (uint)uRam200ba458;
  if (uVar5 == 0) {
    uVar5 = 0xbe;
  }
  uVar1 = func_0x0c2606ac(0x17);
  uVar4 = (uint)uVar1;
  func_0x0c06b0e8(6,0x2c6b1522,0x2c6bf31a,0x2c6b39c5,uVar4,uVar5,param_2,param_1);
  if (param_2 == 0) {
    sVar2 = uVar1 + (short)((int)(param_1 * (uVar5 - uVar4)) / 100);
  }
  else {
    uVar6 = func_0x0c486004();
    uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
    uVar7 = func_0x0c486004(uVar4);
    uVar3 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = func_0x0c48cbb8(uVar3);
    sVar2 = func_0x0c486688((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  return sVar2;
}



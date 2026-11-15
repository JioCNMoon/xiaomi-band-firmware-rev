//  @ 0xc2cf33c  (thumb)

undefined8 FUN_0c2cf33c(ushort *param_1)

{
  ulonglong uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_18;
  
  if ((char)param_1[6] == '\x0f') {
    func_0x0c06b0e8(6,0x2c6de1e5,0x2c68b3f7,0x2c6e1256);
    uStack_18 = 0;
  }
  else {
    if (puRam200d0220 == (uint *)0x0) {
      func_0x0c06b470(&uStack_18);
      puRam200d0220 = (uint *)func_0x0c0712b4(&uStack_18);
    }
    puVar2 = puRam200d0220;
    puRam200d0220[5] = *param_1 - 0x76c;
    puVar2[4] = (byte)param_1[1] - 1;
    puVar2[3] = (uint)*(byte *)((int)param_1 + 3);
    puVar2[2] = (uint)(byte)param_1[2];
    puVar2[1] = (uint)*(byte *)((int)param_1 + 5);
    *puVar2 = (uint)*(byte *)((int)param_1 + 7);
    uVar4 = (uint)*(byte *)((int)param_1 + 7);
    uVar5 = (uint)*(byte *)((int)param_1 + 5);
    func_0x0c06b0e8(6,0x2c6de216,0x2c68b3f7,0x2c6e1256,(char)param_1[2],uVar5,uVar4);
    uStack_18 = func_0x0c0712f4(puRam200d0220);
    uVar1 = (ulonglong)uStack_18 >> 0x20;
    uVar3 = (uint)uStack_18;
    if ((*(char *)((int)param_1 + 0x17) != '\x03') || (cRam200d0208 == '\0')) {
      uVar6 = puRam200d0220[9];
      uStack_18._0_4_ = uVar6 + uVar3;
      uStack_18._4_4_ = (int)uVar1 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
      func_0x0c06b0e8(6,0x2c6de247,0x2c68b3f7,0x2c6e1256,uVar6,uVar5,uVar4);
    }
    func_0x0c06b0e8(6,0x2c6de261,0x2c68b3f7,0x2c6e1256,(int)uStack_18,uVar5,uVar4);
  }
  return uStack_18;
}



// jZFqF @ 0xc0961ac  (FUN_0c3a2658)

byte * jZFqF(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_18 [4];
  
  puVar8 = auStack_18;
  switch(param_4) {
  case 7:
    iVar2 = 1;
    bVar4 = 1;
    uVar3 = 7;
    break;
  case 8:
    bVar4 = 3;
    uVar3 = 6;
    iVar2 = 2;
    break;
  case 9:
    uVar3 = 4;
    bVar4 = 0xf;
    iVar2 = 4;
    break;
  case 10:
    pbVar1 = (byte *)func_0x0c0ada18();
    return pbVar1;
  default:
    iVar2 = 0x86;
    func_0x0c0a9fa0(3,0x2cb35b44,0x86,0x2cce0cac,0x2cb35b88,0x2cb96a90,param_4);
    uVar6 = 0xc096237;
    func_0x0c0a8480();
    uVar3 = (uint)*(ushort *)(*(ushort *)(extraout_r1 + 0x2cb96a90) + 0x2cb35b88);
    uVar7 = 0x2cb35b88;
    pbVar1 = (byte *)func_0x0c0a26a8();
    if (pbVar1 == (byte *)0x1) {
      if (*(byte *)(iVar2 + 1) - 7 < 3) {
        if (-1 < (int)((uint)*(ushort *)(iVar2 + 2) << 0x1c)) {
          *(undefined1 *)(iVar2 + 1) = 10;
          return (byte *)0x1;
        }
        func_0x0c0a9fa0(2,0x2cb35b44,0xa4,0x2cce0c88,0x2cb35bc0,(uint)*(byte *)(iVar2 + 1),uVar3,
                        uVar7,puVar8,uVar6);
      }
      pbVar1 = (byte *)0x0;
    }
    return pbVar1;
  }
  if (param_3 == 0) {
    return param_1;
  }
  param_1 = param_1 + -1;
  pbVar1 = param_1 + param_3;
  do {
    uVar5 = (uint)(char)((char)uVar3 - (char)iVar2);
    param_1 = param_1 + 1;
    *param_1 = (byte)((int)(uint)*param_2 >> (uVar3 & 0xff)) & bVar4;
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      param_2 = param_2 + 1;
      uVar3 = 8 - iVar2;
    }
  } while (pbVar1 != param_1);
  return param_1;
}



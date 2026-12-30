// FUN_0c2e9580 @ 0xc2e9580  (thumb)

undefined4 FUN_0c2e9580(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uStack_2c;
  
  uVar2 = 0;
  cVar1 = *param_1;
  if (cVar1 == '\x04') {
    uVar2 = 0;
    sVar5 = 0x34fb;
    sVar4 = -0x8000;
    sVar6 = 0x1000;
    uStack_2c = *(uint *)(param_1 + 4);
    iVar3 = 0x805f9b;
  }
  else if (cVar1 == '\x10') {
    sVar6 = (ushort)(byte)param_1[0xc] + (ushort)(byte)param_1[0xd] * 0x100;
    sVar4 = (ushort)(byte)param_1[10] + (ushort)(byte)param_1[0xb] * 0x100;
    sVar5 = (ushort)(byte)param_1[4] + (ushort)(byte)param_1[5] * 0x100;
    uVar2 = (uint)(byte)param_1[0xe] + (uint)(byte)param_1[0xf] * 0x100 & 0xffff;
    iVar3 = (uint)(byte)param_1[8] * 0x10000 + (uint)(byte)param_1[7] * 0x100 +
            (uint)(byte)param_1[6] + (uint)(byte)param_1[9] * 0x1000000;
    uStack_2c = *(uint *)(param_1 + 0x10);
  }
  else if (cVar1 == '\x02') {
    sVar5 = 0x34fb;
    uStack_2c = (uint)*(ushort *)(param_1 + 4);
    sVar4 = -0x8000;
    sVar6 = 0x1000;
    iVar3 = 0x805f9b;
  }
  else {
    iVar3 = 0;
    sVar5 = 0;
    sVar4 = 0;
    sVar6 = 0;
    uStack_2c = uVar2;
    uVar2 = 0;
  }
  FUN_0c12a8bc(param_2,param_3,0x2cb52858,uStack_2c,uVar2,sVar6,sVar4,iVar3,sVar5);
  return 0;
}



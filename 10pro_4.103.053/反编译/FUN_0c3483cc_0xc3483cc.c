// FUN_0c3483cc @ 0xc3483cc  (thumb)

undefined4 FUN_0c3483cc(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uStack_2c;
  
  cVar1 = *param_1;
  if (cVar1 == '\x04') {
    sVar6 = 0x34fb;
    sVar5 = -0x8000;
    sVar4 = 0x1000;
    sVar3 = 0;
    uStack_2c = *(uint *)(param_1 + 4);
    iVar2 = 0x805f9b;
  }
  else if (cVar1 == '\x10') {
    sVar3 = (ushort)(byte)param_1[0xe] + (ushort)(byte)param_1[0xf] * 0x100;
    sVar4 = (ushort)(byte)param_1[0xc] + (ushort)(byte)param_1[0xd] * 0x100;
    sVar5 = (ushort)(byte)param_1[10] + (ushort)(byte)param_1[0xb] * 0x100;
    sVar6 = (ushort)(byte)param_1[4] + (ushort)(byte)param_1[5] * 0x100;
    iVar2 = (uint)(byte)param_1[8] * 0x10000 + (uint)(byte)param_1[7] * 0x100 +
            (uint)(byte)param_1[6] + (uint)(byte)param_1[9] * 0x1000000;
    uStack_2c = *(uint *)(param_1 + 0x10);
  }
  else if (cVar1 == '\x02') {
    sVar3 = 0;
    uStack_2c = (uint)*(ushort *)(param_1 + 4);
    sVar6 = 0x34fb;
    sVar5 = -0x8000;
    sVar4 = 0x1000;
    iVar2 = 0x805f9b;
  }
  else {
    uStack_2c = 0;
    iVar2 = 0;
    sVar6 = 0;
    sVar5 = 0;
    sVar4 = 0;
    sVar3 = 0;
  }
  FUN_0ca46938(param_2,param_3,0x2cbfa3c8,uStack_2c,sVar3,sVar4,sVar5,iVar2,sVar6);
  return 0;
}



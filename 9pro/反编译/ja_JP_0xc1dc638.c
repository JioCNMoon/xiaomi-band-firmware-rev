// ja_JP @ 0xc1dc638  (thumb)

void ja_JP(undefined4 param_1,short *param_2,short param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar7 = func_0x0c1ba7ae(param_1,0x20000);
  uVar8 = func_0x0c1d8d9a(param_1);
  uVar10 = func_0x0c1d8000((int)(short)((short)uVar8 + 0x5a),uVar8);
  iVar9 = func_0x0c1d8000((int)((ulonglong)uVar10 >> 0x20));
  sVar3 = func_0x0c1ba2b8(param_1,0x30000);
  sVar4 = func_0x0c1ba2c6(param_1,0x30000);
  sVar5 = func_0x0c1ba18c(param_1,0x30000);
  sVar6 = func_0x0c1ba19a(param_1,0x30000);
  sVar2 = (short)((uint)((iVar7 - (iVar7 >> 0x1f)) * 0x8000) >> 0x10);
  sVar1 = (short)((uint)((int)(short)(param_3 - sVar2) * (int)uVar10 * 2) >> 0x10);
  *param_4 = ((*param_2 - sVar3) - sVar2) + sVar1;
  param_4[2] = sVar1 + sVar4 + *param_2 + sVar2;
  sVar1 = (short)((uint)(iVar9 * (short)(param_3 - sVar2) * 2) >> 0x10);
  param_4[1] = ((param_2[1] - sVar5) - sVar2) + sVar1;
  param_4[3] = sVar1 + sVar2 + sVar6 + param_2[1];
  return;
}



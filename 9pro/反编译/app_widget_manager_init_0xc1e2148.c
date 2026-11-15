// app_widget_manager_init @ 0xc1e2148  (thumb)

void app_widget_manager_init(int param_1,undefined2 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_20 [2];
  undefined2 uStack_1c;
  
  iVar3 = func_0x0c1ba7f6(param_1,0);
  iVar4 = func_0x0c1ba7f6(param_1,0x40000);
  sVar1 = *(short *)(iVar3 + 8);
  sVar2 = *(short *)(iVar4 + 8);
  iVar3 = func_0x0c1ba810(param_1,0);
  iVar3 = iVar3 + ((int)sVar2 + (int)sVar1) / 2;
  iVar4 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
  sVar1 = (short)iVar3;
  sVar2 = (*(ushort *)(param_1 + 0x16) + (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1)
          ) - (short)((int)sVar1 - (iVar3 * 0x10000 >> 0x1f) >> 1);
  param_2[1] = sVar2;
  param_2[3] = sVar2 + sVar1;
  func_0x0c1ba580(auStack_20,param_1 + 0x14);
  *param_2 = auStack_20[0];
  param_2[2] = uStack_1c;
  return;
}



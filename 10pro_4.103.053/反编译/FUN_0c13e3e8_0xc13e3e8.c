// FUN_0c13e3e8 @ 0xc13e3e8  (thumb)

void FUN_0c13e3e8(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  bVar1 = func_0x0c195d2c(param_1,param_2,0x44);
  uVar4 = (ushort)bVar1;
  *(byte *)(param_3 + 0x13) = bVar1;
  if (uVar4 < 3) {
    return;
  }
  if (param_3[4] == 0) {
    uVar7 = func_0x0c196414(param_1,param_2);
LAB_0c13e4f4:
    uVar6 = (uint)*(byte *)(param_3 + 0x13);
    uVar4 = (ushort)*(byte *)(param_3 + 0x13);
    if (uVar7 < 0xfd) goto LAB_0c13e42a;
  }
  else {
    uVar7 = (uint)*(byte *)(param_3[4] + 0x5c);
    if (param_2 != 0) {
      uVar6 = func_0x0c195d2c(param_1,param_2,0x5f);
      uVar7 = uVar7 * (uVar6 & 0xff) * 0x10000 >> 0x18;
      goto LAB_0c13e4f4;
    }
    if (0xfc < uVar7) goto LAB_0c13e43a;
LAB_0c13e42a:
    iVar5 = (int)(short)uVar4 * (int)(short)uVar7;
    uVar6 = (uint)(iVar5 * 0x10000) >> 0x18;
    *(char *)(param_3 + 0x13) = (char)((uint)iVar5 >> 8);
  }
  if (uVar6 < 3) {
    return;
  }
LAB_0c13e43a:
  param_3[0xb] = 0;
  param_3[0xc] = 0x100;
  param_3[0xd] = 0x100;
  param_3[0x10] = ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) / 2;
  param_3[0x11] = ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) / 2;
  func_0x0c195d2c(param_1,param_2,0x45);
  uVar3 = func_0x0c196244(param_1,param_2);
  uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
  uVar2 = func_0x0c195d2c(param_1,param_2,0x46);
  iVar5 = FUN_0c13dc48(param_1,param_2,param_3[4],uStack_30,uVar2);
  param_3[0x12] = iVar5;
  iVar5 = func_0x0c195d2c(param_1,param_2,0x8c);
  param_3[0x14] = iVar5;
  if (param_2 != 0) {
    bVar1 = func_0x0c195d2c(param_1,param_2,0x67);
    *(byte *)((int)param_3 + 0x4d) = *(byte *)((int)param_3 + 0x4d) & 0xf0 | bVar1 & 0xf;
  }
  return;
}



// FUN_0c13e640 @ 0xc13e640  (thumb)

void FUN_0c13e640(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_24;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  iVar2 = func_0x0c195d2c(param_1,param_2,0x50);
  param_3[8] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  bVar1 = func_0x0c195d2c(param_1,param_2,0x53);
  uVar4 = (ushort)bVar1;
  *(byte *)(param_3 + 0xf) = bVar1;
  if (uVar4 < 3) {
    return;
  }
  if (param_3[4] == 0) {
    uVar6 = func_0x0c196414(param_1,param_2);
LAB_0c13e71c:
    uVar5 = (uint)*(byte *)(param_3 + 0xf);
    uVar4 = (ushort)*(byte *)(param_3 + 0xf);
    if (uVar6 < 0xfd) goto LAB_0c13e726;
  }
  else {
    uVar6 = (uint)*(byte *)(param_3[4] + 0x5c);
    if (param_2 != 0) {
      uVar5 = func_0x0c195d2c(param_1,param_2,0x5f);
      uVar6 = uVar6 * (uVar5 & 0xff) * 0x10000 >> 0x18;
      goto LAB_0c13e71c;
    }
    if (0xfc < uVar6) goto LAB_0c13e690;
LAB_0c13e726:
    iVar2 = (int)(short)uVar4 * (int)(short)uVar6;
    uVar5 = (uint)(iVar2 * 0x10000) >> 0x18;
    *(char *)(param_3 + 0xf) = (char)((uint)iVar2 >> 8);
  }
  if (uVar5 < 3) {
    return;
  }
LAB_0c13e690:
  func_0x0c195d2c(param_1,param_2,0x52);
  uVar3 = func_0x0c196244(param_1,param_2);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
  uVar3 = FUN_0c13db98(param_1,param_2,param_3[4],uStack_24);
  *(char *)(param_3 + 7) = (char)uVar3;
  *(char *)((int)param_3 + 0x1d) = (char)((uint)uVar3 >> 8);
  *(char *)((int)param_3 + 0x1e) = (char)((uint)uVar3 >> 0x10);
  uVar3 = func_0x0c195d2c(param_1,param_2,0x54);
  param_3[0xe] = uVar3;
  iVar2 = func_0x0c195d2c(param_1,param_2,0x51);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)((int)param_3 + 0x3d) = *(byte *)((int)param_3 + 0x3d) & 0xfe | (byte)iVar2 & 1;
  return;
}



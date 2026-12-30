// FUN_0c076d5c @ 0xc076d5c  (thumb)

void FUN_0c076d5c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_24;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  bVar1 = func_0x0c0c7f18(param_1,param_2,0x59);
  uVar4 = (ushort)bVar1;
  *(byte *)(param_3 + 0x16) = bVar1;
  if (uVar4 < 3) {
    return;
  }
  if (param_3[4] == 0) {
    uVar7 = func_0x0c0c7850(param_1,param_2);
LAB_0c076e96:
    uVar6 = (uint)*(byte *)(param_3 + 0x16);
    uVar4 = (ushort)*(byte *)(param_3 + 0x16);
    if (uVar7 < 0xfd) goto LAB_0c076d9e;
  }
  else {
    uVar7 = (uint)*(byte *)(param_3[4] + 0x5c);
    if (param_2 != 0) {
      uVar6 = func_0x0c0c7f18(param_1,param_2,0x5f);
      uVar7 = uVar7 * (uVar6 & 0xff) * 0x10000 >> 0x18;
      goto LAB_0c076e96;
    }
    if (0xfc < uVar7) goto LAB_0c076dae;
LAB_0c076d9e:
    iVar5 = (int)(short)uVar4 * (int)(short)uVar7;
    uVar6 = (uint)(iVar5 * 0x10000) >> 0x18;
    *(char *)(param_3 + 0x16) = (char)((uint)iVar5 >> 8);
  }
  if (uVar6 < 3) {
    return;
  }
LAB_0c076dae:
  func_0x0c0c7f18(param_1,param_2,0x58);
  uVar3 = func_0x0c0c7cb0(param_1,param_2);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
  uVar3 = FUN_0c076664(param_1,param_2,param_3[4],uStack_24);
  *(char *)(param_3 + 0xe) = (char)uVar3;
  *(char *)((int)param_3 + 0x39) = (char)((uint)uVar3 >> 8);
  *(char *)((int)param_3 + 0x3a) = (char)((uint)uVar3 >> 0x10);
  uVar3 = func_0x0c0c7f18(param_1,param_2,0x5b);
  param_3[0x12] = uVar3;
  uVar3 = func_0x0c0c7f18(param_1,param_2,0x5c);
  param_3[0x11] = uVar3;
  bVar1 = func_0x0c0c7f18(param_1,param_2,0x5d);
  *(byte *)(param_3 + 0x17) = *(byte *)(param_3 + 0x17) & 0xf8 | bVar1 & 7;
  if (param_2 != 0) {
    uVar7 = func_0x0c0c7f18(param_1,param_2,0x67);
    *(byte *)(param_3 + 0x17) = *(byte *)(param_3 + 0x17) & 199 | (byte)((uVar7 & 7) << 3);
  }
  uVar3 = func_0x0c0c7f18(param_1,param_2,0x5a);
  param_3[0xb] = uVar3;
  uVar2 = func_0x0c0c7f18(param_1,0,0x27);
  *(undefined1 *)((int)param_3 + 0x59) = uVar2;
  uVar2 = func_0x0c0c7f18(param_1,param_2,0x5e);
  *(undefined1 *)((int)param_3 + 0x5a) = uVar2;
  return;
}



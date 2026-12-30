// FUN_0c076fd4 @ 0xc076fd4  (thumb)

void FUN_0c076fd4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_24;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  bVar1 = func_0x0c0c7f18(param_1,param_2,0x4d);
  uVar3 = (ushort)bVar1;
  *(byte *)(param_3 + 0xf) = bVar1;
  if (uVar3 < 3) {
    return;
  }
  if (param_3[4] == 0) {
    uVar6 = func_0x0c0c7850(param_1,param_2);
LAB_0c0770e0:
    uVar5 = (uint)*(byte *)(param_3 + 0xf);
    uVar3 = (ushort)*(byte *)(param_3 + 0xf);
    if (uVar6 < 0xfd) goto LAB_0c077014;
  }
  else {
    uVar6 = (uint)*(byte *)(param_3[4] + 0x5c);
    if (param_2 != 0) {
      uVar5 = func_0x0c0c7f18(param_1,param_2,0x5f);
      uVar6 = uVar6 * (uVar5 & 0xff) * 0x10000 >> 0x18;
      goto LAB_0c0770e0;
    }
    if (0xfc < uVar6) goto LAB_0c077024;
LAB_0c077014:
    iVar4 = (int)(short)uVar3 * (int)(short)uVar6;
    uVar5 = (uint)(iVar4 * 0x10000) >> 0x18;
    *(char *)(param_3 + 0xf) = (char)((uint)iVar4 >> 8);
  }
  if (uVar5 < 3) {
    return;
  }
LAB_0c077024:
  iVar4 = func_0x0c0c7f18(param_1,param_2,0x48);
  param_3[0xc] = iVar4;
  if (iVar4 != 0) {
    func_0x0c0c7f18(param_1,param_2,0x4c);
    uVar2 = func_0x0c0c7cb0(param_1,param_2);
    uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
    uVar2 = FUN_0c076664(param_1,param_2,param_3[4],uStack_24);
    *(char *)(param_3 + 0xb) = (char)uVar2;
    *(char *)((int)param_3 + 0x2d) = (char)((uint)uVar2 >> 8);
    *(char *)((int)param_3 + 0x2e) = (char)((uint)uVar2 >> 0x10);
    iVar4 = func_0x0c0c7f18(param_1,param_2,0x49);
    param_3[0xd] = iVar4;
    if (iVar4 != 0) {
      uVar2 = func_0x0c0c7f18(param_1,param_2,0x4a);
      param_3[0xe] = uVar2;
    }
    uVar6 = func_0x0c0c7f18(param_1,param_2,0x4b);
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    *(byte *)((int)param_3 + 0x3d) =
         *(byte *)((int)param_3 + 0x3d) & 0xf3 | (byte)((uVar6 & 1) << 2) | (byte)((uVar6 & 1) << 3)
    ;
    if (param_2 != 0) {
      bVar1 = func_0x0c0c7f18(param_1,param_2,0x67);
      *(byte *)((int)param_3 + 0x3d) = *(byte *)((int)param_3 + 0x3d) & 0xfc | bVar1 & 3;
    }
  }
  return;
}



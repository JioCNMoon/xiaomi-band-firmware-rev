// FUN_0c316dfc @ 0xc316dfc  (thumb)

void FUN_0c316dfc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x44);
  uVar7 = (uint)*(ushort *)(param_1 + 0x3e);
  uVar6 = (uint)(*(ushort *)(param_1 + 0x44) >> 1);
  if (param_3 << 0x1a < 0) {
    uVar2 = (short)((uVar7 * *(ushort *)(param_1 + 0x34)) / (param_2 * 0x140 & 0xffffU)) +
            *(ushort *)(param_1 + 0x3e);
  }
  else {
    if (-1 < param_3 << 0x1b) {
      return;
    }
    uVar3 = param_2 * 5 & 0xffff;
    uVar2 = (ushort)((uVar3 * uVar7) / (*(ushort *)(param_1 + 0x34) + uVar3));
  }
  uVar1 = uVar4 + uVar6 & 0xffff;
  uVar3 = (uint)uVar2;
  if ((uVar7 <= uVar1) && (uVar1 <= uVar3)) {
    uVar3 = uVar1;
  }
  uVar6 = uVar4 - uVar6 & 0xffff;
  if ((uVar6 <= uVar7) && (uVar3 < uVar6)) {
    uVar3 = uVar6;
  }
  iVar5 = uVar4 + uVar3;
  if (uVar3 < 0x32) {
    uVar3 = 0x32;
  }
  *(short *)(param_1 + 0x44) = (short)(iVar5 >> 1);
  *(short *)(param_1 + 0x3e) = (short)uVar3;
  return;
}



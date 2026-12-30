// FUN_0c333e0e @ 0xc333e0e  (thumb)

void FUN_0c333e0e(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = FUN_0c30eac0(4,0xc,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar3 + 2);
  iVar5 = iVar3 + 4 + (uint)uVar1;
  if ((param_2 == 0x73) || (param_2 == 0x1f)) {
    uVar4 = 0;
  }
  else {
    FUN_0c333d54(param_1,param_2,param_3);
    uVar4 = 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1f)) {
    uVar4 = 1 - uVar4 & 0xff;
  }
  *(byte *)(iVar3 + 4 + (uint)uVar1) = (byte)(uVar4 << 1) | (byte)(param_3 << 2) | 1;
  *(char *)(iVar5 + 1) = (char)param_2;
  *(undefined1 *)(iVar5 + 2) = 1;
  uVar2 = FUN_0c331160(iVar5,3);
  *(undefined1 *)(iVar5 + 3) = uVar2;
  FUN_0c31a1a8(iVar3,*(undefined2 *)(param_1 + 0x10));
  return;
}



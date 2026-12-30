// FUN_0c8d13a0 @ 0xc8d13a0  (thumb)

undefined4 FUN_0c8d13a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = *(byte **)(param_1 + 0x254);
  if (pbVar3 == (byte *)0x0) {
    return 0;
  }
  if ((int)((uint)*pbVar3 << 0x1f) < 0) {
    uVar1 = *(uint *)(pbVar3 + 4);
  }
  else {
    uVar1 = (uint)(*pbVar3 >> 1);
  }
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(pbVar3 + 0x44);
  if (iVar2 == 0) {
    iVar2 = FUN_0c689664(0x38);
    if (iVar2 != 0) {
      FUN_0c863a34(iVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
    }
    *(int *)(*(int *)(param_1 + 0x254) + 0x44) = iVar2;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x254) + 0x44) + 0x34) = 1;
    if (param_2 != 0) goto LAB_0c8d142c;
  }
  else {
    if (param_2 == 0) goto LAB_0c8d13c0;
LAB_0c8d142c:
    iVar2 = FUN_0c8d11ac(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x40) = 1;
  }
  pbVar3 = *(byte **)(param_1 + 0x254);
  if (pbVar3 == (byte *)0x0) {
    return 1;
  }
  iVar2 = *(int *)(pbVar3 + 0x44);
  if (iVar2 == 0) {
    return 1;
  }
LAB_0c8d13c0:
  iVar4 = *(int *)(iVar2 + 0x20);
  if ((iVar4 != 0) && (pbVar3[0x40] != 0)) {
    func_0x0ca006e8(iVar4,0,iVar2,pbVar3[0x40],param_4);
    func_0x0ca00200(iVar4);
    func_0x0ca000c0(iVar4,0x40000);
    func_0x0ca000c0(iVar4,0x20000);
  }
  return 1;
}



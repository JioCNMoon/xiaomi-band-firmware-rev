/* quickapp @ 0xc489594 */

undefined1 quickapp(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int iStack_14;
  uint uStack_10;
  
  iVar3 = iRam0c4895e4;
  uStack_10 = (uint)*(byte *)(*(ushort *)(param_1 + 0x1c) + 0x15);
  uVar1 = *(undefined2 *)(*(byte *)(unaff_r6 + 0x13) + 0x10);
  iVar2 = (**(code **)(*(int *)(iRam0c4895e4 + 0x18) + 4))(uVar1);
  if ((iVar2 != 0) &&
     (iVar3 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x58))(uVar1,&iStack_14,1), iVar3 == 1)) {
    return *(undefined1 *)(*(int *)(iStack_14 + 4) + 0x1e);
  }
  return 0;
}


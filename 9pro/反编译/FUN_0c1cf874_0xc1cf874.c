// FUN_0c1cf874 @ 0xc1cf874  (thumb)

void FUN_0c1cf874(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = (uint)*(ushort *)(param_1 + 0x1c) * (uint)*(ushort *)(param_1 + 0x64a) +
          (uint)*(ushort *)(param_1 + 0x648);
  for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_1 + 0x64e); iVar6 = iVar6 + 1) {
    puVar3 = (undefined1 *)(param_2 + iVar4 * 4);
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 0x64c); iVar5 = iVar5 + 1) {
      iVar9 = *(int *)(param_1 + 0x30);
      uVar8 = (uint)*(byte *)((uint)*(ushort *)(param_1 + 0x1c) *
                              ((uint)*(ushort *)(param_1 + 0x64a) + iVar6) +
                              *(int *)(param_1 + 0x658) + iVar5 + (uint)*(ushort *)(param_1 + 0x648)
                             );
      iVar2 = uVar8 * 3;
      iVar7 = iVar2 + 4 + iVar9;
      if ((*(int *)(param_1 + 0x2c) == 0) || (*(byte *)(param_1 + 0x26) != uVar8)) {
        *puVar3 = *(undefined1 *)(iVar7 + 2);
        puVar3[1] = *(undefined1 *)(iVar7 + 1);
        uVar1 = *(undefined1 *)(iVar9 + iVar2 + 4);
        puVar3[3] = 0xff;
        puVar3[2] = uVar1;
      }
      puVar3 = puVar3 + 4;
    }
    iVar4 = iVar4 + (uint)*(ushort *)(param_1 + 0x1c);
  }
  return;
}



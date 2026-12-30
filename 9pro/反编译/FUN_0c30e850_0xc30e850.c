// FUN_0c30e850 @ 0xc30e850  (thumb)

int FUN_0c30e850(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  
  iVar3 = *piRam200d4e84;
  for (iVar2 = *(int *)(iVar3 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x50) << 0x17) < 0) goto LAB_0c30e866;
  }
  if (param_1 != 0) {
    uVar1 = FUN_0c30e73e(0x6c);
    FUN_0c30e82e(iVar3 + 8,uVar1);
    *(undefined1 *)(extraout_r1 + 0x47) = 1;
    *(ushort *)(extraout_r1 + 0x50) = *(ushort *)(extraout_r1 + 0x50) | 0x100;
    iVar2 = extraout_r1;
LAB_0c30e866:
    *(byte *)(iVar2 + 0x4e) = *(byte *)(iVar2 + 0x4e) | 1;
  }
  return iVar2;
}



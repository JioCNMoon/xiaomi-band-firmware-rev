// FUN_0c787d4c @ 0xc787d4c  (thumb)

void FUN_0c787d4c(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar1 = *(byte *)(iVar2 + 0x706) ^ 1;
    *(char *)(iVar2 + 0x706) = (char)uVar1;
    FUN_0ca4ecfc((short)uVar1 * 0x40 + 0x470 + iVar2 + 0x214,*(undefined4 *)(param_1 + 8),0x40);
    (*(code *)0x1c0658c5)
              (iVar2 + 0x4e0,(short)(ushort)*(byte *)(iVar2 + 0x706) * 0x40 + 0x470 + iVar2 + 0x214)
    ;
    return;
  }
  return;
}



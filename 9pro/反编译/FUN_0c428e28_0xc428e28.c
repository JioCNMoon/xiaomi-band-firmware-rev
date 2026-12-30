// FUN_0c428e28 @ 0xc428e28  (thumb)

int FUN_0c428e28(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *(uint *)(param_1 + 0x40);
  iVar7 = *(int *)(param_1 + 0x44);
  sVar2 = FUN_0c1d7f7a(0x200a28ac);
  iVar1 = iRam200a28ac;
  if (sVar2 == 0) {
    iVar3 = 1;
    *(uint *)(param_1 + 0x40) = uVar6 + 600;
    *(uint *)(param_1 + 0x44) = iVar7 + (uint)(0xfffffda7 < uVar6);
    *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + '\x01';
  }
  else {
    iVar3 = 0;
    for (iVar5 = iRam200a28b4; iVar5 != 0; iVar5 = *(int *)(iVar5 + iVar1)) {
      if (*(char *)(iVar5 + 0x14) != '\x0f') {
        uVar4 = *(uint *)(iVar5 + 0x40);
        if (iVar7 == *(int *)(iVar5 + 0x44) && uVar6 == uVar4) {
          *(uint *)(iVar5 + 0x40) = uVar4 + 600;
          *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + (uint)(0xfffffda7 < uVar4);
          *(char *)(iVar5 + 0x48) = *(char *)(iVar5 + 0x48) + '\x01';
          iVar3 = iVar3 + 1;
        }
      }
    }
  }
  return iVar3;
}



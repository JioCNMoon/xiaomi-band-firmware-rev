// FUN_0c2a80e4 @ 0xc2a80e4  (thumb)

void FUN_0c2a80e4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = iRam200cf228;
  if (*(int *)(iRam200cf228 + 8) == 1) {
    if (iRam200cf140 == 1) {
      uVar5 = *(undefined4 *)(iRam200cf228 + 0x14);
      uVar4 = FUN_0c0645fa(0x2c6d0ba1,0x2c6d0b89,uRam200c8d0c);
      check_support_language(uVar5,uVar4,uRam200c8d0c);
      iVar3 = iRam200cf228;
      iVar2 = iRam200cf140;
      **(undefined4 **)(iRam200cf228 + 4) = 0x8ca;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      FUN_0c2a3bac(iVar2);
      return;
    }
    piVar1 = (int *)(iRam200cf228 + 4);
    *(undefined4 *)(iRam200cf228 + 8) = 2;
    *(byte *)(*piVar1 + 0x14) = *(byte *)(*piVar1 + 0x14) | 1;
  }
  else {
    if (*(int *)(iRam200cf228 + 8) != 2) {
      return;
    }
    *(byte *)(*(int *)(iRam200cf228 + 4) + 0x14) = *(byte *)(*(int *)(iRam200cf228 + 4) + 0x14) | 1;
  }
  FUN_0c1bba44(*(undefined4 *)(iVar2 + 0x14),1);
  FUN_0c2a7f20();
  return;
}



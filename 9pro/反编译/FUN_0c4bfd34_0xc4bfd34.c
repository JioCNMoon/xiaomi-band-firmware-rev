// FUN_0c4bfd34 @ 0xc4bfd34  (thumb)

void FUN_0c4bfd34(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0;
  iVar5 = 0;
  iVar4 = 0x2c7af34c;
  do {
    uVar2 = *(undefined4 *)(iVar4 + 4);
    iVar1 = FUN_0c4bfb70(uVar2);
    if (iVar1 < 1) {
      FUN_0c4bfd20(uVar2);
    }
    else {
      uVar3 = uVar3 | *(uint *)(iVar4 + 0xc);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x10;
  } while (iVar5 != 3);
  uRam200aeee0 = uVar3;
  return;
}



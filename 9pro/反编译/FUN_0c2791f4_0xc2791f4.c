// FUN_0c2791f4 @ 0xc2791f4  (thumb)

void FUN_0c2791f4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uRam200cdf50 = FUN_0c0645e0(0x2c6bcfce);
  iVar3 = 0;
  iVar2 = 0x200a9d90;
  do {
    uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 8));
    iVar3 = iVar3 + 5;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    iVar2 = iVar2 + 0x14;
  } while (iVar3 != 0x19);
  return;
}



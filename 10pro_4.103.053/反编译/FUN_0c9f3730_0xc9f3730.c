// FUN_0c9f3730 @ 0xc9f3730  (thumb)

void FUN_0c9f3730(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x2012d8a0;
  do {
    func_0x0cbbb510(iVar1,0,0xb8);
    FUN_0ca4ecfc(iVar1,0x2cc85440,0x60);
    *(char *)(iVar1 + 100) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar1 = iVar1 + 0xb8;
  } while (iVar2 != 4);
  iVar2 = 0;
  iVar1 = 0x2012db80;
  do {
    func_0x0cbbb510(iVar1,0,0xb8);
    FUN_0ca4ecfc(iVar1,0x2cc85440,0x60);
    *(char *)(iVar1 + 100) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x60) = 1;
    iVar1 = iVar1 + 0xb8;
  } while (iVar2 != 4);
  return;
}



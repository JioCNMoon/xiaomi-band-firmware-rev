// FUN_0c9df030 @ 0xc9df030  (thumb)

void FUN_0c9df030(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  pbVar1 = (byte *)0x201284e8;
  do {
    if (*pbVar1 == param_1) {
      *(undefined4 *)(*(int *)(iVar2 * 0xc + 0x2ce24860) + 0x38) =
           *(undefined4 *)(iVar2 * 4 + 0x201284b4);
      return;
    }
    iVar2 = iVar2 + 1;
    pbVar1 = pbVar1 + 1;
  } while (iVar2 != 4);
  return;
}



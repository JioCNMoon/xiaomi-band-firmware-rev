// FUN_0c8a4930 @ 0xc8a4930  (thumb)

undefined4 FUN_0c8a4930(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(iRam200eb200 + 4); iVar1 != iRam200eb200; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(ushort *)(iVar1 + 0x14) == param_1) goto LAB_0c8a494c;
  }
  iVar1 = *(int *)(iRam200eb204 + 4);
  while( true ) {
    if (iRam200eb204 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x14) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
LAB_0c8a494c:
  return *(undefined4 *)(iVar1 + 0xc);
}



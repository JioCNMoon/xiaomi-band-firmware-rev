// FUN_0c74d3bc @ 0xc74d3bc  (thumb)

int FUN_0c74d3bc(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2013c118 + 0x10);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c73f378(param_1,iVar2 + 4);
    if ((iVar1 != 0) && (((uint)*(ushort *)(iVar2 + 0xe) << 0x14) >> 0x1c == param_2)) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}



// FUN_0c673c10 @ 0xc673c10  (thumb)

undefined4 FUN_0c673c10(uint param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(byte *)(iVar2 + 0x200e0aac) == param_1) break;
    if (iVar3 == 0x14) {
      return 0;
    }
  }
  if (*(char *)(iVar1 + 0x200e0aad) != '\x01') {
    return 0;
  }
  if (*(int *)(iVar1 + 0x200e0ab0) != 0) {
    *param_2 = *(int *)(iVar1 + 0x200e0ab0) + 1;
    *param_3 = (ushort)**(byte **)(iVar1 + 0x200e0ab0);
    return 1;
  }
  return 0;
}



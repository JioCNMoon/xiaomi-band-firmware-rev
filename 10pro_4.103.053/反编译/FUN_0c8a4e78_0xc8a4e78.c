// FUN_0c8a4e78 @ 0xc8a4e78  (thumb)

int FUN_0c8a4e78(int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200eb204 + 4);
  do {
    if (iRam200eb204 == iVar4) {
      return 0;
    }
    iVar1 = *(int *)(iRam200eb204 + 4);
    do {
      if (*(short *)(iVar1 + 0x14) == *(short *)(iVar4 + 0x14)) {
        if (((*(int *)(iVar1 + 0xc) != 0) &&
            (puVar2 = *(ushort **)(iVar1 + 0x40), puVar2 != (ushort *)0x0)) && (*puVar2 != 0)) {
          puVar3 = puVar2 + 2;
          puVar2 = puVar3 + (uint)*puVar2 * 2;
          do {
            puVar3 = puVar3 + 2;
            if (param_1 == *(int *)(*(int *)puVar3 + 4)) {
              return *(int *)puVar3;
            }
          } while (puVar3 != puVar2);
        }
        break;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iRam200eb204 != iVar1);
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}



// FUN_0c9aa5d8 @ 0xc9aa5d8  (thumb)

int FUN_0c9aa5d8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_4;
  iVar5 = *(int *)(iVar4 + 4);
  do {
    if (iVar4 == iVar5) {
      return 0;
    }
    iVar1 = *(int *)(iVar4 + 4);
    do {
      if (*(short *)(iVar1 + 0x10) == *(short *)(iVar5 + 0x10)) {
        if (((*(int *)(iVar1 + 8) != 0) &&
            (puVar2 = *(ushort **)(iVar1 + 0x34), puVar2 != (ushort *)0x0)) && (*puVar2 != 0)) {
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
    } while (iVar4 != iVar1);
    iVar5 = *(int *)(iVar5 + 4);
  } while( true );
}



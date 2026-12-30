// FUN_0c310d88 @ 0xc310d88  (thumb)

int FUN_0c310d88(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x48);
  do {
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x60) == iVar2)) {
      puVar3 = (ushort *)0x2c6f7cdf;
      while (((byte)puVar3[1] != param_3 ||
             (iVar2 = FUN_0c310d30(param_1,(*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)), iVar2 == 0
             ))) {
        puVar3 = (ushort *)((int)puVar3 + 3);
        if ((ushort *)0x2c6f7cfd < puVar3) {
          return 0;
        }
      }
      return iVar2;
    }
    if ((*(byte *)(iVar2 + 0x16) == param_3) &&
       (((param_2 == 0 || (*(int *)(iVar2 + 8) == param_2)) ||
        (iVar1 = FUN_0c310c84(param_1,iVar2), param_2 == iVar1)))) {
      if (param_4 == 0) {
        if (param_3 != 0xd) {
          return iVar2;
        }
      }
      else {
        if (param_3 != 0xd) {
          return iVar2;
        }
        if (*(ushort *)(iVar2 + 0x14) == param_4) {
          return iVar2;
        }
      }
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
}



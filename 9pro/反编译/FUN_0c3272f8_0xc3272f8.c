// FUN_0c3272f8 @ 0xc3272f8  (thumb)

int FUN_0c3272f8(uint param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*piRam200d513c + 8);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(char *)(iVar1 + 10) == '\x01') {
      if (param_1 == 4) {
        bVar2 = *(ushort *)(iVar1 + 0xe) == param_2;
        goto LAB_0c327318;
      }
    }
    else {
      bVar2 = *(ushort *)(iVar1 + 0xc) == param_1;
LAB_0c327318:
      if (bVar2) {
        return iVar1;
      }
    }
    iVar1 = *(int *)(iVar1 + -4);
  } while( true );
}



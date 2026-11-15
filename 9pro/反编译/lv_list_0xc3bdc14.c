// lv_list @ 0xc3bdc14  (thumb)

int lv_list(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x92) == '\0') {
    iVar3 = FUN_0c3bc5c6();
    if (iVar3 == 0) {
      iVar5 = 0;
    }
    else {
      sVar2 = func_0x0c1c08d0();
      iVar5 = (int)sVar2;
    }
    sVar2 = *(short *)(param_1 + 0x80);
    sVar1 = *(short *)(param_1 + 0x82);
    while (((int)sVar2 <= (int)sVar1 && (iVar3 != 0))) {
      iVar4 = func_0x0c468b4c(*(undefined4 *)(iVar3 + 0x1c));
      if (iVar4 == 0) {
        if (param_2 == iVar3) {
          return (int)sVar2;
        }
        iVar5 = (int)(short)((short)iVar5 + 1);
        iVar3 = func_0x0c1c073c(param_1,iVar5);
      }
      else {
        sVar2 = sVar2 + -1;
      }
      sVar2 = sVar2 + 1;
    }
  }
  else if (*(char *)(param_1 + 0x92) == '\x01') {
    sVar2 = *(short *)(param_1 + 0x80);
    while( true ) {
      iVar3 = (int)(short)(sVar2 - *(short *)(param_1 + 0x80));
      if (((int)*(short *)(param_1 + 0x82) < (int)sVar2) ||
         ((int)(uint)*(ushort *)(param_1 + 0x98) <= iVar3)) break;
      if (param_2 == *(int *)(*(int *)(param_1 + 0x94) + iVar3 * 0x14 + 8)) {
        return (int)sVar2;
      }
      sVar2 = sVar2 + 1;
    }
  }
  return -1;
}



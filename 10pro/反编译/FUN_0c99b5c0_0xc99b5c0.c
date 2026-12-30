// FUN_0c99b5c0 @ 0xc99b5c0  (thumb)

int FUN_0c99b5c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uVar6 = 0;
    while( true ) {
      uVar1 = func_0x0ca00838(param_1);
      if (uVar1 <= uVar6) {
        return -1;
      }
      iVar5 = func_0x0ca00260(param_1,uVar6);
      if (iVar5 == 0) {
        return -1;
      }
      iVar2 = func_0x0ca000b0(iVar5,0x40001);
      if (iVar2 == 0) break;
      uVar6 = uVar6 + 1;
    }
    iVar3 = func_0x0ca00e20(iVar5);
    iVar2 = *(int *)(param_1 + 0x94);
    if (iVar2 <= *(int *)(param_1 + 0x98)) {
      do {
        iVar4 = func_0x0ca000b0(iVar5,0x40001);
        while (iVar4 == 0) {
          iVar3 = iVar3 + 1;
          if (param_2 == iVar5) {
            return iVar2;
          }
          iVar5 = func_0x0ca00260(param_1,iVar3);
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0x98) < iVar2) {
            return -1;
          }
          if (iVar5 == 0) {
            return -1;
          }
          iVar4 = func_0x0ca000b0(iVar5,0x40001);
        }
      } while (iVar2 <= *(int *)(param_1 + 0x98));
    }
  }
  else if (*(char *)(param_1 + 0xb8) == '\x01') {
    iVar5 = *(int *)(param_1 + 0x94);
    if (iVar5 <= *(int *)(param_1 + 0x98)) {
      iVar3 = 0;
      iVar2 = (uint)*(ushort *)(param_1 + 0xc0) + iVar5;
      do {
        if (iVar5 == iVar2) {
          return -1;
        }
        iVar4 = *(int *)(param_1 + 0xbc) + iVar3;
        iVar3 = iVar3 + 0x18;
        if (param_2 == *(int *)(iVar4 + 0xc)) {
          return iVar5;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= *(int *)(param_1 + 0x98));
    }
  }
  return -1;
}



// FUN_0c99b688 @ 0xc99b688  (thumb)

int FUN_0c99b688(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    if ((*(int *)(param_1 + 0x94) <= param_2) && (param_2 <= *(int *)(param_1 + 0x98))) {
      uVar5 = 0;
      while( true ) {
        uVar1 = func_0x0ca00838(param_1);
        if (uVar1 <= uVar5) {
          return 0;
        }
        iVar4 = func_0x0ca00260(param_1,uVar5);
        if (iVar4 == 0) {
          return 0;
        }
        iVar2 = func_0x0ca000b0(iVar4,0x40001);
        if (iVar2 == 0) break;
        uVar5 = uVar5 + 1;
      }
      iVar2 = func_0x0ca00e20(iVar4);
      iVar6 = *(int *)(param_1 + 0x94);
      if (iVar6 <= *(int *)(param_1 + 0x98)) {
        do {
          iVar3 = func_0x0ca000b0(iVar4,0x40001);
          iVar2 = iVar2 + 1;
          if (iVar3 == 0) {
            if (param_2 == iVar6) {
              return iVar4;
            }
            iVar6 = iVar6 + 1;
          }
          iVar4 = func_0x0ca00260(param_1,iVar2);
        } while ((iVar6 <= *(int *)(param_1 + 0x98)) && (iVar4 != 0));
      }
    }
  }
  else if (((*(char *)(param_1 + 0xb8) == '\x01') &&
           (iVar4 = *(int *)(param_1 + 0x94), iVar4 <= param_2)) &&
          (param_2 <= *(int *)(param_1 + 0x98))) {
    uVar5 = 0;
    do {
      if (uVar5 == *(ushort *)(param_1 + 0xc0)) {
        return 0;
      }
      if (uVar5 == param_2 - iVar4) {
        return *(int *)(*(int *)(param_1 + 0xbc) + uVar5 * 0x18 + 0xc);
      }
      uVar5 = uVar5 + 1;
    } while ((int)(uVar5 + iVar4) <= *(int *)(param_1 + 0x98));
  }
  return 0;
}



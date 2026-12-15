// FUN_0cb6d2c8 @ 0xcb6d2c8  (thumb)

void FUN_0cb6d2c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  
  iVar3 = FUN_0cb698cc(0);
  if ((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 0x50), iVar5 != 0)) {
    cVar6 = '\0';
    do {
      pbVar1 = (byte *)(iVar5 + 8);
      iVar5 = *(int *)(iVar5 + -8);
      if ((int)((uint)*pbVar1 << 0x1f) < 0) {
        cVar6 = cVar6 + '\x01';
      }
    } while (iVar5 != 0);
    if (cVar6 != '\0') {
      if (param_1 == 0) {
        uVar4 = FUN_0cb62bdc(0,0,0x8822010);
        FUN_0cb62c20(iVar3,uVar4);
      }
      else {
        FUN_0cb62290(iVar3,0,0x8822010,(uint)*pbVar1,param_4);
      }
      if (*(int *)(iVar3 + 0x50) != 0) {
        iVar5 = *(int *)(iVar3 + 0x50);
        do {
          while( true ) {
            bVar2 = *(byte *)(iVar5 + 8);
            iVar7 = *(int *)(iVar5 + -8);
            if (((int)((uint)bVar2 << 0x1f) < 0) &&
               (*(byte *)(iVar5 + 8) = bVar2 & 0xfe, -1 < (int)((uint)bVar2 << 0x1e))) break;
            iVar5 = iVar7;
            if (iVar7 == 0) {
              return;
            }
          }
          FUN_0cb5fd00(iVar3 + 0x50,iVar5);
          FUN_0cbb5f4c(iVar5 + -8);
          iVar5 = iVar7;
        } while (iVar7 != 0);
      }
    }
  }
  return;
}



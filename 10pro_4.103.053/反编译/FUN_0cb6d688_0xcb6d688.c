// FUN_0cb6d688 @ 0xcb6d688  (thumb)

void FUN_0cb6d688(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  
  iVar3 = FUN_0cb698cc(0);
  if ((iVar3 != 0) && (iVar6 = *(int *)(iVar3 + 0x50), iVar6 != 0)) {
    cVar7 = '\0';
    do {
      pbVar1 = (byte *)(iVar6 + 8);
      iVar6 = *(int *)(iVar6 + -8);
      if ((int)((uint)*pbVar1 << 0x1e) < 0) {
        cVar7 = cVar7 + '\x01';
      }
    } while (iVar6 != 0);
    if (cVar7 != '\0') {
      if (param_1 == 0) {
        puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar4 = 0;
        uVar5 = FUN_0cb62bdc(puVar4,0,0x887a02d);
        FUN_0cb62c20(iVar3,uVar5);
        uVar5 = FUN_0cb62bdc(0,0,0x8822029);
        FUN_0cb62c20(iVar3,uVar5);
      }
      else {
        FUN_0cb62290(iVar3,0,0x8822029,(uint)*pbVar1,param_4);
      }
      if (*(int *)(iVar3 + 0x50) != 0) {
        iVar6 = *(int *)(iVar3 + 0x50);
        do {
          while( true ) {
            bVar2 = *(byte *)(iVar6 + 8);
            iVar8 = *(int *)(iVar6 + -8);
            if (((int)((uint)bVar2 << 0x1e) < 0) &&
               (*(byte *)(iVar6 + 8) = bVar2 & 0xfd, -1 < (int)((uint)bVar2 << 0x1f))) break;
            iVar6 = iVar8;
            if (iVar8 == 0) {
              return;
            }
          }
          FUN_0cb5fd00(iVar3 + 0x50,iVar6);
          FUN_0cbb5f4c(iVar6 + -8);
          iVar6 = iVar8;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}



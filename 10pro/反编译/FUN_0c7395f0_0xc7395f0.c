// FUN_0c7395f0 @ 0xc7395f0  (thumb)

void FUN_0c7395f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  
  iVar3 = FUN_0c7358a4(0);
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
        puVar4 = (undefined1 *)ctrl_data_init(1);
        *puVar4 = 0;
        uVar5 = FUN_0c72db64(puVar4,0,0x887a02d);
        FUN_0c72dba8(iVar3,uVar5);
        uVar5 = FUN_0c72db64(0,0,0x8822029);
        FUN_0c72dba8(iVar3,uVar5);
      }
      else {
        FUN_0c72d220(iVar3,0,0x8822029,(uint)*pbVar1,param_4);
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
          FUN_0c72ad28(iVar3 + 0x50,iVar6);
          status_init(iVar6 + -8);
          iVar6 = iVar8;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}



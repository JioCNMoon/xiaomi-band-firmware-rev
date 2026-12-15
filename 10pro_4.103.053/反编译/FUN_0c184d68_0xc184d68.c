// FUN_0c184d68 @ 0xc184d68  (thumb)

void FUN_0c184d68(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar8 = param_1 + 0x34;
  if (param_2 == 0) {
    param_2 = 1;
  }
  iVar3 = FUN_0c175b70(iVar8);
  do {
    if (iVar3 == 0) {
      *(int *)(param_1 + 0xb8) = param_2;
FUN_0c13fc14:
      iVar8 = FUN_0c13e878();
      iVar6 = *(int *)(param_1 + 0x20);
      iVar5 = *(int *)(param_1 + 0x24);
      iVar9 = *(int *)(param_1 + 0x1c);
      iVar7 = *(int *)(param_1 + 0x28);
      FUN_0c143e98(param_1);
      iVar3 = FUN_0c1454bc();
      if (iVar3 != 0) {
        iStack_30 = iVar9 - iVar8;
        iStack_2c = iVar6 - iVar8;
        iStack_28 = iVar5 + iVar8;
        iStack_24 = iVar8 + iVar7;
        iVar8 = FUN_0c13fabc(param_1,&iStack_30);
        if (iVar8 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar2 = FUN_0c143e98(param_1);
          func_0x0c195c84(uVar2,&iStack_30);
          return;
        }
      }
      return;
    }
    while( true ) {
      bVar1 = *(byte *)(iVar3 + 0x10);
      uVar4 = (uint)bVar1;
      if (((*(byte *)(param_1 + 0xc4) & 7) == 3) && (-1 < (int)(uVar4 << 0x1e))) {
        FUN_0c184a24(param_1,iVar3,param_2,iVar3);
        bVar1 = *(byte *)(iVar3 + 0x10);
        uVar4 = (uint)bVar1;
      }
      if ((bVar1 & 4) != 0) break;
      FUN_0c184a24(param_1,iVar3,param_2,iVar3 + 4);
      *(uint *)(iVar3 + 0xc) = uVar4 & 4;
      iVar3 = FUN_0c175b94(iVar8,iVar3);
      if (iVar3 == 0) {
        *(int *)(param_1 + 0xb8) = param_2;
        goto FUN_0c13fc14;
      }
    }
    *(undefined4 *)(iVar3 + 0xc) = 0;
    iVar3 = FUN_0c175b94(iVar8,iVar3);
  } while( true );
}



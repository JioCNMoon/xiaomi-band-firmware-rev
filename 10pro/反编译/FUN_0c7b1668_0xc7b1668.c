// FUN_0c7b1668 @ 0xc7b1668  (thumb)

int FUN_0c7b1668(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c1f044c();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_3 != 0) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_2 + -4);
    do {
      puVar4 = puVar4 + 1;
      FUN_0c1d4e0c(param_1,*puVar4);
      iVar1 = FUN_0c1dfca4(param_1,extraout_r1,(int)uVar5,iVar2,iVar3);
      iVar3 = iVar3 + 1;
      if (iVar1 == 0) break;
    } while (param_3 != iVar3);
  }
  iVar2 = iVar2 + -3;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *param_4 = uVar5;
  return iVar2;
}



// FUN_0c3b6484 @ 0xc3b6484  (thumb)

int FUN_0c3b6484(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = FUN_0c247540();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_3 != 0) {
    iVar3 = 0;
    iVar2 = iVar1;
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      FUN_0c25c844(param_1,iVar2,puVar4[2],puVar4[3]);
      uVar6 = FUN_0c23ba44(param_1,extraout_r1,(int)uVar5,iVar1,iVar3);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      iVar3 = iVar3 + 1;
      if ((int)uVar6 == 0) break;
      puVar4 = puVar4 + 2;
    } while (param_3 != iVar3);
  }
  iVar1 = iVar1 + -3;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *param_4 = uVar5;
  return iVar1;
}



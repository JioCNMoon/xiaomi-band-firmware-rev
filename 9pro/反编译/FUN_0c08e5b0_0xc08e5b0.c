// FUN_0c08e5b0 @ 0xc08e5b0  (thumb)

undefined4
FUN_0c08e5b0(int *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_4 & 3;
  if (uVar6 == 3) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x16;
  }
  else {
    iVar2 = FUN_0c07110c(1,0x224,param_3,param_4,param_4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_2;
      *(undefined4 *)(*param_1 + 0x10) = param_6;
      if (param_3 == 0) {
        param_3 = 0x20098214;
      }
      *(int *)*param_1 = param_3;
      if (uVar6 == 1) {
        iVar2 = 0x100;
      }
      *(uint *)(*param_1 + 0xc) = param_4;
      if (uVar6 == 1) {
        puVar4 = &UNK_0c10e9a1;
      }
      else {
        iVar2 = 0x10;
        puVar4 = &UNK_0c109bb5;
      }
      iVar5 = *param_1;
      uVar3 = FUN_0c08a2fc(iVar2,puVar4);
      *(undefined4 *)(iVar5 + 0x21c) = uVar3;
      puVar1 = (undefined4 *)*param_1;
      if (puVar1[0x87] != 0) {
        uVar3 = (**(code **)*puVar1)(param_2,param_4,param_5);
        puVar1[2] = uVar3;
        if (*(int *)(*param_1 + 8) == -1) {
          FUN_0c089c06(*(undefined4 *)(*param_1 + 0x21c),0);
          FUN_0c070790(*param_1);
          return 0xffffffff;
        }
        return 0;
      }
      FUN_0c070790(puVar1);
    }
  }
  return 0xffffffff;
}



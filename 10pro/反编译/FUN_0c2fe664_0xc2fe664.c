// FUN_0c2fe664 @ 0xc2fe664  (thumb)

int FUN_0c2fe664(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        FUN_0c2e8f68(param_2,&uStack_34);
        iVar1 = FUN_0c3042a4(6);
        if (iVar1 == 0) {
          iVar1 = FUN_0c2fc824(param_2,param_3);
          if (iVar1 == 0) {
LAB_0c2fe6de:
            *(undefined1 *)(param_1 + 8) = 1;
            *(undefined4 *)(param_1 + 0x2c) = *param_2;
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 1);
            return iVar1;
          }
        }
        else {
          FUN_0c130d20(6,0x2cb561c4,&uStack_34);
          iVar1 = FUN_0c2fc824(param_2,param_3);
          if (iVar1 == 0) {
            iVar1 = 0;
            goto LAB_0c2fe6de;
          }
        }
        return iVar1;
      }
    }
  }
  return 7;
}



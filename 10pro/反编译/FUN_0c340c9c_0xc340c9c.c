// FUN_0c340c9c @ 0xc340c9c  (thumb)

int FUN_0c340c9c(int param_1,undefined1 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_49;
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  uint uStack_2c;
  
  puStack_40 = &uStack_49;
  uStack_32 = 0x80;
  uStack_42 = 0x40;
  iVar2 = 0;
  uStack_48 = *(undefined4 *)(param_1 + 0x48);
  uStack_3c = 1;
  uStack_44 = (ushort)*(byte *)(param_1 + 0x44);
  uStack_49 = param_2;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  puStack_30 = param_3;
  uStack_2c = param_4;
  while( true ) {
    while( true ) {
      iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x3c))
                        (*(undefined4 **)(param_1 + 0x3c),&uStack_48,2);
      if (-1 < iVar1) {
        if (param_4 < 2) {
          FUN_0c12a83c(param_1 + 0x5e1,0x2cb6907c,0x2cd07cd8,uStack_49,*param_3);
          FUN_0c342c00(param_1);
        }
        else {
          FUN_0c12a83c(param_1 + 0x5e1,0x2cb69048,0x2cd07cd8,uStack_49,*param_3,param_4);
          FUN_0c342c00(param_1);
        }
        return iVar1;
      }
      iVar3 = iVar2;
      FUN_0c130d20(0,0x2cb68ecc,0x2cd07cd8,0xc6,iVar1,iVar2);
      if (iVar2 != 1) break;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
      if (iVar2 < 0) {
        FUN_0c130d20(6,0x2cb68f10,0x2cd07cd8,0xcc,iVar2,iVar3);
        FUN_0c135d0c(1000);
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
      else {
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
    }
    if (iVar2 == 2) break;
    iVar2 = 1;
  }
  return iVar1;
}



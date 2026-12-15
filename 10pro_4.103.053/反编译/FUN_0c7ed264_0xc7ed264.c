// FUN_0c7ed264 @ 0xc7ed264  (thumb)

void FUN_0c7ed264(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  if ((*(int *)(iVar1 + 0x18) != 0) && (iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4), iVar1 != 0)) {
    if (((iRam20112314 != 0) && (iVar2 = *(int *)(iRam20112314 + 4), iVar2 != 0)) &&
       (*(char *)(iRam20112314 + 0xc) != '\0')) {
      iStack_28 = 0;
      (**(code **)(iVar2 + 0x16c))(iVar2,iVar1,&iStack_28);
      if (iStack_28 == 0) {
        FUN_0ca4ef40(4,0,0x2cca5344,0x2cc966e4,0x2cde7c40);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc);
        if (iVar1 != 0) {
          iStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_1c = FUN_0c79f528();
          if (iVar1 == 0x42) {
            FUN_0c7ee628(9,param_1,&UNK_0c7ed3cd);
            uStack_20 = CONCAT31(uStack_20._1_3_,1);
            iStack_24 = iVar1;
            (**(code **)(*(int *)(iRam20112314 + 4) + 0x4c))(*(int *)(iRam20112314 + 4),&iStack_24);
            iStack_24 = 0x43;
          }
          else {
            if (iVar1 != 0x43) {
              return;
            }
            uStack_20 = CONCAT31(uStack_20._1_3_,1);
            iStack_24 = iVar1;
            (**(code **)(*(int *)(iRam20112314 + 4) + 0x4c))(*(int *)(iRam20112314 + 4),&iStack_24);
            iStack_24 = 0x42;
          }
          uStack_20 = uStack_20 & 0xffffff00;
          (**(code **)(*(int *)(iRam20112314 + 4) + 0x4c))(*(int *)(iRam20112314 + 4),&iStack_24);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cca531c,0x2cc966e4,0x2cde7c40);
  return;
}



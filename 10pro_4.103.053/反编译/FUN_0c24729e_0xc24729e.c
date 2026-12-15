// FUN_0c24729e @ 0xc24729e  (thumb)

undefined4 FUN_0c24729e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_38 = param_1;
  puStack_34 = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  if (puStack_34 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
    puStack_34 = (undefined4 *)0x0;
    uStack_24 = 0xffffffff;
  }
  else {
    puStack_34[2] = 0;
    puStack_34[3] = 0;
    *puStack_34 = 1;
    puStack_34[1] = 0;
  }
  iVar1 = FUN_0c22e6d4(&iStack_38,1,0x2f);
  if (iVar1 == 0) {
    if (iStack_28 == 0) {
      *(undefined1 *)((int)puStack_34 + iStack_30 + 0x10) = 0x2f;
      iStack_30 = iStack_30 + 1;
    }
    else {
      *(undefined2 *)((int)puStack_34 + (iStack_30 + 8) * 2) = 0x2f;
      iStack_30 = iStack_30 + 1;
    }
  }
  uVar3 = FUN_0c223e3c(param_1,0x6e,param_3,0xffffffff,0x6e);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = FUN_0c22e8f8(&iStack_38,uVar2,(int)uVar3,uVar2);
  if (iVar1 == 0) {
    if ((iStack_30 < iStack_2c) || (iVar1 = FUN_0c22e6d4(&iStack_38,iStack_30 + 1,0x2f), iVar1 == 0)
       ) {
      if (iStack_28 == 0) {
        *(undefined1 *)((int)puStack_34 + iStack_30 + 0x10) = 0x2f;
        iStack_30 = iStack_30 + 1;
      }
      else {
        *(undefined2 *)((int)puStack_34 + (iStack_30 + 8) * 2) = 0x2f;
        iStack_30 = iStack_30 + 1;
      }
    }
    uVar3 = FUN_0c223e3c(param_1,0x6f,param_3,0xffffffff,0x6f);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = FUN_0c22e8f8(&iStack_38,uVar2,(int)uVar3,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_0c212220(&iStack_38);
      return uVar2;
    }
  }
  (**(code **)(*(int *)(iStack_38 + 0x10) + 4))(*(int *)(iStack_38 + 0x10) + 0x10,puStack_34);
  return 0;
}



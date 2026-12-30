// FUN_0c1f0198 @ 0xc1f0198  (thumb)

undefined4 FUN_0c1f0198(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_4 != -1) {
    uVar1 = ActResBP(param_1,0x2cb3bc8c);
    return uVar1;
  }
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_38 = param_1;
  puStack_34 = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  if (puStack_34 == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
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
  iVar2 = FUN_0c1d20bc(&iStack_38,1,0x2f);
  if (iVar2 == 0) {
    if (iStack_28 == 0) {
      *(undefined1 *)((int)puStack_34 + iStack_30 + 0x10) = 0x2f;
      iStack_30 = iStack_30 + 1;
    }
    else {
      *(undefined2 *)((int)puStack_34 + (iStack_30 + 8) * 2) = 0x2f;
      iStack_30 = iStack_30 + 1;
    }
  }
  uVar3 = FUN_0c1c7794(param_1,0x6e,param_3,0xffffffff,0x6e);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = FUN_0c1d239c(&iStack_38,uVar1,(int)uVar3,uVar1);
  if (iVar2 == 0) {
    if ((iStack_30 < iStack_2c) || (iVar2 = FUN_0c1d20bc(&iStack_38,iStack_30 + 1,0x2f), iVar2 == 0)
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
    uVar3 = FUN_0c1c7794(param_1,0x6f,param_3,0xffffffff,0x6f);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar2 = FUN_0c1d239c(&iStack_38,uVar1,(int)uVar3,uVar1);
    if (iVar2 == 0) {
      uVar1 = FUN_0c1b636c(&iStack_38);
      return uVar1;
    }
  }
  (**(code **)(*(int *)(iStack_38 + 0x10) + 4))(*(int *)(iStack_38 + 0x10) + 0x10,puStack_34);
  return 0;
}



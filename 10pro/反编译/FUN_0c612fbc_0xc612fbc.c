// FUN_0c612fbc @ 0xc612fbc  (thumb)

void FUN_0c612fbc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar2 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
        iVar1 = (**(code **)(iVar2 + 0x10))(param_1,1,*(undefined4 *)(iVar2 + 0x18));
      }
      FUN_0c612970(param_1,iVar2,iVar1);
    }
    else {
      FUN_0c620d10(param_1,iVar2);
    }
    FUN_0c612ae0(param_1,0);
    return;
  }
  FUN_0c612d2c(param_1,iVar1 * -0x10 + -0x10 + *(int *)(param_1 + 0xc),0xffffffff,iVar1,param_4);
  return;
}



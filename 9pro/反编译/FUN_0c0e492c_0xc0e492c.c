// FUN_0c0e492c @ 0xc0e492c  (thumb)

void FUN_0c0e492c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar3 = *(int *)(param_3 + 4);
    iVar4 = param_2 + iVar3;
    iVar1 = FUN_0c0710bc(*(undefined4 *)(param_3 + 8),iVar4 * 0x1c);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c63fbd5,0x2c63fbc8,0x2c641571,*puVar2);
    }
    else {
      *(int *)(param_3 + 4) = iVar4;
      *(int *)(param_3 + 8) = iVar1;
      func_0x0c4349f0(iVar3 * 0x1c + iVar1,param_1,param_2 * 0x1c);
    }
  }
  return;
}



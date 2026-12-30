// FUN_0c0649d2 @ 0xc0649d2  (thumb)

undefined4 FUN_0c0649d2(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  if (param_1 == 0) {
    uVar3 = 0x16;
  }
  else {
    iVar1 = FUN_0c0649a4(param_1,0);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined1 *)(param_2 + 4);
      }
      *(undefined1 *)(param_1 + 0xc) = uVar4;
      uVar3 = 0;
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar2;
    }
  }
  return uVar3;
}



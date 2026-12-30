// FUN_0c06b57a @ 0xc06b57a  (thumb)

longlong FUN_0c06b57a(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    lVar3 = -1;
    *puVar1 = 9;
  }
  else {
    lVar3 = FUN_0c2fe1f4(*(undefined4 *)(param_1 + 0x18),param_2,0,0,1);
    if (lVar3 != -1) {
      FUN_0c069e40(param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 == 0) || (iVar2 == *(int *)(param_1 + 0x28))) {
        iVar2 = iVar2 - *(int *)(param_1 + 0x24);
      }
      else {
        iVar2 = (uint)*(byte *)(param_1 + 0x6f) +
                (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24));
      }
      FUN_0c069ed4(param_1 + 4);
      lVar3 = lVar3 - iVar2;
    }
  }
  return lVar3;
}



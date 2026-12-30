// FUN_0c08e668 @ 0xc08e668  (thumb)

int FUN_0c08e668(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 & 3) == 1) {
    uVar4 = 0x2c65c1cc;
  }
  else {
    if ((param_2 & 3) != 2) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = 0x16;
      goto LAB_0c08e684;
    }
    uVar4 = 0x2c65c164;
  }
  iVar2 = clearExcept(param_1,param_2,param_3);
  if (iVar2 == -1) {
    return -1;
  }
  if (((int)(param_2 << 0x1d) < 0) && (iVar3 = FUN_0c2fe5fc(iVar2,param_3), iVar3 != 0)) {
    FUN_0c2fdba4(iVar2);
    return -1;
  }
  iVar2 = FUN_0c09db5c(iVar2,uVar4);
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar4 = 0xc;
LAB_0c08e684:
  *puVar1 = uVar4;
  return -1;
}



// FUN_0c45ef5e @ 0xc45ef5e  (thumb)

int FUN_0c45ef5e(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xf000;
  if (uVar3 == 0x4000) {
    iVar1 = FUN_0c2fe248(param_1,param_2 & 0xffff0fff);
  }
  else if (uVar3 == 0x8000) {
    iVar1 = clearExcept(param_1,0x26,param_2 & 0xffff0fff);
    if (-1 < iVar1) {
      iVar1 = FUN_0c2fdba4();
    }
  }
  else if (uVar3 == 0x1000) {
    iVar1 = FUN_0c47dbbc();
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x16;
    iVar1 = -1;
  }
  return iVar1;
}



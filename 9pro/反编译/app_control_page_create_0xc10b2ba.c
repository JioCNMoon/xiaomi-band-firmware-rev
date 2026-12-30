// app_control_page_create @ 0xc10b2ba  (thumb)

undefined4
app_control_page_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c0fffb8(param_1,1,param_4);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0;
  uVar3 = FUN_0c084dac(iVar1);
  if (iVar1 == 0) {
    FUN_0c108770(param_1,uVar3);
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c100098();
  }
  return uVar3;
}



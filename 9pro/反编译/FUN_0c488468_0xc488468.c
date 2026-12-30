// FUN_0c488468 @ 0xc488468  (thumb)

undefined4 FUN_0c488468(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_4;
  if (param_1 != 0) {
    iVar3 = param_4 + -0x80000000;
  }
  uVar2 = FUN_0c4860d8(param_3,param_4,param_3,iVar3);
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0x22;
  return uVar2;
}



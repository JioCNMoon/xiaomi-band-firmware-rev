// lock_screen_state_changed_cb @ 0xc16a054  (thumb)

undefined8
lock_screen_state_changed_cb
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c152596(param_1,param_2,*param_6,param_6[1]);
  uVar2 = (uint)((int)uVar3 != 0);
  if (param_4 == 3) {
    uVar3 = CONCAT44(1,uVar2);
  }
  else {
    uVar3 = item_list_create(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,6);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if (iVar1 != 6) {
      func_0x0c475190(param_1,iVar1,(int)uVar3,iVar1,uVar2,1);
    }
  }
  return uVar3;
}



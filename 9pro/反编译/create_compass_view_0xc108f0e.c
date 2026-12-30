// create_compass_view @ 0xc108f0e  (thumb)

void create_compass_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c0ffbb0();
  uVar2 = wxpay_bind_token(*puVar1,*(int *)(param_1 + 0xc) + -0x10);
  iVar3 = *(int *)(param_1 + 0xc) + -0x10;
  *(int *)(param_1 + 0xc) = iVar3;
  details_refresh(param_1,uVar2,param_3,iVar3,param_4);
  return;
}



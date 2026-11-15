// list_update_view @ 0xc10b4bc  (thumb)

undefined4 list_update_view(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  uVar2 = FUN_0c0fff94(param_1,2,0);
  uVar3 = FUN_0c0fffb8(param_1,3,0x2c62b00f,0);
  uVar4 = FUN_0c0fffb8(param_1,4,0x2c65f041,0);
  iVar5 = FUN_0c10b38c(param_1,uVar1,uVar2,uVar3,uVar4);
  if (iVar5 == 0) {
    uVar1 = FUN_0c106ea8(param_1);
    FUN_0c0ffd9e(uVar1,0xfffffffe,1);
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



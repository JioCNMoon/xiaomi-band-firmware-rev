// gatts_miwear_read_request_callback @ 0xc3135e4  (FUN_0c3a2658)

void gatts_miwear_read_request_callback(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_58 [2];
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  iVar2 = -(param_2 + 7U & 0xfffffff8);
  func_0x0c4c8980(auStack_44,0,0x2c);
  iVar1 = (int)&uStack_50 + iVar2;
  *(undefined4 *)((int)auStack_58 + iVar2) = 0x2cb5b728;
  func_0x0c12a8bc(iVar1,param_2,0x2cb446b0,0x2cb5b71c);
  func_0x0c134b54(iVar1,0x2cb5b734,auStack_44);
  uStack_50 = func_0x0c134b24(auStack_44);
  uVar3 = func_0x0c134990(&uStack_50);
  func_0x0c130f94(param_1,param_2,0x2cb5b748,uVar3);
  return;
}



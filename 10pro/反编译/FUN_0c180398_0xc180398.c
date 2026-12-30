// FUN_0c180398 @ 0xc180398  (thumb)

int FUN_0c180398(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [20];
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2e994,0x52,0);
  }
  else {
    unaff_r4 = bt_socket_server_handle_event(auStack_24);
    if (unaff_r4 != 0) goto LAB_0c180442;
    uStack_3c = 100;
    unaff_r4 = FUN_0c12a7a0(auStack_24,&uStack_3c);
    if (((unaff_r4 == 0) && (unaff_r4 = FUN_0c12a7c4(auStack_24,0x2000), unaff_r4 == 0)) &&
       (unaff_r4 = FUN_0c12a780(auStack_24,4), unaff_r4 == 0)) {
      uStack_30 = 0x2cb2d384;
      iStack_2c = param_1;
      iStack_28 = unaff_r4;
      iVar1 = FUN_0c149770(0x2cbae980,&UNK_0c2390e1,0,auStack_24,&uStack_30,0);
      if (-1 < iVar1) {
        iVar2 = FUN_0c1463c4(iVar1,aiStack_38,0);
        if (iVar2 < 0) {
          iVar1 = -1;
        }
        if (iVar2 < 0) {
          aiStack_38[0] = iVar1;
        }
        FUN_0c12a7e0(auStack_24);
        return aiStack_38[0];
      }
      unaff_r4 = -iVar1;
    }
  }
  FUN_0c12a7e0(auStack_24);
LAB_0c180442:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = unaff_r4;
  return -1;
}



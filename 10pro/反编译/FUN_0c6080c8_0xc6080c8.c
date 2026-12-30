// FUN_0c6080c8 @ 0xc6080c8  (thumb)

int FUN_0c6080c8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_2c [20];
  
  iVar1 = FUN_0c1241b8();
  if ((iVar1 < 0) || (puVar2 = (undefined4 *)FUN_0c1241e0(), puVar2 == (undefined4 *)0x0)) {
    iVar1 = 2;
    goto LAB_0c6081f0;
  }
  iVar1 = bt_socket_server_handle_event(auStack_2c);
  if (iVar1 != 0) goto LAB_0c6081f0;
  iVar1 = FUN_0c12a710(auStack_38);
  if (iVar1 == 0) {
    uStack_34 = puVar2[1];
    iVar1 = FUN_0c12a7a0(auStack_2c,&uStack_34);
    if (((iVar1 == 0) && (iVar1 = FUN_0c12a7c4(auStack_2c,puVar2[2]), iVar1 == 0)) &&
       (iVar1 = FUN_0c12a780(auStack_2c,4), iVar1 == 0)) {
      if (param_3 != (int *)0x0) {
        if (param_3[4] == 0) {
          if (*param_3 != -1) {
            iVar1 = FUN_0c12a63c(auStack_38,*param_3,0);
            goto joined_r0x0c6081e0;
          }
        }
        else {
          iVar1 = FUN_0c12a67c(auStack_38,0,param_3[4],param_3[2],0);
joined_r0x0c6081e0:
          if (iVar1 != 0) goto LAB_0c6081e2;
        }
        if (param_3[5] == 0) {
          if (param_3[1] == -1) goto LAB_0c60816e;
          iVar1 = FUN_0c12a63c(auStack_38,param_3[1],1);
        }
        else {
          iVar1 = FUN_0c12a67c(auStack_38,1,param_3[5],param_3[3],0x1a4);
        }
        if (iVar1 != 0) goto LAB_0c6081e2;
      }
LAB_0c60816e:
      iVar1 = FUN_0c149848(&iStack_30,*puVar2,auStack_38,auStack_2c,param_2,0);
      if (iVar1 == 0) {
LAB_0c6081b6:
        bt_socket_server_receive(auStack_38);
        FUN_0c12a7e0(auStack_2c);
        return iStack_30;
      }
      if (puVar2[3] != 0) {
        if (param_2 != 0) {
          param_2 = param_2 + 4;
        }
        iStack_30 = FUN_0c149770(*puVar2,puVar2[3],auStack_38,auStack_2c,param_2,0);
        if (-1 < iStack_30) goto LAB_0c6081b6;
        iVar1 = -iStack_30;
      }
    }
LAB_0c6081e2:
    bt_socket_server_receive(auStack_38);
  }
  FUN_0c12a7e0(auStack_2c);
LAB_0c6081f0:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar1;
  return -1;
}



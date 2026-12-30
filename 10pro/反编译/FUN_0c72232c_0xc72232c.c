// FUN_0c72232c @ 0xc72232c  (thumb)

undefined4
FUN_0c72232c(undefined1 param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  
  iStack_38 = 0;
  puVar1 = (undefined1 *)hidd_receive_report_cb(0x150);
  if (puVar1 == (undefined1 *)0x0) {
    iVar4 = FUN_0c714708(0x2cc281ec);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc28228,0x2cd9ec64);
    }
  }
  else {
    puVar2 = (undefined2 *)FUN_0c5f9cfc(1,0x144);
    if (puVar2 == (undefined2 *)0x0) {
      iVar4 = FUN_0c714708(0x2cc281ec);
      if (iVar4 == 0) {
        FUN_0c5f9cf0(puVar1);
      }
      else {
        FUN_0c6427d0(0x2cc28228,0x2cd9ec64);
        FUN_0c5f9cf0(puVar1);
      }
    }
    else {
      *puVar2 = param_2;
      if ((param_4 != 0) && (param_3 != 0)) {
        func_0x0c4c8db0(puVar2 + 2,param_3,param_4);
      }
      *puVar1 = 7;
      puVar1[1] = param_1;
      *(undefined2 *)(puVar1 + 2) = 9;
      func_0x0c4c8db0(puVar1 + 8,puVar2,0x144);
      iVar3 = FUN_0c70fcec(&iStack_38,0x2cd9a76c,puVar1);
      iVar4 = iStack_38;
      if ((iVar3 == 0) || (iStack_38 == 0)) {
        iVar4 = FUN_0c714708(0x2cc281ec);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc28248);
          FUN_0c5f9cf0(puVar1);
          FUN_0c5f9cf0(puVar2);
          goto LAB_0c7223f4;
        }
      }
      else {
        iVar3 = hidd_receive_report_cb(iStack_38);
        if (iVar3 != 0) {
          FUN_0c70f540(auStack_34,iVar3,iVar4);
          iVar4 = FUN_0c70fc74(auStack_34,0x2cd9a76c,puVar1);
          if (iVar4 != 0) {
            *param_5 = iVar3;
            *param_6 = uStack_28;
            *param_7 = puVar1;
            FUN_0c5f9cf0(puVar2);
            return 0;
          }
          FUN_0c5f9cf0(puVar1);
          FUN_0c5f9cf0(puVar2);
          FUN_0c5f9cf0(iVar3);
          goto LAB_0c7223f4;
        }
        iVar4 = FUN_0c714708(0x2cc281ec);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc28228,0x2cd9ec64);
          FUN_0c5f9cf0(puVar1);
          FUN_0c5f9cf0(puVar2);
          goto LAB_0c7223f4;
        }
      }
      FUN_0c5f9cf0(puVar1);
      FUN_0c5f9cf0(puVar2);
    }
  }
LAB_0c7223f4:
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  return 0xffffffff;
}



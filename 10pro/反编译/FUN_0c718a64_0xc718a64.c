// FUN_0c718a64 @ 0xc718a64  (thumb)

undefined4 FUN_0c718a64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined2 auStack_38 [2];
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  auStack_38[0] = 0x400;
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc23854);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc23860,0x2cd9e600,param_1);
    }
  }
  else {
    iVar2 = FUN_0c71434c();
    if (iVar2 == 0) {
      iVar1 = FUN_0c714708(0x2cc23854);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc23888);
      }
    }
    else {
      puVar3 = (undefined4 *)hidd_receive_report_cb(8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_2;
        puVar3[1] = param_3;
        uStack_2c = 2;
        bVar4 = (int)((uint)bRam200defe5 << 0x1e) < 0;
        uStack_20 = 0;
        uStack_1e = 0;
        uStack_1c = 0;
        uStack_24 = SUB42(puVar3,0);
        uStack_22 = (undefined2)((uint)puVar3 >> 0x10);
        uStack_1a = 0;
        uStack_34 = 0x203;
        if (bVar4) {
          uStack_20 = 0x87fd;
          uStack_1e = 0xc7d;
          uStack_1c = uStack_24;
          uStack_1a = uStack_22;
        }
        uStack_2a = 0;
        uStack_32 = 0;
        uStack_28 = 0x87fd;
        uStack_26 = 0xc7d;
        if (bVar4) {
          uStack_28 = 0;
          uStack_26 = 0;
          uStack_24 = 0;
          uStack_22 = 0;
        }
        puStack_30 = (undefined1 *)auStack_38;
        FUN_0c71719c(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}



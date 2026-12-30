// FUN_0c718740 @ 0xc718740  (thumb)

undefined4
FUN_0c718740(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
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
  
  iVar3 = FUN_0c717e94();
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc23854);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc23860,0x2cd9e600,param_1);
    }
  }
  else {
    iVar4 = FUN_0c71434c();
    if (iVar4 == 0) {
      iVar3 = FUN_0c714708(0x2cc23854);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc23888);
      }
    }
    else {
      puVar5 = (undefined4 *)hidd_receive_report_cb(8);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = param_4;
        puVar5[1] = param_5;
        uStack_32 = 0;
        uStack_30 = (undefined2)param_2;
        uStack_2e = (undefined2)((uint)param_2 >> 0x10);
        uStack_20 = 0;
        uStack_2a = 0;
        uStack_1a = 0;
        uStack_28 = 0x87fd;
        uStack_26 = 0xc7d;
        uStack_24 = SUB42(puVar5,0);
        uVar1 = uStack_24;
        uStack_22 = (undefined2)((uint)puVar5 >> 0x10);
        uVar2 = uStack_22;
        uStack_1e = 0;
        uStack_1c = 0;
        if ((int)((uint)bRam200defe5 << 0x1e) < 0) {
          uStack_20 = 0x87fd;
          uStack_1e = 0xc7d;
          uStack_28 = 0;
          uStack_26 = 0;
          uStack_24 = 0;
          uStack_22 = 0;
          uStack_1c = uVar1;
          uStack_1a = uVar2;
        }
        uStack_34 = 0x203;
        uStack_2c = param_3;
        FUN_0c71719c(iVar3,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}



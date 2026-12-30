// FUN_0c718698 @ 0xc718698  (thumb)

undefined4
FUN_0c718698(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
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
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc237f4);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc23800,0x2cd9e5e0,param_1);
    }
  }
  else {
    iVar2 = FUN_0c71434c();
    if (iVar2 == 0) {
      iVar1 = FUN_0c714708(0x2cc237f4);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc23828);
      }
    }
    else {
      puVar3 = (undefined4 *)hidd_receive_report_cb(8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_4;
        puVar3[1] = param_5;
        uStack_2a = 0;
        uStack_20 = 0;
        uStack_28 = 0x8649;
        uStack_26 = 0xc7d;
        uStack_24 = SUB42(puVar3,0);
        uStack_22 = (undefined2)((uint)puVar3 >> 0x10);
        uStack_32 = 0;
        uStack_1a = 0;
        uStack_30 = (undefined2)param_2;
        uStack_2e = (undefined2)((uint)param_2 >> 0x10);
        uStack_1e = 0;
        uStack_34 = 0x201;
        uStack_2c = param_3;
        FUN_0c71719c(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}



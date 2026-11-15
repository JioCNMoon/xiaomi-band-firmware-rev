// FUN_0c7a81c8 @ 0xc7a81c8  (FUN_0c3a2658)

undefined8
FUN_0c7a81c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined8 uStack_20;
  
  if ((iRam2013ce38 != 0) && (iVar2 = func_0x0c1bdb50(param_3,param_4,iRam2013ce38), iVar2 != 0)) {
    uStack_20 = 0x300000000;
    iVar2 = func_0x0c7a7fc4(iVar2,param_1,
                            *(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + 8) + 0x18) + param_5 * 0xc,
                            &uStack_20);
    if (iVar2 == 0) {
      return uStack_20;
    }
    func_0x0c1cfd50(param_1,0x2cc89e10);
    return 0x600000000;
  }
  func_0x0c7a64a4(3,0x2cc88208,0x2cc89d64,0xe9,0x2cc89dd0,0x2cc89d74,0x2cb343d8,0x2cc89a7c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7a8240);
  (*pcVar1)();
}



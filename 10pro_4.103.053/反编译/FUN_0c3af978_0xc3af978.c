// FUN_0c3af978 @ 0xc3af978  (thumb)

undefined8
FUN_0c3af978(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  code *pcVar1;
  int iVar2;
  undefined8 uStack_20;
  
  if ((iRam201034a8 != 0) && (iVar2 = FUN_0c21a478(param_3,param_4,iRam201034a8), iVar2 != 0)) {
    uStack_20 = 0x300000000;
    iVar2 = FUN_0c3af770(iVar2,param_1,
                         *(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + 8) + 0x18) + param_5 * 0xc,
                         &uStack_20);
    if (iVar2 == 0) {
      return uStack_20;
    }
    FUN_0c22c384(param_1,0x2cc0d518);
    return 0x600000000;
  }
  FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d45c,0x107,0x2cc0d4c8,0x2cc0d46c,0x2cd054b0,0x2cc0d160);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3af9f2);
  (*pcVar1)();
}



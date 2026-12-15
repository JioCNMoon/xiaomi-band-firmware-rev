// FUN_0c9cff18 @ 0xc9cff18  (thumb)

void FUN_0c9cff18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0cbbb020(param_2,0,&uStack_24,&uStack_20,&uStack_1c);
  iVar1 = func_0x0cbbb1b0(param_1,param_2,param_3,param_4,uStack_24,uStack_20,uStack_1c,0x2000,
                          param_5);
  if (iVar1 != 0) {
    func_0x0cbbadf0(0,0x2ce15b65,iVar1);
    FUN_0ca3dfe4(0x2ce15bb3,0x61,0x2ce15b9c);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}



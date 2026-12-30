// FUN_0c0d3126 @ 0xc0d3126  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d3126(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_4;
  CURL_SSLVERSION_TLSv1_2(param_1,0x2c7af0ac,auStack_14);
  switch(auStack_14[0]) {
  case 0:
    uVar2 = 0x453;
    break;
  case 1:
    goto code_r0x0c0d3152;
  case 2:
    uRamffffff00 = 1;
    FUN_0c0d2228(_FUN_0c0d31c0,1);
    return 1;
  case 3:
    uVar2 = FUN_0c071170(0x20);
    func_0x0c4349c0(uVar2,0x5a,0x80);
    uVar2 = 0x46d;
    break;
  case 4:
    FUN_0c0d2228(_FUN_0c0d31c4);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  default:
    return 1;
  }
  FUN_0c064b8a(0x2c63b4fd,uVar2,0);
code_r0x0c0d3152:
  iVar1 = clearExcept(0x2c5d9ec0,1);
  if (-1 < iVar1) {
    FUN_0c2fe1b4(iVar1,0x204,2000);
    FUN_0c2fe1b4(iVar1,0x201,0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return 0;
}



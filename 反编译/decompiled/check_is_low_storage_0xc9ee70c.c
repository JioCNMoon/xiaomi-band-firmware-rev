/* check_is_low_storage @ 0xc9ee70c */

undefined4 check_is_low_storage(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r8;
  int unaff_r9;
  
  uVar5 = uRam0c9eed64;
  do {
    pbVar3 = param_1;
    if (param_4 != 0x20) {
      pbVar3 = (byte *)func_0x0c130c04(param_1,0x2c);
      if (pbVar3 == (byte *)0x0) {
        iVar4 = func_0x0ca00cdc(param_1);
        pbVar3 = param_1 + iVar4;
      }
      else {
        *pbVar3 = 0;
      }
      bVar1 = pbVar3[-1];
      pbVar2 = pbVar3 + -1;
      while (bVar1 == 0x20) {
        *pbVar2 = 0;
        bVar1 = pbVar2[-1];
        pbVar2 = pbVar2 + -1;
      }
      iVar4 = func_0x0ca00a9c(param_1,uVar5);
      if (iVar4 == 0) {
        if (unaff_r9 == 400) {
          if (unaff_r8 == 0xe) goto code_r0x0c9eec54;
code_r0x0c9eec7a:
          iVar4 = func_0x0c9ee510();
          if ((*(code **)(iVar4 + 4) != (code *)0x0) &&
             (iVar4 = (**(code **)(iVar4 + 4))(param_1), iVar4 != 0)) {
code_r0x0c9eec54:
            func_0x0c13904c();
            func_0x0c609fb0();
            return 1;
          }
        }
      }
      else {
        iVar4 = func_0x0ca00a9c(param_1,uRam0c9eed4c);
        if ((iVar4 != 0) || (unaff_r9 == 400)) goto code_r0x0c9eec7a;
      }
    }
    param_1 = pbVar3 + 1;
    param_4 = (uint)*param_1;
    if (param_4 == 0) {
      func_0x0c13904c();
      uVar5 = func_0x0c60b8b8();
      return uVar5;
    }
  } while( true );
}


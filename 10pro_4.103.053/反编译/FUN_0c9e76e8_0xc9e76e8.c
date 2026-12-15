// FUN_0c9e76e8 @ 0xc9e76e8  (thumb)

void FUN_0c9e76e8(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = *(undefined4 **)(iRam200b9284 + 0xcc);
  }
  FUN_0ca4ef40(0,0,0x2ccf68d0,0x2ce24f30,param_1[0x1e],param_1[0x1f],param_1[0x20],param_1[0x21]);
  FUN_0ca4ef40(0,0,0x2ccf6900,0x2ce24f30,param_1[2],param_1[3],param_1[4],param_1[5]);
  FUN_0ca4ef40(0,0,0x2ccf6930,0x2ce24f30,param_1[6],param_1[7],param_1[8],param_1[9]);
  FUN_0ca4ef40(0,0,0x2ccf6960,0x2ce24f30,param_1[0x22],*param_1,param_1[0x23],param_1[0x24]);
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  FUN_0ca4ef40(0,0,0x2ccf6990,0x2ce24f30,param_1[0x25],param_1[1],
               (cVar2 != '\x01') << 1 | cVar1 != '\x01');
  FUN_0ca4ef40(0,0,0x2ccf69c0,0x2ce24f30,param_1[0xb]);
  uRam2012d688 = FUN_0c9e76d8();
  FUN_0ca4ef40(0,0,0x2ccf69d8,0x2ce24f30,uRam2012d688);
  return;
}



// FUN_0cb05a62 @ 0xcb05a62  (thumb)

void FUN_0cb05a62(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_4 + 4);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b075,(int)cVar1,0x2ce1b051,param_2);
  }
  else {
    uVar2 = FUN_0cb0613c();
    FUN_0c561638(4,0x2ce1b051,0x2ce1b0ac,(int)cVar1,0x2ce1b051,uVar2);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}



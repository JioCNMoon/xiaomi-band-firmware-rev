// FUN_0cb05a60 @ 0xcb05a60  (thumb)

void FUN_0cb05a60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2ce47c6c;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b075,iVar2,0x2ce1b051,param_2);
  }
  else {
    uVar1 = FUN_0cb0613c();
    FUN_0c561638(4,0x2ce1b051,0x2ce1b0ac,iVar2,0x2ce1b051,uVar1);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}



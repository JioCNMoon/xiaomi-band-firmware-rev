// FUN_0c1ccbc4 @ 0xc1ccbc4  (thumb)

undefined4 FUN_0c1ccbc4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_6c;
  undefined1 auStack_68 [64];
  undefined1 auStack_28 [20];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((param_1 == 1) && (*(char *)*param_2 != '\0')) {
    iVar1 = FUN_0c37969c(0,(char *)*param_2,&uStack_6c);
    if (iVar1 == 0) {
      FUN_0ca46bb8(0x2cbc5720);
      FUN_0ca4688c(0x2cbc5730,uStack_6c);
      FUN_0ca4688c(0x2cbc573c,auStack_28);
      FUN_0ca4688c(0x2cbc5748,auStack_68);
      FUN_0ca4688c(0x2cbc5754,uStack_14);
      FUN_0ca4688c(0x2cbc5770,uStack_10);
    }
    else {
      FUN_0ca4688c(0x2cbc56f8,iVar1);
    }
    return 0;
  }
  FUN_0ca46bb8(0x2cbc56e0);
  return 0xffffffff;
}



// FUN_0c00f53c @ 0xc00f53c  (thumb)

undefined4
FUN_0c00f53c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(char *)(param_1 + 0xda3) != param_5) {
      if (((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) &&
         (*(char *)(param_1 + 0x10) == '\0')) {
        FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x12,0,0,param_3,param_4,param_5,0);
      }
      uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
      func_0x0c0295c4(2,0x2009ef00,0x200a04cf,(int)cRam2cd5489a,0x2009ef00,param_5,uVar1);
      *(char *)(param_1 + 0xda3) = param_5;
    }
    uVar1 = 3;
  }
  return uVar1;
}



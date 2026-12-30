// FUN_0c00f4a4 @ 0xc00f4a4  (thumb)

undefined4
FUN_0c00f4a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(char *)(param_1 + 0xda1) != param_5) {
      if (((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) &&
         (*(char *)(param_1 + 0x10) == '\0')) {
        FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0xc,0,0,param_3,param_4,param_5,0);
      }
      uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
      func_0x0c0295c4(4,0x2009ef00,0x200a04af,(int)cRam2cd5489c,0x2009ef00,param_5,uVar1);
      *(char *)(param_1 + 0xda1) = param_5;
      if (*(int *)(param_1 + 0xe40) != 0) {
        *(char *)(*(int *)(param_1 + 0xe40) + 0x22) = param_5;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}



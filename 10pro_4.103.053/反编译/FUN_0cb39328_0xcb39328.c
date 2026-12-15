// FUN_0cb39328 @ 0xcb39328  (thumb)

void FUN_0cb39328(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_30;
  undefined1 auStack_2c [36];
  
  if (param_2 != (undefined1 *)0x0) {
    if (*param_1 == 0x51) {
      uStack_30 = 0x20;
      func_0x0cbbb510(auStack_2c,0,0x24);
      FUN_0c85736c(auStack_2c,&uStack_30);
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = 0x52;
      uVar1 = func_0x0cbbb1f8(auStack_2c);
      func_0x0cbbb388(param_2 + 8,auStack_2c,uVar1);
      uVar1 = func_0x0cbbb1f8(auStack_2c);
      *(undefined4 *)(param_2 + 4) = uVar1;
    }
    else if (*param_1 == 0x53) {
      *param_2 = 0x54;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar1 = *(undefined4 *)(iRam2014beb0 + 4);
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 8) = uVar1;
      param_2[6] = 0;
      param_2[4] = 4;
      param_2[7] = 0;
    }
  }
  return;
}



// hmacSHA384 @ 0xc3f84f4  (thumb)

void hmacSHA384(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    city_list_create(4,0x2c75c7cc,0x2c75c9d9,0x45,0x2c75c7cc,param_2);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_0c3f43dc(param_1[8]);
  FUN_0c3f43dc(param_1[9]);
  FUN_0c3f43dc(param_1[10]);
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x5b,0x2c75c4a4,unaff_r4,in_lr
                  );
  return;
}



// content_type @ 0xc068e20  (thumb)

undefined4 content_type(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auStack_90 [132];
  
  if (((uint)param_1[6] < 7) && ((uint)param_1[4] < 0xc)) {
    FUN_0c068350(auStack_90,0x80,0x2c5e4237,*(undefined4 *)(param_1[6] * 4 + 0x2c5e4fac),
                 *(undefined4 *)(param_1[4] * 4 + 0x2c5e4f7c),param_1[3],param_1[2],param_1[1],
                 *param_1,param_1[5] + 0x76c);
    FUN_0c0669c8(param_2,auStack_90,0x1a);
  }
  else {
    param_2 = 0;
  }
  return param_2;
}



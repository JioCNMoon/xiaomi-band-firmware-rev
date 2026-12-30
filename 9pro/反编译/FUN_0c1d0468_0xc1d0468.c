// FUN_0c1d0468 @ 0xc1d0468  (thumb)

void FUN_0c1d0468(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_2 != 0) {
    FUN_0c1c2840(param_2,*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),param_3,*(int *)(param_2 + 4)
                 ,param_4);
    compass_test(param_2,1);
    FUN_0c1c96dc(param_2,0,2);
    FUN_0c1bba44(param_2,0x4000);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc1d049c);
  (*pcVar1)();
}



// CURL_TIMECOND_NONE @ 0xc2efb54  (thumb)

uint CURL_TIMECOND_NONE(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
                       )

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2cc [12];
  uint uStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  uVar1 = FUN_0c2ec47c(param_4,auStack_2cc,0x53);
  uVar2 = uVar1 & 0xff;
  if ((uVar1 & 0xff) == 0) {
    uVar2 = uStack_2c0;
  }
  return uVar2;
}



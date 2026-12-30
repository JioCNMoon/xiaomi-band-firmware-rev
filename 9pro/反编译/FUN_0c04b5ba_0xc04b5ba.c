// FUN_0c04b5ba @ 0xc04b5ba  (thumb)

undefined4 FUN_0c04b5ba(int param_1,undefined4 param_2,uint *param_3)

{
  undefined1 auStack_c [4];
  
  if ((param_1 != 0) && (*param_3 < 0x17)) {
    auStack_c[0] = (undefined1)param_3[1];
    codec_hw_stop(auStack_c);
  }
  return 0;
}



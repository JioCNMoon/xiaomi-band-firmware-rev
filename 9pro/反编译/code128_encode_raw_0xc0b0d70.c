// code128_encode_raw @ 0xc0b0d70  (thumb)

int code128_encode_raw(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6,int *param_7)

{
  int iVar1;
  int iStack_1c;
  
  iVar1 = FUN_0c0b0c20();
  if (iVar1 == 0) {
    if (*param_1 == 0) {
      iVar1 = -0x6100;
    }
    else {
      param_1[9] = 0;
      iVar1 = lv_freetype_drop_face_id(param_1,param_4,param_5,param_6,param_7);
      if ((iVar1 == 0) &&
         (iVar1 = func_0x0c0af5a4(param_1,*param_7 + param_6,&iStack_1c), iVar1 == 0)) {
        *param_7 = *param_7 + iStack_1c;
      }
    }
  }
  return iVar1;
}



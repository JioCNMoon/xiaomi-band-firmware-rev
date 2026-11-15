// media_data_get_song_memory @ 0xc11cca4  (thumb)

void media_data_get_song_memory
               (undefined1 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c434c78(param_2,0x2c650420,param_3,param_4,param_4);
    if (iVar1 == 0) {
      param_3[1] = param_1;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c650441);
      if (iVar1 == 0) {
        *param_3 = param_1;
      }
      else {
        iVar1 = func_0x0c434c78(param_2,0x2c650462);
        if (iVar1 == 0) {
          param_3[2] = param_1;
        }
        else {
          iVar1 = func_0x0c434c78(param_2,0x2c650483);
          if (iVar1 == 0) {
            param_3[3] = param_1;
          }
        }
      }
    }
  }
  return;
}



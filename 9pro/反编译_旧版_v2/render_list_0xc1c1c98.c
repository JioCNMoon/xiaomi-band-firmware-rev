// render_list @ 0xc1c1c98  (thumb)

void render_list(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    pcVar2 = *(code **)(iVar1 + 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar1,param_1,param_3,pcVar2,param_4);
    }
    if ((char)param_1[4] == '\x01') {
      func_0x0c1d8498(param_1[1]);
      param_1[1] = 0;
    }
  }
  return;
}



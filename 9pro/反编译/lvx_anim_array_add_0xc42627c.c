// lvx_anim_array_add @ 0xc42627c  (thumb)

void lvx_anim_array_add(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *param_1;
  if (param_3 == 1) {
    pcVar2 = *(code **)(iVar1 + 0x48);
  }
  else if (param_3 == 2) {
    pcVar2 = *(code **)(iVar1 + 0x4c);
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x44);
  }
  (*pcVar2)();
  return;
}



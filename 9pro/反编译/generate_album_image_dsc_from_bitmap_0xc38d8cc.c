// generate_album_image_dsc_from_bitmap @ 0xc38d8cc  (thumb)

void generate_album_image_dsc_from_bitmap(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 1) {
    uVar1 = func_0x0c3f0604((float)(longlong)param_2);
  }
  else {
    if (param_3 == 2) {
      func_0x0c3f0080(uVar2);
      return;
    }
    uVar1 = func_0x0c3f0438((float)(longlong)param_2);
  }
  func_0x0c418532(uVar2,&UNK_0c46ca7d,0,uVar1);
  return;
}



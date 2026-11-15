// userinfo_add_sedentary_config @ 0xc0e96cc  (thumb)

void userinfo_add_sedentary_config(void)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = iRam200bad98;
  if (iRam200bad98 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64671b,0x2c641b8f);
  }
  else {
    iVar2 = func_0x0c0f1b90(0x200ba4d0,auStack_14);
    if (iVar2 == 0) {
      (**(code **)(iVar1 + 0x10))(auStack_14[0],0x200babbc);
    }
  }
  return;
}



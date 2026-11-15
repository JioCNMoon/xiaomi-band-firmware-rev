//  @ 0xc060f50  (thumb)

void FUN_0c060f50(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  func_0x0c06b0e8(5,0x2c5e1b73,param_3,param_4,param_4);
  cVar1 = cRam200b6569;
  if (param_3 == 0) {
    if (cRam200b6569 != '\0') {
      func_0x0c04a0d8(0x200b64f0);
      if (cRam200b59b4 != '\0') {
        iVar2 = *(int *)(iRam200b5bc4 + 0x1c);
        func_0x0c06e82c(1000);
        func_0x0c498a80(*(undefined4 *)(iVar2 + 0xc));
        func_0x0c06e82c(20000);
        func_0x0c498a8e(*(undefined4 *)(iVar2 + 0xc));
        func_0x0c06e82c(100000);
        func_0x0c498a80(*(undefined4 *)(iVar2 + 0xc));
        func_0x0c06e82c(50000);
      }
      (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x18))(*(int *)(iRam200b5bc4 + 0x1c),0);
      if (cRam200b59b4 == '\0') {
        func_0x0c45f66c(0xff8,iRam200b5bc4);
        func_0x0c06e82c(50000);
      }
      cRam200b59b4 = '\0';
      (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x18))(*(int *)(iRam200b5bc4 + 0x1c),1);
      func_0x0c45f69c(0xc000,iRam200b5bc4,1);
      func_0x0c06e82c(10000);
      FUN_0c05ca20(0xcc00,iRam200b5bc4,0x200b6472,2);
      func_0x0c45f66c(0xc004,iRam200b5bc4);
      func_0x0c06e82c(1000);
      func_0x0c45f69c(0xc002,iRam200b5bc4,1);
      func_0x0c06e82c(1000);
      func_0x0c45f69c(0xc001,iRam200b5bc4,1);
      func_0x0c06e82c(50000);
      func_0x0c06b0e8(5,0x2c5e1ba7);
      uRam200b6778 = 0;
      func_0x0c04a194(0x200b64f0);
      FUN_0c05c818();
    }
  }
  else if (((param_3 - 1U & 0xff) < 3) && (cRam200b6569 == '\0')) {
    FUN_0c05c840();
    cRam200b3f70 = cVar1;
    func_0x0c04a0d8(0x200b64f0);
    if (cRam200b5ca0 == '\0') {
      cVar1 = cRam200b5ca1;
      if (cRam200b5ca1 != '\0') {
        cVar1 = '\x02';
      }
    }
    else {
      cVar1 = '\x01';
    }
    func_0x0c4801e4(cVar1);
    func_0x0c04a194(0x200b64f0);
  }
  cRam200b6569 = (char)param_3;
  return;
}



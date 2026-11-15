// complete_page_create @ 0xc0e9398  (thumb)

int complete_page_create(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
    iVar1 = 5;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = param_3;
    func_0x0c094de8(uRam200ba4d8);
    uVar2 = param_2;
    if (*(char *)(param_1 + 0x58) != '\x01') {
      uVar2 = 0;
    }
    iVar1 = func_0x0c099a74(param_1,&UNK_0c167841,param_2,0,uVar2,0);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,iVar1);
      iVar1 = 0x12;
    }
  }
  return iVar1;
}



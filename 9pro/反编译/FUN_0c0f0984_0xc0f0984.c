//  @ 0xc0f0984  (thumb)

void FUN_0c0f0984(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int unaff_r5;
  undefined1 auStack_11c [6];
  undefined1 uStack_116;
  
  cVar1 = (char)param_2 + -10;
  *(char *)(param_4 + unaff_r5) = cVar1;
  *(char *)((param_3 >> 0x10) + 0x16) = cVar1;
  if (cRam200a1450 != '\0') {
    func_0x0c09993c(uRam200ba4d8,0x200bb278);
    cRam200a1450 = '\0';
  }
  if (iRam200bad94 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649fc5,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uStack_116 = 1;
    func_0x0c4349f0(auStack_11c,0xb,6);
    uVar2 = (**(code **)(iRam200bad94 + 0x20))(iRam200bad90,auStack_11c);
    if (uVar2 != 0xffff) {
      if (param_2 == -0x31) {
        func_0x0c09996e(0x200bb278);
        if (cRam200bb2d2 != '\0') {
          func_0x0c4a7f54(uVar2 & 0xff);
          cRam200bb2d2 = '\0';
        }
      }
      else {
        uRam200bb2d0 = (undefined2)uVar2;
        func_0x0c099a74(0x200bb278,&UNK_0c16f80d,1000,0,0,0);
        if (cRam200bb2d2 == '\0') {
          func_0x0c4a7e58(uVar2 & 0xff);
          cRam200bb2d2 = '\x01';
        }
      }
    }
  }
  return;
}



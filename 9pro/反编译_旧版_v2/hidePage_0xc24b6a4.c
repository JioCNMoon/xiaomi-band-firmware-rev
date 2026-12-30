// hidePage @ 0xc24b6a4  (thumb)

void hidePage(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_3c;
  
  if (cRam200cc784 != '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (pcVar3 == (char *)0x0) {
      uVar2 = 0x2c6a1b4f;
    }
    else {
      if (*(int *)(param_1 + 0x1c) != 0) {
        func_0x0c06b0e8(6,0x2c69f209,0x2c6bf31a,0x2c6adc2c,*pcVar3,
                        ((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f,pcVar3[4] & 1);
        if (*pcVar3 != '\0') {
          return;
        }
        bVar1 = pcVar3[4];
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          return;
        }
        if (uRam200cc6a0 != 0) {
          func_0x0c3e6f20();
          uRam200cc6a0 = ((uint)bVar1 << 0x1e) >> 0x1f;
        }
        uStack_78 = 0;
        uStack_74 = 0;
        uStack_7c = 5;
        func_0x0c3ddc68(&uStack_7c);
        FUN_0c246cb0();
        FUN_0c2485cc();
        FUN_0c2485b4();
        uRam200cc6a8 = 0;
        cRam200cc784 = 0;
        func_0x0c4349c0(auStack_68,0,0x50);
        uStack_70 = 0x80000000;
        uStack_6c = 7;
        uStack_60 = func_0x0c0645e0(0x2c6ac36d);
        uStack_5c = func_0x0c0645e0(0x2c6ac38e);
        uStack_64 = func_0x0c0645e0(0x2c6a8bed);
        uStack_54 = 0x2c6a1880;
        uStack_50 = 0x2c6a214b;
        uStack_3c = 0xffff4d63;
        func_0x0c471f28(&uStack_70);
        func_0x0c42e904(0x37,0,1,0);
        return;
      }
      uVar2 = 0x2c6aca12;
    }
    func_0x0c06b0e8(6,uVar2,0x2c6bf31a,0x2c6adc2c);
  }
  return;
}



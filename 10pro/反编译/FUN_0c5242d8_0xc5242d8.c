// FUN_0c5242d8 @ 0xc5242d8  (thumb)

void FUN_0c5242d8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r6;
  uint uVar4;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)0x2cd2e0d4;
  uVar4 = unaff_r6;
  do {
    if (unaff_r6 == 0) {
      uVar1 = func_0x0c4c8ba0(param_1,0);
      func_0x0c4c7eb8();
      uVar3 = unaff_r10 + 1 & 0xff;
LAB_0c524320:
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,8,unaff_r9);
      func_0x0c4c8ef0(uVar1,param_1,1,(short)unaff_r10 * 0x68 + (unaff_r10 + 1) * 6,
                      (short)uVar4 * 0x60 + (short)uVar4 * 5 + 0x4b);
    }
    else {
      uVar3 = unaff_r6 & 0xff;
      if ((uVar3 - (((uint)((ulonglong)uVar3 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar3 / 3) & 0xff) == 0
         ) {
        uVar3 = 1;
        uVar4 = uVar4 + 1 & 0xff;
        unaff_r10 = 0;
      }
      else {
        uVar3 = unaff_r10 + 1 & 0xff;
      }
      uVar1 = func_0x0c4c8ba0(param_1,0);
      func_0x0c4c7eb8();
      if (unaff_r6 != 9) goto LAB_0c524320;
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,8,0);
      func_0x0c4c8ef0(uVar1,param_1,1,0x74,(short)uVar4 * 0x60 + (short)uVar4 * 5 + 0x4b);
    }
    func_0x0c4c8628(uVar1,0x68,0x60);
    if (cRam20118de4 == '\0') {
      cRam20118de4 = '\x01';
      func_0x0c4c9398(0x20118dd8);
      func_0x0c4c8bd8(0x20118dd8,0x20);
      func_0x0c4c90b8(0x20118dd8,0x33);
      func_0x0c4c7e40(0x20118dd8,0xffffff);
      func_0x0c4c9398(0x20118dcc);
      func_0x0c4c8bd8(0x20118dcc,0x20);
      func_0x0c4c90b8(0x20118dcc,0xff);
      func_0x0c4c7e40(0x20118dcc,0x707070);
      func_0x0c4c89f0(uVar1,0x20118dd8,0);
      func_0x0c4c89f0(uVar1,0x20118dcc,0x20);
      uVar1 = func_0x0c4c8f30(uVar1);
      uVar2 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar1,uVar2,0);
      func_0x0c4c9490(uVar1,*puVar5);
    }
    else {
      func_0x0c4c89f0(uVar1,0x20118dd8,0);
      func_0x0c4c89f0(uVar1,0x20118dcc,0x20);
      uVar1 = func_0x0c4c8f30(uVar1);
      uVar2 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar1,uVar2,0);
      func_0x0c4c9490(uVar1,*puVar5);
    }
    puVar5 = puVar5 + 1;
    unaff_r6 = unaff_r6 + 1;
    func_0x0c4c9188(uVar1,9,0);
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = uVar3;
    if (unaff_r6 == 10) {
      return;
    }
  } while( true );
}



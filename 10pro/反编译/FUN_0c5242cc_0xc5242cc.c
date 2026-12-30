// FUN_0c5242cc @ 0xc5242cc  (thumb)

void FUN_0c5242cc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  
  uVar5 = 0;
  iVar7 = 1;
  uVar3 = 0;
  uVar6 = 0;
  puVar9 = (undefined4 *)0x2cd2e0d4;
  do {
    if (uVar5 == 0) {
      uVar1 = func_0x0c4c8ba0(param_1,0);
      func_0x0c4c7eb8();
      uVar8 = uVar3 + 1 & 0xff;
LAB_0c524320:
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,8,iVar7);
      func_0x0c4c8ef0(uVar1,param_1,1,uVar3 * 0x6e + 6,(short)uVar6 * 0x60 + (short)uVar6 * 5 + 0x4b
                     );
      uVar3 = uVar8;
    }
    else {
      uVar4 = uVar5 & 0xff;
      if ((uVar4 - (((uint)((ulonglong)uVar4 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar4 / 3) & 0xff) == 0
         ) {
        uVar8 = 1;
        uVar6 = uVar6 + 1 & 0xff;
        uVar3 = 0;
      }
      else {
        uVar8 = uVar3 + 1 & 0xff;
      }
      uVar1 = func_0x0c4c8ba0(param_1,0);
      func_0x0c4c7eb8();
      if (uVar5 != 9) goto LAB_0c524320;
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e6265,8,0);
      func_0x0c4c8ef0(uVar1,param_1,1,0x74,(short)uVar6 * 0x60 + (short)uVar6 * 5 + 0x4b);
      uVar3 = uVar8;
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
      func_0x0c4c9490(uVar1,*puVar9);
    }
    else {
      func_0x0c4c89f0(uVar1,0x20118dd8,0);
      func_0x0c4c89f0(uVar1,0x20118dcc,0x20);
      uVar1 = func_0x0c4c8f30(uVar1);
      uVar2 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar1,uVar2,0);
      func_0x0c4c9490(uVar1,*puVar9);
    }
    puVar9 = puVar9 + 1;
    uVar5 = uVar5 + 1;
    func_0x0c4c9188(uVar1,9,0);
    iVar7 = iVar7 + 1;
    if (uVar5 == 10) {
      return;
    }
  } while( true );
}



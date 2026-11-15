//  @ 0xc4a31a4  (thumb)

undefined4 FUN_0c4a31a4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int aiStack_1c [2];
  
  uVar5 = *(uint *)(param_2 + 0x18);
  if (param_1 == 0) {
    if (uVar5 == 0) {
LAB_0c4a31b6:
      if (iRam200ae428 - (uint)uRam200ae416 < *(uint *)(param_2 + 0x14)) goto LAB_0c4a326a;
      uVar5 = uVar5 * uRam200ae424 + iRam200ae41c;
    }
    uVar2 = func_0x0c4349d0();
    iRam200ae4bc = iRam200ae4bc + 1;
    if ((int)(char)bRam200ae4c8 != (int)(char)bRam200ae4c9) {
      func_0x0c06b0e8(2,0x2c7a41c7,(int)(char)bRam200ae4c8,(int)(char)bRam200ae4c9,uRam200ae4b8);
    }
    if (((int)uRam200ae4b8 < 2) && ((1 < bRam200ae4c8 - 2 || (bRam200ae4c9 < 2)))) {
      uVar3 = uRam200ae4b8 & 0xff;
      iVar1 = uVar3 * 0x10;
      *(undefined4 *)(iVar1 + 0x200ae49c) = *(undefined4 *)(param_2 + 0x18);
      iVar4 = uVar3 + 0xe;
      *(uint *)(iVar1 + 0x200ae498) = uVar5;
      iVar1 = iVar4 * 0x10;
      *(undefined1 *)(iVar1 + 0x200ae3c4) = 1;
      *(int *)(iVar4 * 0x10 + 0x200ae3c0) = iRam200ae4bc;
      uRam200ae4b8 = uRam200ae4b8 + 1;
      *(undefined1 *)(iVar1 + 0x200ae3c4) = 3;
      iRam200ae4cc = iRam200ae4cc + 1;
      hal_uart_open();
      func_0x0c4347c8(uVar2);
      uVar2 = 0;
    }
    else {
      if (bRam200ae4c9 - 2 < 2) {
        aiStack_1c[0] = 0;
        func_0x0c04aaa8(0x200ae3c0);
        func_0x0c0649fe(uRam200ae3a8,aiStack_1c);
        if (aiStack_1c[0] < 2) {
          func_0x0c03caf8(uRam200ae3a8);
        }
        if (bRam200ae4c8 != bRam200ae4c9) {
          func_0x0c06b0e8(2,0x2c7a41e0);
        }
        func_0x0c434630(0xa93,0x2c7a41fb,0x2c7a4685,iRam200ae4bc,uRam200ae4b8);
        uRam200ae4b8 = 0;
        iRam200ae4cc = 0;
      }
      else {
        hal_uart_open();
      }
      func_0x0c4347c8(uVar2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    if (uVar5 <= iRam200ae42c - (uint)uRam200ae418) goto LAB_0c4a31b6;
LAB_0c4a326a:
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



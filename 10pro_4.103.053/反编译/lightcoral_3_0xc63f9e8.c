// lightcoral_3 @ 0xc63f9e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c63fa9a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63fa9e) */

void lightcoral_3(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((iRam201067c0 != 0) && (*(int *)(iRam201067c0 + 0x30) != 0)) {
    uStack_20 = 0x2cbc4d90;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    if (*(undefined4 **)(iRam201067c0 + 0x38) == (undefined4 *)0x0) {
      (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x14))();
      iVar2 = iRam201067c0;
      *(undefined4 *)(iRam201067c0 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    else {
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam201067c0 + 0x38));
      (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x14))();
      iVar2 = iRam201067c0;
      *(undefined4 *)(iRam201067c0 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0;
      if (0 < iVar1) {
        func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x1c),0x40000);
        func_0x0c5964b8(*(undefined4 *)(iRam201067c0 + 0x1c),0x20000);
        func_0x0c5972e8(*(undefined4 *)(iRam201067c0 + 0x18));
        func_0x0c596248(*(undefined4 *)(iRam201067c0 + 0x18),0x140,0x1e0);
        func_0x0c597290(*(undefined4 *)(iRam201067c0 + 0x18),2,0,0);
        func_0x0c596568(*(undefined4 *)(iRam201067c0 + 0x18),0x96,0);
        iVar2 = iRam201067c0;
      }
    }
    iVar1 = *(int *)(iVar2 + 0x54);
    *(undefined1 *)(iVar2 + 0x2d) = 0;
    if (iVar1 == 0) {
      if (*(int *)(iVar2 + 0x58) != 0) {
        func_0x0c596cf0(*(int *)(iVar2 + 0x58),1);
        iVar2 = iRam201067c0;
      }
      func_0x0c596248(*(undefined4 *)(iVar2 + 0x1c),0x144,0x55);
      func_0x0c597288(*(undefined4 *)(iRam201067c0 + 0x1c),0);
      func_0x0c5966a0(*(undefined4 *)(iRam201067c0 + 0x1c),0xffffff,0);
      func_0x0c597290(*(undefined4 *)(iRam201067c0 + 0x1c),2,0,0xb4);
      FUN_0c909364(*(undefined4 *)(iRam201067c0 + 0x1c),0x2011a43c,0xff,0);
      iVar1 = *(int *)(iRam201067c0 + 0xc);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x1f1f1f);
      FUN_0c87552c(iVar1,uStack_2c);
      iVar2 = FUN_0c875448(iVar1);
      if (iVar2 != 0) {
        func_0x0c596708(iVar2,0xff,0);
      }
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (*(code *)0x1c029299)(iVar1,uVar3);
    return;
  }
  return;
}



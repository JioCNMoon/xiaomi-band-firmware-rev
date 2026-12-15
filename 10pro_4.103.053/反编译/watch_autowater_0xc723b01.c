// watch_autowater @ 0xc723b01  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_autowater(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (((piVar6 == (int *)0x0) || (*(char *)((int)piVar6 + 0x26) == '\0')) ||
     (iVar5 = func_0x0c596428(param_2), iVar5 != 0)) {
    return;
  }
  (**(code **)(*piVar6 + 0x18))();
  func_0x0ca4ef40(6,0,_DAT_0c723ad8,_DAT_0c723ad4,_DAT_0c723ad0);
  if (piVar6[1] != 0) {
    func_0x0c5972e8();
    iVar5 = piVar6[1];
    piVar6[3] = 0;
    piVar6[4] = 0;
    piVar6[5] = 0;
    piVar6[6] = 0;
    piVar6[7] = 0;
    if (iVar5 != 0) {
      *(undefined1 *)((int)piVar6 + 0x25) = 3;
      func_0x0c89e70c(iVar5,1);
      uVar1 = func_0x0c595bb0(iVar5);
      func_0x0c597388();
      func_0x0c596248(uVar1,_DAT_0c723adc);
      func_0x0c5964b8(uVar1,0x10);
      uVar2 = func_0x0c5965a8(uVar1);
      func_0x0c5963e8(uVar2,_DAT_0c723ae0);
      func_0x0c597290(uVar2,2,0,0);
      uVar3 = func_0x0c597170(uVar1);
      func_0x0c5964c0(uVar3,0x130);
      func_0x0c909364(uVar3,_DAT_0c723ae4,0xff,0);
      uVar4 = func_0x0ca41974(_DAT_0c723ae8);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
      uVar2 = func_0x0c597170(uVar1);
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c909364(uVar2,_DAT_0c723aec,0xff,0);
      func_0x0c5966a0(uVar2,0xf2f2f2,0);
      uVar4 = func_0x0ca41974(_DAT_0c723af0);
      func_0x0c595c20(uVar2,uVar4);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c596ca0(uVar2,0);
      func_0x0c596ac8(uVar2,uVar3,0xe,0,8);
      func_0x0c5974f0(uVar1);
      uVar2 = func_0x0c8753e0(iVar5);
      func_0x0c596248(uVar2,0x148,0x58);
      func_0x0c87552c(uVar2,0x1f1f1f);
      func_0x0c597238(uVar2,100,0);
      func_0x0c596568(uVar2,0x15,0);
      func_0x0c595d88(uVar2,0x15,0);
      func_0x0c5975c0(uVar2,99,0);
      func_0x0c595bc8(uVar2,99,0);
      func_0x0c596128(uVar2,0);
      func_0x0c596f00(uVar2,10,0);
      func_0x0c597180(uVar2,10,0);
      func_0x0c596cf0(uVar2,2);
      func_0x0c595e50(uVar2,_DAT_0c723af4,7,piVar6);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c596248(uVar3,0x114,0x2a);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c909364(uVar3,_DAT_0c723aec,0xff,0);
      uVar4 = func_0x0ca41974(_DAT_0c723af8);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c5977c0(uVar3,1);
      iVar5 = func_0x0c596fa0(uVar1);
      if (iVar5 < 0x174) {
        func_0x0c597290(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
      }
      else {
        func_0x0c597290(uVar1,2,0,8);
      }
      func_0x0c597290(uVar2,2,0,0x184);
      if (piVar6[8] != 0) {
        func_0x0c596ec8();
        piVar6[8] = 0;
      }
      iVar5 = func_0x0c596ed8(_DAT_0c723afc,4000,piVar6);
      piVar6[8] = iVar5;
    }
  }
  return;
}



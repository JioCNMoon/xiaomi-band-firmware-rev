// miwear_sar_send_8 @ 0xc745148  (thumb)

undefined4 miwear_sar_send_8(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  if ((-1 < param_2) && (param_2 < iRam2010ce60)) {
    iVar1 = param_2 * 0x18;
    iVar5 = param_2 * 0x18;
    if (*(char *)(iVar1 + 0x2010ce78) != '\0') {
      uVar3 = func_0x0c597170();
      FUN_0c909364(uVar3,0x20119ea8,0xff,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c596248(uVar3,0x130,0x200007d1);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
      func_0x0c5966a0(uVar3,uStack_24,0);
      func_0x0c595c20(uVar3,*(undefined4 *)(iVar5 + 0x2010ce64));
      func_0x0c5964b8(uVar3,2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c5962e0(uVar3,8,0);
      func_0x0c5974f0(uVar3);
      uVar4 = func_0x0c596fa0(uVar3);
      func_0x0c596670(uVar3,uVar4);
      return uVar3;
    }
    if (*(int *)(iVar1 + 0x2010ce6c) == 1) {
      uVar3 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar3,0,*(undefined4 *)(iVar5 + 0x2010ce64),*(undefined4 *)(iVar1 + 0x2010ce68),0
                   ,*(undefined1 *)(iVar1 + 0x2010ce70),*(undefined1 *)(iVar1 + 0x2010ce6c));
      uVar4 = FUN_0c5f7a38(uVar3);
      func_0x0c595e50(uVar4,&UNK_0c745435,7,param_2);
      func_0x0c5964b8(uVar4,4);
      func_0x0c5974f0(uVar3);
      uVar4 = func_0x0c596fa0(uVar3);
      func_0x0c596670(uVar3,uVar4);
      if (param_2 == 0) {
        return uVar3;
      }
      cVar2 = *(char *)((param_2 + -1) * 0x18 + 0x2010ce78);
    }
    else {
      uVar3 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar3,0,*(undefined4 *)(iVar5 + 0x2010ce64),*(undefined4 *)(iVar1 + 0x2010ce68),0
                   ,*(undefined1 *)(iVar1 + 0x2010ce70),0);
      func_0x0c595e50(uVar3,&UNK_0c745435,7,param_2);
      func_0x0c5964b8(uVar3,4);
      func_0x0c5974f0(uVar3);
      uVar4 = func_0x0c596fa0(uVar3);
      func_0x0c596670(uVar3,uVar4);
      if (param_2 == 0) {
        return uVar3;
      }
      cVar2 = *(char *)((param_2 + -1) * 0x18 + 0x2010ce78);
    }
    if (cVar2 != '\0') {
      func_0x0c5962e0(uVar3,0x10,0);
    }
    return uVar3;
  }
  return 0;
}



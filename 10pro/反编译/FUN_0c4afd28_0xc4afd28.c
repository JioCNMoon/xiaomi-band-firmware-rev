// FUN_0c4afd28 @ 0xc4afd28  (thumb)

void FUN_0c4afd28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 < 1) {
LAB_0c4afd66:
    iVar1 = FUN_0c9e0bc4();
    if (iVar1 != 1) {
      iVar1 = FUN_0c9e0bf4(1);
      FUN_0c981584(0x16000a,0,1);
      FUN_0c981584(0x160009,0,1);
      if (iVar1 != 0) {
        LOG10E(0x27);
        return;
      }
    }
  }
  else {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c408c60(*(undefined4 *)(iRam20113488 + (iVar6 + 2) * 4));
      if (iVar2 == iVar3) {
        if (iVar6 == 0) goto LAB_0c4afd66;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
    iVar1 = FUN_0c9e0bc4();
    if (iVar1 != 2) {
      if (iRam20113474 != 0) {
        func_0x0c4c8de8();
        iRam20113474 = FUN_0c9a7244(uRam2011346c);
      }
      func_0x0c4c8960(uRam20113470,1);
      func_0x0c4c91b0(iRam20113474,1);
      func_0x0c4c8980(auStack_3c,0,0x24);
      puStack_2c = &UNK_0c56fe51;
      puStack_40 = &UNK_0c5701a9;
      uVar4 = defineProperties(iRam20113474,0x200d3d90);
      uVar5 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar4,uVar5,0xb0000);
      uVar5 = FUN_0c125c38(0x2cbaed34);
      FUN_0c40a130(uVar4,5,0,uVar5,0,&puStack_40,2);
      return;
    }
  }
  return;
}



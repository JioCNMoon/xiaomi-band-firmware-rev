// FUN_0c4a70dc @ 0xc4a70dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a70dc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  iVar2 = func_0x0c4c8310();
  iVar3 = func_0x0c4c8ce8(param_1);
  if ((iVar2 < 1) || (iVar4 = FUN_0c408c60(*(undefined4 *)(iRam201130fc + 0xc)), iVar3 == iVar4)) {
    iVar2 = FUN_0c31ae94(0x2cb87bfc,0);
    if (iVar2 == 1) {
      FUN_0c31ae44(0x2cb87bfc,0);
      FUN_0c981584(0x160014,0,1);
      scroll_by();
      return;
    }
    iVar2 = FUN_0c31ae94();
    if (iVar2 == 0) {
      iVar2 = FUN_0c9dcf28();
      if (iVar2 == 0) {
        if (iRam201130dc != 0) {
          func_0x0c4c8de8();
          iRam201130dc = FUN_0c9a7244(uRam201130d8);
        }
        func_0x0c4c8960(*_FUN_0c4a7314,1);
        func_0x0c4c91b0(iRam201130dc,1);
        func_0x0c4c8980(auStack_3c,0,0x24);
        puStack_2c = &UNK_0c56745d;
        puStack_40 = &UNK_0c5674a1;
        iVar2 = defineProperties(iRam201130dc,0x200d3764);
        uVar6 = Keyboard(0x2010d06c);
        func_0x0c4c8e78(iVar2,uVar6,0x90000);
        uVar6 = FUN_0c125c38(0x2cbad628);
        FUN_0c40a130(iVar2,5,0,uVar6,0,&puStack_40,2);
        cVar1 = func_0x0c4c9448(iRam201130dc,0,0x27);
        if (cVar1 == '\x01') {
          uVar8 = *(undefined4 *)(iVar2 + 0x68);
          uVar6 = *(undefined4 *)(iVar2 + 0x6c);
        }
        else {
          uVar6 = *(undefined4 *)(iVar2 + 0x68);
          uVar8 = *(undefined4 *)(iVar2 + 0x6c);
        }
        uVar7 = *(undefined4 *)(iVar2 + 0x48);
        func_0x0c4c9188(uVar7,2,0,0x5e);
        func_0x0c4c8628(uVar6,0xa0,0x58);
        func_0x0c4c8628(uVar8,0xa0,0x58);
        cVar1 = func_0x0c4c9448(iRam201130dc,0,0x27);
        if (cVar1 == '\x01') {
          func_0x0c4c8ef0(uVar8,uVar7,0xd,6,0x66);
          func_0x0c4c8ef0(uVar6,uVar7,0xd,0xaa,0x66);
        }
        else {
          func_0x0c4c9188(uVar6,4,6,0xfffffffc);
          func_0x0c4c8ef0(uVar8,uVar6,0x14,4,0);
        }
      }
      else {
        isArray(*(undefined4 *)(iRam201130fc + 0xc),0);
      }
    }
  }
  else {
    if ((iVar2 == 1) || (iVar4 = FUN_0c408c60(*(undefined4 *)(iRam201130fc + 0x10)), iVar3 == iVar4)
       ) {
      iVar2 = FUN_0c31ae94(0x2cb87c34,1);
      FUN_0c31ae44(0x2cb87c34,iVar2 == 0);
      FUN_0c981584(0x160014,0,1);
      isArray(*(undefined4 *)(iRam201130fc + 0x10),iVar2 == 0);
      uVar6 = FUN_0c31ae94(0x2cb87c34,1);
      FUN_0c130d20(3,0x2cbad644,0x2cb96350,0x2cd25920,uVar6);
      remove_style_all();
      scroll_by();
      return;
    }
    if (((iVar2 != 2) &&
        (iVar4 = FUN_0c408c60(*(undefined4 *)(iRam201130fc + 0x14)), iVar3 != iVar4)) &&
       (iVar2 != 3)) {
      iVar4 = 3;
      do {
        iVar5 = FUN_0c408c60(*(undefined4 *)(iRam201130fc + iVar4 * 4 + 0xc));
        iVar4 = iVar4 + 1;
        if (iVar3 == iVar5) break;
      } while (iVar2 != iVar4);
    }
  }
  scroll_by();
  return;
}



// player_source_phone_control @ 0xc7101a5  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a70e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_phone_control(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar4 = _DAT_0c710374;
  if (*_DAT_0c710374 == 0) {
    uStack_28 = _DAT_0c710378;
    func_0x0ca4ef40(3,0,_DAT_0c7103ac,_DAT_0c71037c);
  }
  else {
    if (*(int *)(*_DAT_0c710374 + 4) != 0) {
      func_0x0c70ff28();
      func_0x0c8a9b00(0x230000);
      uVar1 = _DAT_0c710378;
      func_0x0c5972e8(*(undefined4 *)(*piVar4 + 4));
      uStack_28 = uVar1;
      func_0x0ca4ef40(6,0,_DAT_0c710380,_DAT_0c71037c);
      iVar6 = *piVar4;
      if (*(int *)(iVar6 + 8) != 0) {
        func_0x0c70fc24();
        iVar6 = *piVar4;
      }
      uVar1 = func_0x0c5965a8(*(undefined4 *)(iVar6 + 4));
      func_0x0c5963e8(uVar1,_DAT_0c710384);
      func_0x0c597290(uVar1,2,0,0x4a);
      uVar2 = func_0x0c597170(*(undefined4 *)(*piVar4 + 4));
      func_0x0c909364(uVar2,_DAT_0c710388,0xff,0);
      func_0x0c596248(uVar2,0x144,0x30);
      func_0x0c596ca0(uVar2,2);
      uVar3 = func_0x0ca41974(_DAT_0c71038c);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c595b38(uVar2,2,0);
      uStack_28 = 0x18;
      func_0x0c596ac8(uVar2,uVar1,0xe,0);
      uVar1 = func_0x0c597170(*(undefined4 *)(*piVar4 + 4));
      func_0x0c909364(uVar1,_DAT_0c710390,0xff,0);
      func_0x0c5964c0(uVar1,0x144);
      func_0x0c596ca0(uVar1,0);
      uVar3 = func_0x0ca41974(_DAT_0c710394);
      func_0x0c595c20(uVar1,uVar3);
      func_0x0c595b38(uVar1,2,0);
      uStack_28 = 8;
      func_0x0c596ac8(uVar1,uVar2,0xe,0);
      uVar1 = func_0x0c8753e0(*(undefined4 *)(*piVar4 + 4));
      func_0x0c596248(uVar1,0x148,0x58);
      func_0x0c597238(uVar1,100,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x1f1f1f);
      func_0x0c87552c(uVar1,uStack_1c);
      func_0x0c596cf0(uVar1,2);
      func_0x0c595e50(uVar1,_DAT_0c710398,7,0);
      func_0x0c597290(uVar1,2,0,0x184);
      uVar1 = func_0x0c597170(uVar1);
      func_0x0c909364(uVar1,_DAT_0c71039c,0xff,0);
      func_0x0c597290(uVar1,9,0);
      uVar2 = func_0x0ca41974(_DAT_0c7103a0);
      func_0x0c595c20(uVar1,uVar2);
      func_0x0c596ca0(uVar1,2);
      iStack_20 = _DAT_0c8a9e18;
      uStack_1c = 0x230000;
      func_0x0ca4ef40(6,0,_DAT_0c8a9e20,_DAT_0c8a9e1c);
      piVar4 = (int *)func_0x0c597308(_DAT_0c8a9e24);
      uVar1 = _DAT_0c8a9e24;
      for (; piVar4 != (int *)0x0; piVar4 = (int *)func_0x0c597628(uVar1,piVar4)) {
        if (*piVar4 == 0x230000) goto SUB_0c8a70c4;
      }
      piVar4 = (int *)func_0x0c597308(_DAT_0c8a9e28);
      uVar1 = _DAT_0c8a9e28;
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return;
        }
        if (*piVar4 == 0x230000) break;
        piVar4 = (int *)func_0x0c597628(uVar1,piVar4);
      }
SUB_0c8a70c4:
      if (piVar4[0x67] != 0 || (uint)piVar4[0x67] < (uint)(5 < (uint)piVar4[0x66])) {
        func_0x0ca4ef40(6,0,_DAT_0c8a71b0,_DAT_0c8a71a4,_DAT_0c8a71ac);
        func_0x0c8edbd8(piVar4[0x66],piVar4[0x67]);
        piVar4[0x66] = 5;
        piVar4[0x67] = 0;
      }
      iStack_20 = *piVar4;
      uStack_1c = _DAT_0c8a71b4;
      uStack_18 = 0;
      uStack_24 = 0;
      uStack_28 = 5;
      uVar7 = func_0x0c8ed49c(&uStack_28);
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      *(undefined8 *)(piVar4 + 0x66) = uVar7;
      if (uVar5 != 0 || uVar5 < (5 < (uint)uVar7)) {
        func_0x0ca4ef40(6,0,_DAT_0c8a71bc,_DAT_0c8a71a4,_DAT_0c8a71a0);
        return;
      }
      func_0x0ca4ef40(3,0,_DAT_0c8a71b8,_DAT_0c8a71a4,_DAT_0c8a71a0);
      if (piVar4[0x67] != 0 || (uint)piVar4[0x67] < (uint)(5 < (uint)piVar4[0x66])) {
        func_0x0ca4ef40(6,0,_DAT_0c8a71b0,_DAT_0c8a71a4,_DAT_0c8a71ac);
        func_0x0c8edbd8(piVar4[0x66],piVar4[0x67]);
        piVar4[0x66] = 5;
        piVar4[0x67] = 0;
      }
      return;
    }
    uStack_28 = _DAT_0c710378;
    uStack_24 = _DAT_0c7103a4;
    func_0x0ca4ef40(3,0,_DAT_0c7103a8,_DAT_0c71037c);
  }
  return;
}



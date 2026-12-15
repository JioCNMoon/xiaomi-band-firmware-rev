// player_source_phone_control_3 @ 0xc7101a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a70e0) */

void player_source_phone_control_3(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010a2f8 == 0) {
    uStack_28 = 0x2cdd61cc;
    FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4);
  }
  else {
    if (*(int *)(iRam2010a2f8 + 4) != 0) {
      FUN_0c70ff28();
      FUN_0c8a9b00(0x230000);
      func_0x0c5972e8(*(undefined4 *)(iRam2010a2f8 + 4));
      uStack_28 = 0x2cdd61cc;
      FUN_0ca4ef40(6,0,0x2cc7b040,0x2cc7b4b4);
      if (*(int *)(iRam2010a2f8 + 8) != 0) {
        FUN_0c70fc24();
      }
      uVar1 = func_0x0c5965a8(*(undefined4 *)(iRam2010a2f8 + 4));
      func_0x0c5963e8(uVar1,0x2cc49884);
      func_0x0c597290(uVar1,2,0,0x4a);
      uVar2 = func_0x0c597170(*(undefined4 *)(iRam2010a2f8 + 4));
      FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
      func_0x0c596248(uVar2,0x144,0x30);
      func_0x0c596ca0(uVar2,2);
      uVar3 = FUN_0ca41974(0x2cc7b064);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c595b38(uVar2,2,0);
      uStack_28 = 0x18;
      func_0x0c596ac8(uVar2,uVar1,0xe,0);
      uVar1 = func_0x0c597170(*(undefined4 *)(iRam2010a2f8 + 4));
      FUN_0c909364(uVar1,0x20119f80,0xff,0);
      func_0x0c5964c0(uVar1,0x144);
      func_0x0c596ca0(uVar1,0);
      uVar3 = FUN_0ca41974(0x2cc7b078);
      func_0x0c595c20(uVar1,uVar3);
      func_0x0c595b38(uVar1,2,0);
      uStack_28 = 8;
      func_0x0c596ac8(uVar1,uVar2,0xe,0);
      uVar1 = FUN_0c8753e0(*(undefined4 *)(iRam2010a2f8 + 4));
      func_0x0c596248(uVar1,0x148,0x58);
      func_0x0c597238(uVar1,100,0);
      puStack_1c = (undefined *)CONCAT13(puStack_1c._3_1_,0x1f1f1f);
      FUN_0c87552c(uVar1,puStack_1c);
      func_0x0c596cf0(uVar1,2);
      func_0x0c595e50(uVar1,0xc71018d,7,0);
      func_0x0c597290(uVar1,2,0,0x184);
      uVar1 = func_0x0c597170(uVar1);
      FUN_0c909364(uVar1,0x20119f74,0xff,0);
      func_0x0c597290(uVar1,9,0);
      uVar2 = FUN_0ca41974(0x2cc7b08c);
      func_0x0c595c20(uVar1,uVar2);
      func_0x0c596ca0(uVar1,2);
      iStack_20 = 0x2cdfb720;
      puStack_1c = (undefined *)0x230000;
      FUN_0ca4ef40(6,0,0x2ccc50a4,0x2cc8ce00);
      for (piVar4 = (int *)func_0x0c597308(0x200eb280); piVar4 != (int *)0x0;
          piVar4 = (int *)func_0x0c597628(0x200eb280,piVar4)) {
        if (*piVar4 == 0x230000) goto FUN_0c8a70c4;
      }
      piVar4 = (int *)func_0x0c597308(0x200eb268);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return;
        }
        if (*piVar4 == 0x230000) break;
        piVar4 = (int *)func_0x0c597628(0x200eb268,piVar4);
      }
FUN_0c8a70c4:
      if (piVar4[0x67] != 0 || (uint)piVar4[0x67] < (uint)(5 < (uint)piVar4[0x66])) {
        FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
        FUN_0c8edbd8(piVar4[0x66],piVar4[0x67]);
        piVar4[0x66] = 5;
        piVar4[0x67] = 0;
      }
      iStack_20 = *piVar4;
      puStack_1c = &UNK_0c8a8831;
      uStack_18 = 0;
      uStack_28 = 5;
      uStack_24 = 0;
      uVar6 = FUN_0c8ed49c(&uStack_28);
      uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
      *(undefined8 *)(piVar4 + 0x66) = uVar6;
      if (uVar5 == 0 && (5 < (uint)uVar6) <= uVar5) {
        FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
        if (piVar4[0x67] != 0 || (uint)piVar4[0x67] < (uint)(5 < (uint)piVar4[0x66])) {
          FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
          FUN_0c8edbd8(piVar4[0x66],piVar4[0x67]);
          piVar4[0x66] = 5;
          piVar4[0x67] = 0;
        }
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
      return;
    }
    uStack_28 = 0x2cdd61cc;
    uStack_24 = 0x2cc7b028;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4);
  }
  return;
}



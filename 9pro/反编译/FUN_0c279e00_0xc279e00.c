// FUN_0c279e00 @ 0xc279e00  (thumb)

void FUN_0c279e00(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  
  do {
    uVar3 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(unaff_r6,uVar3,unaff_r4);
    watch_sport_swim_outdoor(unaff_r6,unaff_r8,0x15,unaff_r4);
    FUN_0c1b913a(unaff_r6,0x128 - unaff_r9);
    get_connect_state(unaff_r6,3);
    uVar3 = FUN_0c268ff0(unaff_r5);
    watch_sport_swim_outdoor(uVar3,unaff_r8,0xd,unaff_r4);
    uVar4 = FUN_0c2f3b20();
    FUN_0c1c305a(uVar3,uVar4,unaff_r4);
    FUN_0c1b913a(uVar3,0x128);
    get_connect_state(uVar3,3);
    iVar5 = FUN_0c2e6c74();
    if (iVar5 != 0) {
      FUN_0c1bafe2(unaff_r8,3,unaff_r4,unaff_r4);
      watch_sport_swim_outdoor(unaff_r6,unaff_r8,0x12,unaff_r4);
      watch_sport_swim_outdoor(uVar3,unaff_r8,0xf,unaff_r4);
      FUN_0c1c308a(unaff_r6,3,unaff_r4);
      FUN_0c1c308a(uVar3,3,unaff_r4);
      if (cRam200c9008 == '\t') {
        iVar5 = FUN_0c2f3b20(0x200c90c0);
        FUN_0c1b916c(unaff_r6,(int)(short)(*(short *)(iVar5 + 8) - (short)*(char *)(iVar5 + 0xd)));
      }
    }
    sVar6 = 0x5c;
    while( true ) {
      FUN_0c1baf58(unaff_r5,0x128,sVar6);
      FUN_0c1baf42(unaff_r5,0x10,*(undefined4 *)(unaff_r7 + 0xc));
      *(int *)(unaff_r7 + 0xc) = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0xc) + 0x14 + sVar6)
      ;
      *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1U & 0xff;
      do {
        do {
          iVar5 = unaff_r10;
          unaff_r10 = iVar5 + 4;
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
          if ((ushort)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x14) <= *(ushort *)(unaff_r7 + 0x14)) {
            if (*(int *)(unaff_r7 + 8) == 0) {
              FUN_0c1c2784();
            }
            return;
          }
        } while (*(short *)(iVar5 + 0x1a) == 1);
        iVar7 = *(int *)(unaff_r7 + 4) + 0x4c;
        iVar2 = FUN_0c271910(*(short *)(iVar5 + 0x1a),iVar7);
        *(int *)(unaff_r7 + 0x18) = iVar2;
      } while (iVar2 == 0);
      unaff_r5 = FUN_0c1bef90(0x2c6b9634);
      pag_main_anim_state_changed_cb();
      func_0x0c4349c0(unaff_r7 + 0x20,0);
      FUN_0c27201c(*(undefined2 *)(iVar5 + 0x1a),iVar7,unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x3c);
      if (iVar2 == 0) {
        iVar2 = 0x2c62996e;
      }
      FUN_0c269252(unaff_r5,iVar2);
      FUN_0c269274(unaff_r5,*(undefined4 *)(unaff_r7 + 0x38));
      if (*(short *)(iVar5 + 0x1a) == 0x7f) break;
      to_attr_key(unaff_r5,unaff_r7 + 0x20);
      iVar5 = FUN_0c268f10(unaff_r5);
      uVar3 = FUN_0c2f3b20(0x200cd96c);
      FUN_0c1c305a(iVar5,uVar3,0);
      FUN_0c1bc880(iVar5);
      uVar3 = FUN_0c268f30(unaff_r5);
      sVar1 = *(short *)(iVar5 + 0x18);
      sVar6 = *(short *)(iVar5 + 0x14);
      uVar4 = FUN_0c2f3b20();
      FUN_0c1c305a(uVar3,uVar4,0);
      FUN_0c1b913a(uVar3,(int)(short)((sVar6 + 0x127) - sVar1));
      watch_sport_swim_outdoor(uVar3,iVar5,0x13,0);
      uVar3 = FUN_0c268ff0(unaff_r5);
      FUN_0c1b913a(uVar3,0x128);
      uVar4 = FUN_0c2f3b20();
      FUN_0c1c305a(uVar3,uVar4,0);
      sVar6 = 0x70;
    }
    unaff_r4 = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    func_0x0c4349c0(unaff_r7 + 0x44,0,0x3c);
    FUN_0c068350(unaff_r7 + 0x40,0x40,0x2c6bd1d7,unaff_r7 + 0x20);
    uVar3 = FUN_0c268f10(unaff_r5);
    FUN_0c1bba44(uVar3,1);
    unaff_r8 = FUN_0c1deba0(unaff_r5);
    ingore_call_or_msg(unaff_r8,unaff_r7 + 0x40);
    FUN_0c1bafe2(unaff_r8,1,0,0);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c1c4020(unaff_r7 + 0x40,unaff_r7 + 0x1c);
    unaff_r9 = (uint)(*(int *)(unaff_r7 + 0x1c) << 0xb) >> 0x15;
    unaff_r6 = FUN_0c268f30(unaff_r5);
  } while( true );
}



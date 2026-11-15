// audio_names_list_parse @ 0xc16d018  (thumb)

undefined8 audio_names_list_parse(void)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar5;
  int unaff_r10;
  uint unaff_r11;
  bool bVar6;
  undefined8 unaff_d8;
  
code_r0x0c16d018:
  iVar1 = sport_record_notify_handler();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x24);
    if ((int)(*(int *)(unaff_r7 + 8) + unaff_r10 + (uint)CARRY4(*(uint *)(unaff_r7 + 0xc),unaff_r11)
             ) < 0x200000) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      uVar4 = 0;
      while( true ) {
        uVar2 = unaff_r11 + uVar4;
        *(uint *)(unaff_r7 + 0x10) =
             *(int *)(unaff_r7 + 0x1c) + unaff_r10 + (uint)CARRY4(unaff_r11,uVar4);
        iVar1 = *(int *)(unaff_r7 + 8);
        bVar6 = uVar4 < *(uint *)(unaff_r7 + 0xc);
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        if ((int)((iVar3 - iVar1) - (uint)bVar6) < 0 ==
            (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar6))) break;
        *(uint *)(unaff_r7 + 4) = uVar2;
        iVar1 = heartrate_record();
        if ((iVar1 < 0) || ((iVar1 != 0 && (iVar1 = func_0x0c441bc0(), iVar1 < 0))))
        goto LAB_0c16d0d0;
        bVar6 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)bVar6;
      }
      do {
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
        unaff_r10 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 8;
        if (*(int *)(unaff_r7 + 0x60) <= *(int *)(unaff_r7 + 0x18)) {
          if (unaff_r10 != (int)uVar2 >> 0x1f) {
            func_0x0c48607c(uVar2,unaff_r10);
          }
          iVar1 = FUN_0c14ac8a();
          if (iVar1 < 0) goto LAB_0c16d0d0;
          FUN_0c14c0d0();
          goto LAB_0c16cfc0;
        }
        if (*(int *)(unaff_r7 + 0x18) == -1) {
          uVar4 = (uint)unaff_d8;
          piVar5 = (int *)((ulonglong)unaff_d8 >> 0x20);
        }
        else {
          piVar5 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
          uVar4 = (*(undefined4 **)(unaff_r7 + 0x14))[1];
        }
        if (uVar4 == 0xffffffff) {
          FUN_0c14ec14();
          if (extraout_r1 == 6) goto LAB_0c16d0d0;
          if (extraout_r1 == 3) {
            iVar1 = FUN_0c152a68();
          }
          else {
            iVar1 = on_language_changed();
          }
          if (iVar1 < 0) goto LAB_0c16d0d0;
          unaff_r11 = uVar2;
          if (iVar1 != 0) goto code_r0x0c16d018;
        }
        if ((int)((0x1fffff - unaff_r10) - (uint)(0xfffffffe < uVar2)) < 0 !=
            (SBORROW4(0x1fffff,unaff_r10) !=
            SBORROW4(0x1fffff - unaff_r10,(uint)(0xfffffffe < uVar2)))) break;
        if (0xfffffff4 < uVar4) {
          *piVar5 = *piVar5 + 1;
        }
        iVar1 = func_0x0c441bc0();
        if (iVar1 < 0) goto LAB_0c16d0d0;
        bVar6 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        *(uint *)(unaff_r7 + 0x10) = unaff_r10 + (uint)bVar6;
      } while( true );
    }
    FUN_0c14d222();
  }
LAB_0c16d0d0:
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  unaff_r8 = 0;
  unaff_r6 = 6;
LAB_0c16cfc0:
  return CONCAT44(unaff_r6,unaff_r8);
}



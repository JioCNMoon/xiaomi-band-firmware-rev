// FUN_0caee9c8 @ 0xcaee9c8  (thumb)

int FUN_0caee9c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack00000000;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  do {
    iVar3 = param_3[1];
    uVar5 = *param_3;
    iStack00000000 = unaff_r5;
    iVar1 = FUN_0caee822(uVar5,iVar3 + -0x80000000,in_stack_0000000c,in_stack_00000010,unaff_r7,
                         unaff_r8);
    if (iVar1 != 0) {
      uVar5 = 0xec;
LAB_0caee908:
      FUN_0caed17c(2,iVar1,uVar5);
      return iVar1;
    }
    iStack00000000 = unaff_r5;
    iVar1 = FUN_0caee822(uVar5,iVar3 + -0x80000000,*unaff_r6,unaff_r6[1],unaff_r6[2],unaff_r8);
    if (iVar1 != 0) {
      uVar5 = 0xee;
      goto LAB_0caee908;
    }
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r10 == unaff_r8) {
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r10 <= unaff_r5) {
          return unaff_r4;
        }
        puVar2 = (undefined4 *)(*(int *)(unaff_r7 + unaff_r5 * 4) + unaff_r5 * 8);
        unaff_r11 = unaff_r5 * 8;
        iVar1 = FUN_0ca9d8dc(*puVar2,puVar2[1],0,0);
        iVar3 = unaff_r5;
        if (iVar1 != 0) {
          do {
            iVar3 = iVar3 + 1;
            if (iVar3 == unaff_r10) {
              return -4;
            }
            puVar2 = (undefined4 *)(*(int *)(unaff_r7 + iVar3 * 4) + unaff_r11);
            iVar1 = FUN_0ca9d8dc(*puVar2,puVar2[1],0,0);
          } while (iVar1 != 0);
          iStack00000000 = iVar3;
          iVar1 = FUN_0caee7b8(unaff_r10,in_stack_00000010,unaff_r7,unaff_r5);
          if (iVar1 != 0) {
            uVar5 = 0xd7;
            goto LAB_0caee908;
          }
          iStack00000000 = iVar3;
          unaff_r8 = FUN_0caee7b8(*unaff_r6,unaff_r6[1],unaff_r6[2]);
          if (unaff_r8 != 0) {
            uVar5 = 0xd9;
            goto LAB_0caee926;
          }
        }
        puVar2 = (undefined4 *)(*(int *)(unaff_r7 + unaff_r5 * 4) + unaff_r11);
        uVar5 = *puVar2;
        uVar4 = puVar2[1];
        iVar1 = FUN_0ca9d8f0(uVar5,uVar4,0xe0000000,0x3e45798e);
        if ((iVar1 != 0) && (iVar1 = FUN_0ca9d92c(uVar5,uVar4,0xe0000000,0xbe45798e), iVar1 != 0)) {
          FUN_0caed17c(2,0xfffffffe,0xde);
          return -2;
        }
        uVar6 = norflash_calib_magic_word_valid_4(0,0x3ff00000,uVar5,uVar4);
        uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
        unaff_r8 = FUN_0caee7e2((int)uVar6,uVar5,unaff_r10,in_stack_00000010,unaff_r7,unaff_r5);
        if (unaff_r8 != 0) {
          uVar5 = 0xe1;
LAB_0caee926:
          FUN_0caed17c(2,unaff_r8,uVar5);
          return unaff_r8;
        }
        unaff_r8 = FUN_0caee7e2((int)uVar6,uVar5,*unaff_r6,unaff_r6[1],unaff_r6[2],unaff_r5);
        if (unaff_r8 != 0) {
          uVar5 = 0xe3;
          goto LAB_0caee926;
        }
      }
    } while (unaff_r8 == unaff_r5);
    param_3 = (undefined4 *)(*(int *)(unaff_r7 + unaff_r8 * 4) + unaff_r11);
    in_stack_0000000c = unaff_r10;
  } while( true );
}



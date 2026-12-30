// FUN_0c569e94 @ 0xc569e94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c569e94(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  int *unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  char in_ZR;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000300;
  
  do {
    if (in_ZR != '\0') {
LAB_0c569e48:
      uVar4 = in_r3[4];
      uVar3 = FUN_0c125c38(0x2cbd9e30);
      func_0x0c4c9490(uVar4,uVar3);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x10),2,unaff_r6,0x164);
      return;
    }
    in_r3 = (undefined4 *)*unaff_r7;
    if (unaff_r4 != (int *)0xbd) {
      FUN_0c569428(1,1,1,4);
      FUN_0c130d20(6,0x2cb94c94,0x2cbda5b4,0x2cd37b00);
      FUN_0c98151c(uRam2011d0f0);
      if (iRam2011d0f8 != 0) {
        aod_alarm_cb();
        iRam2011d0f8 = 0;
      }
      FUN_0c7a063c(&UNK_0c629f1d,0);
      uRam2011d0f4 = 0;
      return;
    }
    if (unaff_r4 == (int *)0xbd) {
      unaff_r6 = 0;
      func_0x0c4c9188(*puRam000000bd,2,0,0x84);
      puVar1 = puRam000000bd;
      uVar3 = FUN_0c40a6c4(in_stack_00000300,*(undefined4 *)(_FUN_0c569e94 + *unaff_r8 * 4),1,0);
      puVar1[2] = uVar3;
      puVar1 = puRam000000bd;
      uVar3 = func_0x0c4c8f30(in_stack_00000300);
      puVar2 = puRam000000bd;
      puVar1[4] = uVar3;
      func_0x0c4c8420(puVar2[4],0x130);
      func_0x0c4c8bf8(puRam000000bd[4],3);
      uVar4 = puRam000000bd[4];
      uVar3 = Keyboard(uRam0c569e98);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c8830(puRam000000bd[4],2,0);
      in_r3 = puRam000000bd;
      goto LAB_0c569e48;
    }
    unaff_r7 = (undefined4 *)&stack0x00000214;
    in_ZR = '\x01';
    unaff_r6 = in_stack_00000020;
  } while( true );
}



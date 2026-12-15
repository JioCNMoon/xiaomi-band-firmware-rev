// FUN_0caf8920 @ 0xcaf8920  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caf89ca */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0caf8920(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 in_s6;
  undefined4 in_s7;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = FUN_0ca9d8dc(in_s6,in_s7,in_stack_00000000,in_stack_00000004);
  if (iVar1 == 0) {
    uVar5 = FUN_0ca9d09c();
    uVar6 = FUN_0ca9d09c(in_s6,in_s7,in_stack_00000000,in_stack_00000004);
    uVar5 = norflash_calib_magic_word_valid_4
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    uStack_68 = (undefined4)in_d0;
    uStack_64 = (undefined4)((ulonglong)in_d0 >> 0x20);
    uVar5 = FUN_0ca9d40c(uVar2,uVar3,uStack_68,uStack_64);
    uStack_60 = (undefined4)in_d1;
    uStack_5c = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uStack_60,uStack_5c);
    FUN_0ca9d40c(uVar2,uVar3,in_s6,in_s7);
    uVar6 = FUN_0ca9d09c();
    uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0ca9d92c((int)uVar5,iVar4,0,0);
    if (iVar1 == 0) {
      iVar4 = iVar4 + -0x80000000;
    }
    uVar6 = FUN_0c5614d0(uVar2,uStack_64,0);
    uVar2 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
    uVar6 = FUN_0c561530(uVar2);
    norflash_calib_magic_word_valid_4((int)uVar5,iVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar2 = FUN_0ca9d9fc();
  }
  else {
    uVar2 = 0x4b18967f;
  }
  return uVar2;
}



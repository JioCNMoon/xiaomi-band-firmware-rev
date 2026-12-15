// FUN_0caed508 @ 0xcaed508  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caed622 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0caed508(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_s4;
  undefined4 in_s5;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = norflash_calib_magic_word_valid_4();
  uVar5 = norflash_calib_magic_word_valid_4();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = norflash_calib_magic_word_valid_4(in_s4,in_s5,0x20000000,0x404ca5dc);
  uVar1 = FUN_0ca9d09c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,uVar2);
  uVar2 = FUN_0ca9d40c((int)uVar5,uVar2,0,0x3fe00000);
  uVar5 = FUN_0c5615ac(uVar2);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  uVar6 = FUN_0c5615ac(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = FUN_0ca9d40c((int)uVar5,uVar3,(int)uVar5,uVar3);
  uVar5 = FUN_0c5615bc(uVar1);
  uVar4 = FUN_0c5615bc((int)uVar4);
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,uVar2);
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,uVar2);
  uVar6 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
  uVar5 = FUN_0c561530((int)uVar6);
  uVar1 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x408f4000);
  uVar2 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar5 = FUN_0c561530(uVar2);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = FUN_0ca9d40c((int)uVar5,uVar3,0,0x408f4000);
  uVar5 = FUN_0c56160c(uVar1,uVar3,uVar2);
  uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xc0000000,0x415854a5);
  return uVar5;
}



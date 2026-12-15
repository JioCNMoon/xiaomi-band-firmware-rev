// FUN_0c846c30 @ 0xc846c30  (thumb)

/* WARNING: Possible PIC construction at 0x0c846cf0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c846cf4) */
/* WARNING: Removing unreachable block (ram,0x0c846d04) */
/* WARNING: Removing unreachable block (ram,0x0c846cfa) */

void FUN_0c846c30(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0ca9d35c(param_1);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar3 = (undefined4)uVar5;
  uVar5 = FUN_0caa1728(uVar3,uVar4);
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40450000);
  uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406e8000);
  FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40200000);
  uVar1 = FUN_0ca9d96c();
  uVar5 = FUN_0caa69c0(uVar3,uVar4);
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40450000);
  uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x4050c000);
  FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40200000);
  uVar2 = FUN_0ca9d96c();
  func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa44),1,uVar1,uVar2);
  uVar5 = FUN_0ca9d09c(uVar3,uVar4,0x54442d18,0x3ff921fb);
  uVar5 = norflash_calib_magic_word_valid_4
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x54442d18,0x401921fb);
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40768000);
  FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40240000);
  uVar3 = FUN_0ca9d96c();
  (*(code *)0x2c55f5)(*(undefined4 *)(iRam20116254 + 0xa44),uVar3,0);
  return;
}



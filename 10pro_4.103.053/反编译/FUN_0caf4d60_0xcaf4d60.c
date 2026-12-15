// FUN_0caf4d60 @ 0xcaf4d60  (thumb)

void FUN_0caf4d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_d2;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar3 = FUN_0caf4d28();
  uVar4 = FUN_0caf4d28(param_3);
  uVar6 = FUN_0c5615ac(uVar3);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = (undefined4)uVar6;
  uVar6 = FUN_0ca9d40c(uVar5,uVar2,0x5cafcba6,0x3f7b6b81);
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5,uVar2);
  uVar1 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = FUN_0c561530(uVar1);
  uVar9 = norflash_calib_magic_word_valid_4
                    (0x40000000,0x415854a6,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar6 = FUN_0c5615bc(uVar3);
  uVar7 = FUN_0c5615ac(uVar4);
  uVar8 = FUN_0c5615bc(uVar4);
  uStack_60 = (undefined4)in_d2;
  uStack_5c = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar10 = FUN_0ca9d0a0((int)uVar9,uVar1,uStack_60,uStack_5c);
  uVar6 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStack_50 = (undefined4)uVar8;
  uStack_4c = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar8 = FUN_0ca9d40c((int)uVar6,uVar3,uStack_50,uStack_4c);
  uStack_58 = (undefined4)uVar7;
  uStack_54 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *param_4 = uVar8;
  uVar6 = FUN_0ca9d40c((int)uVar6,uVar3,uStack_58,uStack_54);
  param_4[1] = uVar6;
  uVar6 = FUN_0ca9d40c((int)uVar9,uVar1,0xfd46a069,0x3fefc928);
  uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack_60,uStack_5c);
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5,uVar2);
  param_4[2] = uVar6;
  return;
}



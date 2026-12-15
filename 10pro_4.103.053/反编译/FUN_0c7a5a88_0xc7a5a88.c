// FUN_0c7a5a88 @ 0xc7a5a88  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c7a5be0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8
FUN_0c7a5a88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = FUN_0ca9d40c();
  uVar6 = norflash_calib_magic_word_valid_4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40668000)
  ;
  uVar5 = FUN_0ca9d40c(param_5,param_6,0x54442d18,0x400921fb);
  uVar7 = norflash_calib_magic_word_valid_4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40668000)
  ;
  uVar5 = FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  uVar1 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar5 = FUN_0caa69c0(uVar1);
  uVar6 = FUN_0caa1728((int)uVar6);
  uVar7 = FUN_0caa1728((int)uVar7);
  uVar8 = FUN_0ca9d40c(param_7,param_8,0x54442d18,0x400921fb);
  uVar8 = norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40668000)
  ;
  uVar9 = FUN_0ca9d40c(param_3,param_4,0x54442d18,0x400921fb);
  uVar9 = norflash_calib_magic_word_valid_4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40668000)
  ;
  uVar8 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
  uVar1 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  uVar8 = FUN_0caa69c0(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar4 = (undefined4)uVar8;
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar1);
  uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar1);
  uStack_30 = (undefined4)uVar5;
  uStack_2c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = FUN_0ca9d40c(uStack_30,uStack_2c);
  uVar5 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  FUN_0caa097c((int)uVar5);
  uVar1 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0caa097c(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = FUN_0caa0748(uVar4,uVar1,(int)uVar5,uVar1);
  uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40b8e300);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = FUN_0ca9d8f0((int)uVar5,iVar3,0,0);
  if (iVar2 != 0) {
    iVar3 = iVar3 + -0x80000000;
  }
  return CONCAT44(iVar3,(int)uVar5);
}



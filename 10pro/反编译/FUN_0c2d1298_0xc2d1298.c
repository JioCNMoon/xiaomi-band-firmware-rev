// FUN_0c2d1298 @ 0xc2d1298  (thumb)

undefined4 FUN_0c2d1298(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = CONCAT44(param_2,param_1);
  while (lVar5 == CONCAT44(unaff_r11,unaff_r5)) {
    uVar6 = FUN_0c112640(*(undefined4 *)(unaff_r9 + 8),unaff_r8,unaff_r4);
    uVar1 = (uint)uVar6;
    unaff_r8 = unaff_r8 + uVar1;
    if ((int)uVar1 < 0) goto LAB_0c2d12b2;
    if (uVar1 == 0) {
      *(undefined4 *)(unaff_r9 + 0x14) = 0;
      return 0xffffffb7;
    }
    bVar4 = unaff_r4 < uVar1;
    unaff_r4 = unaff_r4 - uVar1;
    unaff_r6 = (unaff_r6 - ((int)uVar1 >> 0x1f)) - (uint)bVar4;
    bVar4 = CARRY4(uVar1,unaff_r5);
    unaff_r5 = uVar1 + unaff_r5;
    unaff_r11 = unaff_r11 + ((int)uVar1 >> 0x1f) + (uint)bVar4;
    if (unaff_r6 < (int)(uint)(unaff_r4 == 0)) {
      return 0;
    }
    lVar5 = FUN_0c110524(*(undefined4 *)(unaff_r9 + 8),(int)((ulonglong)uVar6 >> 0x20),unaff_r5,
                         unaff_r11);
  }
  if (lVar5 == -1) {
LAB_0c2d12b2:
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(unaff_r9 + 0x14) = uVar3;
  return 0xfffffffe;
}



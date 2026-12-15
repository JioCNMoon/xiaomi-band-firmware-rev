// FUN_0c5680bc @ 0xc5680bc  (thumb)

void FUN_0c5680bc(undefined4 *param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c54f31c(*param_1,0x2ce0a7e0,0,4);
  param_1[7] = uVar3;
  uVar3 = FUN_0c54f31c(*param_1,0x2ce0a7e0,1,3);
  param_1[6] = uVar3;
  uVar8 = 60000;
  uVar9 = 0;
  uVar11 = 1;
  uVar10 = 0;
  uVar7 = FUN_0c54f370(*param_1);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  param_1[1] = (int)uVar7;
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_0c567f24(param_1);
    uVar3 = extraout_r1;
  }
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_38 = FUN_0c54ca70(0x2cc31074,uVar3,0,0,uVar8,uVar9,uVar10,uVar11);
  sVar1 = FUN_0c54c948(0x2cc3108c,0xff);
  iStack_34 = CONCAT22(iStack_34._2_2_,sVar1);
  if ((iStack_38 == 0) || (sVar1 == 0xff)) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc310a4,0x2cc30fc8,*puVar4,iStack_38,(int)(short)iStack_34);
  }
  else {
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    uVar2 = FUN_0c5667bc();
    iStack_24 = CONCAT22(iStack_24._2_2_,uVar2);
    iVar5 = FUN_0c565a94(&uStack_28,&iStack_38);
    FUN_0ca4ef40(6,0,0x2cc310c4,0x2cc30fc8,iVar5);
    if (iVar5 != 0) {
      iStack_38 = 0;
      iStack_34 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      uStack_30 = 5;
      FUN_0ca61a5c(1,&uStack_28);
      uVar2 = uRam2ce0a7e4;
      iVar5 = iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
      uVar6 = iStack_20 / 1000;
      iStack_38 = uStack_28 * 1000000 + uVar6;
      iStack_34 = iStack_24 +
                  (((iVar5 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar5) -
                  (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                  (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar6);
      uVar6 = uStack_30 & 0xff;
      uStack_30 = CONCAT22(*(undefined2 *)(param_1 + 4),(undefined2)uStack_30);
      if (uVar6 != 2) {
        FUN_0c287554(param_1[6],&iStack_38,uRam2ce0a7e4);
      }
      FUN_0c287554(param_1[7],&iStack_38,uVar2);
      return;
    }
  }
  return;
}



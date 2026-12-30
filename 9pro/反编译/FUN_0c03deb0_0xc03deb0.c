// FUN_0c03deb0 @ 0xc03deb0  (thumb)

undefined4 FUN_0c03deb0(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  int *piVar6;
  byte bVar7;
  
  if (((param_1 != 0) && (unaff_r5 = *(int *)(param_1 + 0x14), unaff_r5 != 0)) &&
     (param_4 = *(code **)(param_1 + 0x10), puVar3 = param_3, param_4 != (code *)0x0))
  goto LAB_0c03dece;
  uVar2 = 0x214;
  do {
    while( true ) {
      puVar3 = (undefined4 *)0x0;
      FUN_0c064b8a(0x2c5d9172,uVar2);
      param_2 = extraout_r1;
LAB_0c03dece:
      piVar6 = *(int **)(param_4 + 0x1c);
      if (piVar6 != (int *)0x0) break;
      uVar2 = 0x217;
    }
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      bVar7 = (byte)uVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2 == 0x1c02) {
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c03df58:
        uVar2 = 0xffffffea;
        goto LAB_0c03df14;
      }
      *(undefined4 *)(unaff_r5 + 0x48) = *puVar3;
      *(undefined4 *)(unaff_r5 + 0x4c) = puVar3[1];
LAB_0c03df2a:
      FUN_0c03de3c(piVar6);
      goto LAB_0c03df12;
    }
    if (param_2 == 0x1c03) {
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)(unaff_r5 + 8) = *puVar3;
        *(undefined4 *)(unaff_r5 + 0xc) = puVar3[1];
        uVar2 = param_3[3];
        uVar4 = param_3[4];
        uVar5 = param_3[5];
        *(undefined4 *)(unaff_r5 + 0x10) = param_3[2];
        *(undefined4 *)(unaff_r5 + 0x14) = uVar2;
        *(undefined4 *)(unaff_r5 + 0x18) = uVar4;
        *(undefined4 *)(unaff_r5 + 0x1c) = uVar5;
        uVar2 = FUN_0c03ac4c();
        *(undefined4 *)(unaff_r5 + 4) = uVar2;
        goto LAB_0c03df2a;
      }
      goto LAB_0c03df58;
    }
    param_4 = (code *)0x1c01;
    if (param_2 != 0x1c01) {
      uVar2 = 0xffffffe7;
      goto LAB_0c03df14;
    }
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c03df58;
    if (((undefined4 *)*piVar6 != (undefined4 *)0x0) &&
       (param_4 = *(code **)*piVar6, param_4 != (code *)0x0)) {
      uVar2 = (*param_4)();
      *param_3 = uVar2;
LAB_0c03df12:
      uVar2 = 0;
LAB_0c03df14:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      return uVar2;
    }
    uVar2 = 0x234;
  } while( true );
}



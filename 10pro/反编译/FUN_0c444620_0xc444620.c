// FUN_0c444620 @ 0xc444620  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c444620(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  byte bVar9;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c442d50();
  uVar6 = _FUN_0c44476c;
  if (iVar1 != 0) {
    if (param_1 == 0) {
      do {
        while( true ) {
          uVar6 = func_0x0c4c86e0(*(undefined4 *)(iVar1 + param_1 * 4),1);
          uVar3 = func_0x0c4c86e0(*(undefined4 *)(iVar1 + param_1 * 4),2);
          func_0x0c4c86e0(*(undefined4 *)(iVar1 + param_1 * 4),0);
          func_0x0c4c8960(uVar6,1);
          iVar7 = FUN_0c3fb858();
          if ((iVar7 != 0) && (iVar7 = FUN_0c3fb858(), iVar7 != 0x1e)) break;
          param_1 = param_1 + 0x10;
          func_0x0c4c8960(uVar3,1);
          if (param_1 == 0x90) goto LAB_0c444756;
        }
        param_1 = param_1 + 0x10;
      } while (param_1 != 0x90);
LAB_0c444756:
      FUN_0c444464();
    }
    else {
      bVar9 = 0;
      pcVar8 = (char *)(iVar1 + 0x15);
      do {
        uVar3 = func_0x0c4c86e0(*(undefined4 *)(pcVar8 + -0x15),1);
        uVar4 = func_0x0c4c86e0(*(undefined4 *)(pcVar8 + -0x15),2);
        uVar5 = func_0x0c4c86e0(*(undefined4 *)(pcVar8 + -0x15),0);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
        func_0x0c4c8cb8(uVar5,uStack_2c,0);
        if (*pcVar8 == '\0') {
          func_0x0c4c7fa0(uVar3,uVar6);
          if (iRam2010fe7c == 0) goto LAB_0c4446ee;
LAB_0c44465c:
          uVar2 = func_0x0c4c81d8();
          if ((6 < uVar2) || (5 < bVar9)) goto LAB_0c4446ee;
          func_0x0c4c8960(uVar3,1);
          iVar1 = FUN_0c3fb858();
          if (iVar1 != 0) goto LAB_0c444678;
LAB_0c4446fe:
          func_0x0c4c91b0(uVar4,1);
        }
        else {
          func_0x0c4c7fa0(uVar3,0x2cb96c3c);
          if (iRam2010fe7c != 0) goto LAB_0c44465c;
LAB_0c4446ee:
          func_0x0c4c91b0(uVar3,1);
          iVar1 = FUN_0c3fb858();
          if (iVar1 == 0) goto LAB_0c4446fe;
LAB_0c444678:
          iVar1 = FUN_0c3fb858();
          if (iVar1 == 0x1e) goto LAB_0c4446fe;
        }
        bVar9 = bVar9 + 1;
        func_0x0c4c8780(*(undefined4 *)(pcVar8 + -0x15),0x20000032,0);
        func_0x0c4c8130(*(undefined4 *)(pcVar8 + -0x15),0x20000032,0);
        pcVar8 = pcVar8 + 0x40;
      } while (bVar9 != 9);
    }
  }
  return;
}



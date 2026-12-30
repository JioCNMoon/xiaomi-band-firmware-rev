// FUN_0c444634 @ 0xc444634  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c444634(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte bVar8;
  int unaff_r5;
  int unaff_r7;
  
  uVar6 = _FUN_0c44476c;
  if (unaff_r5 == 0) {
    do {
      while( true ) {
        uVar6 = func_0x0c4c86e0(*(undefined4 *)(param_1 + unaff_r5 * 4),1);
        uVar2 = func_0x0c4c86e0(*(undefined4 *)(param_1 + unaff_r5 * 4),2);
        func_0x0c4c86e0(*(undefined4 *)(param_1 + unaff_r5 * 4),0);
        func_0x0c4c8960(uVar6,1);
        iVar5 = FUN_0c3fb858();
        if ((iVar5 != 0) && (iVar5 = FUN_0c3fb858(), iVar5 != 0x1e)) break;
        unaff_r5 = unaff_r5 + 0x10;
        func_0x0c4c8960(uVar2,1);
        if (unaff_r5 == 0x90) goto LAB_0c444756;
      }
      unaff_r5 = unaff_r5 + 0x10;
    } while (unaff_r5 != 0x90);
LAB_0c444756:
    FUN_0c444464();
  }
  else {
    bVar8 = 0;
    pcVar7 = (char *)(param_1 + 0x15);
    do {
      uVar2 = func_0x0c4c86e0(*(undefined4 *)(pcVar7 + -0x15),1);
      uVar3 = func_0x0c4c86e0(*(undefined4 *)(pcVar7 + -0x15),2);
      uVar4 = func_0x0c4c86e0(*(undefined4 *)(pcVar7 + -0x15),0);
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      if (*pcVar7 == '\0') {
        func_0x0c4c7fa0(uVar2,uVar6);
        if (iRam2010fe7c == 0) goto LAB_0c4446ee;
LAB_0c44465c:
        uVar1 = func_0x0c4c81d8();
        if ((6 < uVar1) || (5 < bVar8)) goto LAB_0c4446ee;
        func_0x0c4c8960(uVar2,1);
        iVar5 = FUN_0c3fb858();
        if (iVar5 != 0) goto LAB_0c444678;
LAB_0c4446fe:
        func_0x0c4c91b0(uVar3,1);
      }
      else {
        func_0x0c4c7fa0(uVar2,0x2cb96c3c);
        if (iRam2010fe7c != 0) goto LAB_0c44465c;
LAB_0c4446ee:
        func_0x0c4c91b0(uVar2,1);
        iVar5 = FUN_0c3fb858();
        if (iVar5 == 0) goto LAB_0c4446fe;
LAB_0c444678:
        iVar5 = FUN_0c3fb858();
        if (iVar5 == 0x1e) goto LAB_0c4446fe;
      }
      bVar8 = bVar8 + 1;
      func_0x0c4c8780(*(undefined4 *)(pcVar7 + -0x15),0x20000032,0);
      func_0x0c4c8130(*(undefined4 *)(pcVar7 + -0x15),0x20000032,0);
      pcVar7 = pcVar7 + 0x40;
    } while (bVar8 != 9);
  }
  return;
}



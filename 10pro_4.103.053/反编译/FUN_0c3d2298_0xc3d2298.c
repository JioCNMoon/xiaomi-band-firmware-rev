// FUN_0c3d2298 @ 0xc3d2298  (thumb)

bool FUN_0c3d2298(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 *in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c3d2148(1,0x2cc169fc,0x2cc169dc,0x68);
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c3d2124(3,0x2cc16a2c,0x2cc169dc,0x6a);
    return false;
  }
  uVar6 = FUN_0c3a09f4(param_1);
  uVar7 = *in_stack_00000000;
  uVar8 = in_stack_00000000[1];
  iVar4 = FUN_0c3a0100();
  if (iVar4 == 7) {
    iVar4 = 0;
    do {
      FUN_0c3a0228(&uStack_30,uVar6,uVar7,uVar8,*(undefined4 *)(iVar4 * 8 + 0x200d5c6c));
      uVar3 = uStack_2c;
      uVar2 = uStack_30;
      cVar1 = *(char *)(iVar4 * 8 + 0x200d5c70);
      uVar10 = FUN_0c3a0100(uVar6,extraout_r1,uStack_30,uStack_2c);
      iVar5 = (int)uVar10;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          bVar9 = iVar5 == 6;
          goto LAB_0c3d21fc;
        }
        if (cVar1 == '\0') {
          bVar9 = iVar5 == 3;
          goto LAB_0c3d21fc;
        }
        FUN_0c3d2124(3,0x2cc16960,0x2cc16954,0x4a,cVar1);
LAB_0c3d21ca:
        FUN_0c3d2124(3,0x2cc16998,0x2cc106ec,0x5b,*(undefined4 *)(iVar4 * 8 + 0x200d5c6c));
        FUN_0c3a0250(uVar6,extraout_r1_00,uVar2,uVar3);
        goto LAB_0c3d21e6;
      }
      bVar9 = iVar5 == 1;
LAB_0c3d21fc:
      if (bVar9 == false) goto LAB_0c3d21ca;
      iVar4 = iVar4 + 1;
      FUN_0c3a0250(uVar6,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar3);
    } while (iVar4 != 6);
  }
  else {
    FUN_0c3d2124(3,0x2cc16920,0x2cc106ec,0x54);
LAB_0c3d21e6:
    bVar9 = false;
  }
  return bVar9;
}



/* health_common_check_overflow @ 0xc6073ee */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void health_common_check_overflow
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
code_r0x0c6073ee:
  func_0x0c130d74(param_1,_DAT_0c60743c,_DAT_0c607404,param_4);
  func_0x0c0f9e9c(*unaff_r7);
LAB_0c6073aa:
  func_0x0c130d74(3,uRam0c607430,_DAT_0c607404,uRam0c60742c);
code_r0x0c6072ba:
  iVar8 = *unaff_r4;
  iVar5 = unaff_r4[4];
  if ((iVar5 == *(short *)(iVar8 + 0x4c)) || (iVar5 == *(short *)(iVar8 + 0x4e))) {
    func_0x0c135d60(*(short *)(iVar8 + 0x50) * 1000);
    iVar8 = *unaff_r4;
    iVar5 = unaff_r4[4];
  }
  iVar3 = (int)*(short *)(iVar8 + 6);
  uVar9 = iVar5 + 1U & 0xff;
  if (iVar3 != 0) goto code_r0x0c607336;
  if ((int)*(short *)(iVar8 + 0x4a) <= (int)uVar9) {
    *(undefined2 *)(unaff_r4 + 3) = 0x104;
  }
code_r0x0c6072e4:
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])();
  }
  unaff_r4[4] = uVar9;
  func_0x0c142034(1,unaff_r5);
  iVar5 = unaff_r7[8];
  iVar8 = unaff_r7[4];
  if (iVar5 < iVar8) {
    uVar6 = iVar8 - iVar5;
    lVar2 = (ulonglong)(uint)(unaff_r7[6] - unaff_r7[2]) * ZEXT48(piRam0c60741c);
    uVar4 = (uint)lVar2;
    iVar5 = uVar4 - uVar6;
    iVar8 = (((int)piRam0c60741c *
              ((unaff_r7[7] - unaff_r7[3]) - (uint)((uint)unaff_r7[6] < (uint)unaff_r7[2])) +
             (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar6 >> 0x1f)) - (uint)(uVar4 < uVar6);
    unaff_r5 = piRam0c60741c;
  }
  else {
    iVar5 = iVar5 - iVar8;
    iVar8 = iVar5 >> 0x1f;
  }
  uVar11 = func_0x0c67e84c(iVar5,iVar8,uRam0c607418,0);
  uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar4 = (uint)uVar11;
  if (uVar6 == 0 && (unaff_r6 <= uVar4) <= uVar6) {
    func_0x0c135d60((unaff_r6 - uVar4) * 1000,uVar6 - (unaff_r6 > uVar4));
  }
  do {
    iVar8 = *(byte *)(unaff_r4 + 3) - 1;
    switch(*(byte *)(unaff_r4 + 3)) {
    case 1:
      func_0x0c142034(1,unaff_r7 + 2);
      iVar5 = *unaff_r4;
      unaff_r6 = (uint)*(short *)(iVar5 + 0x48);
      func_0x0c4c89d4(unaff_r7 + 0x20,0);
      func_0x0c12a910(unaff_r7 + 0x20,0x80,uRam0c60740c,iVar5 + 8);
      iVar5 = unaff_r4[2];
      if (iVar5 == 0) {
        unaff_r5 = unaff_r7 + 6;
        goto code_r0x0c6072ba;
      }
      piVar7 = (int *)*unaff_r4;
      unaff_r5 = unaff_r7 + 6;
      iVar10 = *piVar7;
      iVar8 = *piVar7;
      sVar1 = *(short *)((int)piVar7 + 2);
      iVar3 = func_0x0c111ef0(unaff_r7 + 0x20,unaff_r5);
      uVar9 = uRam0c607410;
      if (iVar3 == -1) {
        func_0x0c130d74(3,uRam0c607428,_DAT_0c607404,uRam0c607424);
        goto LAB_0c6073aa;
      }
      unaff_r7[1] = unaff_r7[0xe];
      if (uVar9 < unaff_r7[0xe] - 1U) goto LAB_0c6073aa;
      iVar3 = func_0x0c110aec(unaff_r7 + 0x20,1);
      *unaff_r7 = iVar3;
      if (iVar3 < 0) {
        func_0x0c130d74(3,uRam0c607438,_DAT_0c607404,uRam0c607434);
        goto LAB_0c6073aa;
      }
      iVar3 = func_0x0c1112f0(iVar3,*piRam0c607414,unaff_r7[1]);
      if (iVar3 < 0) {
        param_1 = 3;
        param_4 = uRam0c607434;
        goto code_r0x0c6073ee;
      }
      func_0x0c0f9e9c(*unaff_r7);
      iVar3 = *piRam0c607414;
      if (iVar3 == 0) goto LAB_0c6073aa;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[6] = iVar5;
      unaff_r7[8] = iVar10;
      *(short *)(unaff_r7 + 9) = (short)iVar8 + *(short *)(iVar3 + 4);
      *(short *)((int)unaff_r7 + 0x26) = sVar1 + *(short *)(iVar3 + 6);
      unaff_r7[7] = iVar3 + 0xc;
      if (*(char *)(iVar3 + 1) == '\n') {
        unaff_r7[10] = iVar3 + 0xc;
        unaff_r7[0xb] = iVar3 + 0x40c;
        func_0x0c606cd4(unaff_r5,1);
      }
      else {
        func_0x0c606e48(unaff_r5,1);
      }
      goto code_r0x0c6072ba;
    case 3:
      goto code_r0x0c60732a;
    default:
      func_0x0c130d74(6,uRam0c607408,_DAT_0c607404,uRam0c607400);
    case 2:
    case 4:
      func_0x0c135c68(1);
    }
  } while( true );
code_r0x0c60732a:
  func_0x0c607180();
  iVar3 = func_0x0c129a88(0);
code_r0x0c607336:
  if (iVar3 < (int)uVar9) {
    uVar9 = (uint)*(byte *)(iVar8 + 4);
  }
  goto code_r0x0c6072e4;
}


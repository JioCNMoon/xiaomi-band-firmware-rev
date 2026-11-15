/* Mkh @ 0xc24f9d8 */

undefined4 Mkh(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int iVar7;
  bool bVar8;
  
  *param_2 = param_4;
code_r0x0c24f9da:
  func_0x0c240c90(param_1,param_2);
LAB_0c24f8a8:
  bVar8 = unaff_r4 == 0;
  unaff_r4 = unaff_r4 - 1;
  unaff_r6 = unaff_r6 + 1;
  unaff_r8 = unaff_r8 - (uint)bVar8;
code_r0x0c24f7d0:
  if (unaff_r4 == 0 && unaff_r8 == 0) {
    return 0;
  }
code_r0x0c24f7d6:
  switch(*(undefined1 *)(unaff_r5 + 0x18)) {
  case 0:
    bVar1 = *unaff_r6;
    bVar2 = *(byte *)(unaff_r5 + 0x19);
    uVar5 = (uint)bVar2;
    if ((bVar1 - 0x30 < 10) || ((bVar1 & 0xffffffdf) - 0x41 < 6)) {
      if (0xf < uVar5) {
        return 1;
      }
      bVar8 = unaff_r4 == 0;
      unaff_r4 = unaff_r4 - 1;
      *(byte *)(unaff_r5 + uVar5 + 0x1a) = bVar1;
      unaff_r6 = unaff_r6 + 1;
      unaff_r8 = unaff_r8 - (uint)bVar8;
      *(byte *)(unaff_r5 + 0x19) = bVar2 + 1;
      goto code_r0x0c24f7d0;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(uVar5 + unaff_r5 + 0x1a) = 0;
      iVar3 = func_0x0c2614b0(unaff_r5 + 0x1a,unaff_r7 + 0xc,0x10,unaff_r5 + 0x10);
      if (iVar3 == 0) {
        *(undefined1 *)(unaff_r5 + 0x18) = 1;
        goto code_r0x0c24f7d6;
      }
    }
    return 2;
  case 1:
    if (*unaff_r6 == 10) {
      uVar5 = *(uint *)(unaff_r5 + 0x10) | *(uint *)(unaff_r5 + 0x14);
      bVar8 = uVar5 == 0;
      if (bVar8) {
        uVar5 = 5;
      }
      uVar6 = (undefined1)uVar5;
      if (!bVar8) {
        uVar6 = 2;
      }
      *(undefined1 *)(unaff_r5 + 0x18) = uVar6;
    }
    goto LAB_0c24f8a8;
  case 2:
    goto code_r0x0c24f8b4;
  case 3:
    if (*unaff_r6 == 10) {
      param_1 = *(int *)(unaff_r9 + 0x18);
      param_2 = (undefined1 *)0x1000;
      *(undefined2 *)(param_1 + 0x18) = 0;
      param_1 = param_1 + 0x22c;
      goto code_r0x0c24f9da;
    }
    if (*unaff_r6 == 0xd) goto LAB_0c24f8a8;
    break;
  case 4:
    if (*unaff_r6 == 10) {
      uVar4 = func_0x0c26d344(unaff_r4 - 1,unaff_r8 - (uint)(unaff_r4 == 0));
      *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
      *(undefined4 *)(unaff_r5 + 0x14) = 0;
      return 0xffffffff;
    }
    break;
  case 5:
    if ((*unaff_r6 == 0xd) || (*unaff_r6 == 10)) {
      iVar7 = unaff_r5 + 0x22c;
      iVar3 = func_0x0c240ebc(iVar7);
      if (iVar3 == 0) {
        *(undefined1 *)(unaff_r5 + 0x18) = 7;
        goto code_r0x0c24f7d6;
      }
      iVar3 = func_0x0c240d20(iVar7,uRam0c24fa04,2);
      if (iVar3 == 0) {
        uVar4 = func_0x0c240ebc(iVar7);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        sfJfI(iVar7);
        if ((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x65f) << 0x1d)) &&
           (iVar3 = func_0x0c25c728(), iVar3 != 0)) goto code_r0x0c24f9ae;
        func_0x0c240cc4(iVar7);
        *(undefined1 *)(unaff_r5 + 0x18) = 6;
        if (*unaff_r6 != 10) goto LAB_0c24f8a8;
        goto code_r0x0c24f7d6;
      }
    }
    else {
      iVar3 = func_0x0c240d20(unaff_r5 + 0x22c,unaff_r6,1);
      if (iVar3 == 0) goto LAB_0c24f8a8;
    }
    return 5;
  case 6:
    if (*unaff_r6 == 10) {
      bVar8 = unaff_r4 == 0;
      unaff_r4 = unaff_r4 - 1;
      unaff_r8 = unaff_r8 - (uint)bVar8;
      *(undefined1 *)(unaff_r5 + 0x18) = 7;
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r4 == 0 && unaff_r8 == 0) {
        return 0;
      }
      goto code_r0x0c24f7d6;
    }
    break;
  case 7:
    if (*unaff_r6 != 0xd) goto code_r0x0c24f7f2;
    bVar8 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 - 1;
    unaff_r6 = unaff_r6 + 1;
    unaff_r8 = unaff_r8 - (uint)bVar8;
    *(undefined1 *)(unaff_r5 + 0x18) = 4;
    goto code_r0x0c24f7d0;
  default:
    goto code_r0x0c24fa00;
  }
  return 3;
code_r0x0c24fa00:
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
code_r0x0c24f7f2:
  if (*unaff_r6 == 10) {
    uVar6 = 4;
  }
  else {
    uVar6 = 5;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = uVar6;
  goto code_r0x0c24f7d6;
code_r0x0c24f8b4:
  uVar5 = *(uint *)(unaff_r5 + 0x10);
  iVar3 = *(int *)(unaff_r5 + 0x14);
  if ((int)((unaff_r8 - iVar3) - (uint)(unaff_r4 < uVar5)) < 0 !=
      (SBORROW4(unaff_r8,iVar3) != SBORROW4(unaff_r8 - iVar3,(uint)(unaff_r4 < uVar5)))) {
    iVar3 = unaff_r8;
    uVar5 = unaff_r4;
  }
  uVar5 = func_0x0c26d344(uVar5,iVar3);
  if (((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x65f) << 0x1d)) &&
      (-1 < (int)((uint)*(byte *)(unaff_r9 + 0x126) << 0x1c))) &&
     (iVar3 = func_0x0c25c728(), iVar3 != 0)) {
code_r0x0c24f9ae:
    **(undefined1 **)(unaff_r7 + 0x38) = (char)iVar3;
    return 6;
  }
  *unaff_r10 = *unaff_r10 + uVar5;
  iVar7 = *(uint *)(unaff_r5 + 0x10) - uVar5;
  iVar3 = *(int *)(unaff_r5 + 0x14) - (uint)(*(uint *)(unaff_r5 + 0x10) < uVar5);
  *(int *)(unaff_r5 + 0x10) = iVar7;
  *(int *)(unaff_r5 + 0x14) = iVar3;
  if (iVar7 == 0 && iVar3 == 0) {
    *(undefined1 *)(unaff_r5 + 0x18) = 3;
  }
  bVar8 = unaff_r4 < uVar5;
  unaff_r4 = unaff_r4 - uVar5;
  unaff_r6 = unaff_r6 + uVar5;
  unaff_r8 = unaff_r8 - (uint)bVar8;
  goto code_r0x0c24f7d0;
}


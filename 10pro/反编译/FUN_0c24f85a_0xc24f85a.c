// FUN_0c24f85a @ 0xc24f85a  (thumb)

undefined4 FUN_0c24f85a(void)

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
  undefined1 in_CY;
  bool bVar8;
  
code_r0x0c24f85a:
  unaff_r8 = unaff_r8 - (uint)!(bool)in_CY;
LAB_0c24f77c:
  if (unaff_r4 == 0 && unaff_r8 == 0) {
    return 0;
  }
LAB_0c24f782:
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
      goto LAB_0c24f77c;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(uVar5 + unaff_r5 + 0x1a) = 0;
      iVar3 = FUN_0c26145c(unaff_r5 + 0x1a,unaff_r7 + 0xc,0x10,unaff_r5 + 0x10);
      if (iVar3 == 0) {
        *(undefined1 *)(unaff_r5 + 0x18) = 1;
        goto LAB_0c24f782;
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
    break;
  case 2:
    goto code_r0x0c24f860;
  case 3:
    if (*unaff_r6 == 10) {
      iVar3 = *(int *)(unaff_r9 + 0x18);
      *(undefined2 *)(iVar3 + 0x18) = 0;
      FUN_0c240c3c(iVar3 + 0x22c,0x1000);
    }
    else if (*unaff_r6 != 0xd) {
      return 3;
    }
    break;
  case 4:
    if (*unaff_r6 != 10) {
      return 3;
    }
    uVar4 = FUN_0c26d2f0(unaff_r4 - 1,unaff_r8 - (uint)(unaff_r4 == 0));
    *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    return 0xffffffff;
  case 5:
    if ((*unaff_r6 == 0xd) || (*unaff_r6 == 10)) {
      iVar7 = unaff_r5 + 0x22c;
      iVar3 = FUN_0c240e68(iVar7);
      if (iVar3 == 0) {
        *(undefined1 *)(unaff_r5 + 0x18) = 7;
        goto LAB_0c24f782;
      }
      iVar3 = FUN_0c240ccc(iVar7,0x2cb66f84,2);
      if (iVar3 != 0) {
        return 5;
      }
      uVar4 = FUN_0c240e68(iVar7);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      FUN_0c240e88(iVar7);
      if ((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x65f) << 0x1d)) &&
         (iVar3 = FUN_0c25c6d4(), iVar3 != 0)) goto LAB_0c24f95a;
      FUN_0c240c70(iVar7);
      *(undefined1 *)(unaff_r5 + 0x18) = 6;
      if (*unaff_r6 == 10) goto LAB_0c24f782;
    }
    else {
      iVar3 = FUN_0c240ccc(unaff_r5 + 0x22c,unaff_r6,1);
      if (iVar3 != 0) {
        return 5;
      }
    }
    break;
  case 6:
    if (*unaff_r6 != 10) {
      return 3;
    }
    bVar8 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 - 1;
    unaff_r8 = unaff_r8 - (uint)bVar8;
    *(undefined1 *)(unaff_r5 + 0x18) = 7;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r4 == 0 && unaff_r8 == 0) {
      return 0;
    }
    goto LAB_0c24f782;
  case 7:
    if (*unaff_r6 != 0xd) goto code_r0x0c24f79e;
    bVar8 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 - 1;
    unaff_r6 = unaff_r6 + 1;
    unaff_r8 = unaff_r8 - (uint)bVar8;
    *(undefined1 *)(unaff_r5 + 0x18) = 4;
    goto LAB_0c24f77c;
  default:
    goto LAB_0c24f9ac;
  }
  in_CY = unaff_r4 != 0;
  unaff_r4 = unaff_r4 - 1;
  unaff_r6 = unaff_r6 + 1;
  goto code_r0x0c24f85a;
LAB_0c24f9ac:
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
code_r0x0c24f79e:
  if (*unaff_r6 == 10) {
    uVar6 = 4;
  }
  else {
    uVar6 = 5;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = uVar6;
  goto LAB_0c24f782;
code_r0x0c24f860:
  uVar5 = *(uint *)(unaff_r5 + 0x10);
  iVar3 = *(int *)(unaff_r5 + 0x14);
  if ((int)((unaff_r8 - iVar3) - (uint)(unaff_r4 < uVar5)) < 0 !=
      (SBORROW4(unaff_r8,iVar3) != SBORROW4(unaff_r8 - iVar3,(uint)(unaff_r4 < uVar5)))) {
    iVar3 = unaff_r8;
    uVar5 = unaff_r4;
  }
  uVar5 = FUN_0c26d2f0(uVar5,iVar3);
  if (((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x65f) << 0x1d)) &&
      (-1 < (int)((uint)*(byte *)(unaff_r9 + 0x126) << 0x1c))) &&
     (iVar3 = FUN_0c25c6d4(), iVar3 != 0)) {
LAB_0c24f95a:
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
  goto LAB_0c24f77c;
}



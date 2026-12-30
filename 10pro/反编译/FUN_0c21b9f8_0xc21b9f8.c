// FUN_0c21b9f8 @ 0xc21b9f8  (thumb)

int FUN_0c21b9f8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  
code_r0x0c21b9f8:
  *param_3 = unaff_r6;
  *(int **)(param_4 + 4) = unaff_r5;
  piVar1 = *(int **)(unaff_r7 + 8);
  while (piVar1 != unaff_r5) {
    iVar5 = *piVar1;
    *(int *)piVar1[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar1[1];
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    (*(code *)piVar1[-1])(unaff_r4,piVar1 + -1,4);
    piVar1 = *(int **)(unaff_r7 + 8);
  }
  FUN_0c21ee30(unaff_r4);
  FUN_0c21eb90(unaff_r4);
  if (unaff_r8 == 1) goto LAB_0c21ba48;
LAB_0c21ba3a:
  if (unaff_r8 != 0) goto LAB_0c21ba48;
LAB_0c21ba40:
  if ((*(int *)(unaff_r4 + 0x18) == 0) &&
     ((((*(int *)(unaff_r4 + 4) != 0 || (*(int *)(unaff_r4 + 0x10) != 0)) &&
       (unaff_r6 == *(int *)(unaff_r4 + 0x28))) && (*(int *)(unaff_r4 + 0x130) == unaff_r4 + 0x130))
     )) goto LAB_0c21bc94;
LAB_0c21ba48:
  uVar2 = 0;
  iVar5 = unaff_r4;
LAB_0c21ba4a:
  iVar9 = *(int *)(iVar5 + 0x14);
  uVar6 = *(uint *)(iVar9 + 8);
  *(uint *)(iVar9 + 8) = uVar6 + 1;
  *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)(0xfffffffe < uVar6);
  FUN_0c21d8d8(iVar5,uVar2);
  iVar9 = 8;
  do {
    iVar7 = *(int *)(iVar5 + 0x28);
    if (unaff_r6 == iVar7) break;
    puVar4 = *(undefined4 **)(iVar5 + 0x2c);
    *(undefined4 **)(unaff_r7 + 0xc) = puVar4;
    *puVar4 = unaff_r5;
    *(int *)(unaff_r7 + 8) = iVar7;
    piVar1 = *(int **)(iVar7 + 4);
    *(int **)(iVar5 + 0x2c) = piVar1;
    *piVar1 = unaff_r6;
    *(int **)(iVar7 + 4) = unaff_r5;
    piVar1 = *(int **)(unaff_r7 + 8);
    while (piVar1 != unaff_r5) {
      iVar7 = *piVar1;
      *(int *)piVar1[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar1[1];
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      (*(code *)piVar1[-1])(iVar5,piVar1 + -1,4);
      piVar1 = *(int **)(unaff_r7 + 8);
    }
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_0c21e928(iVar5);
  FUN_0c21ecc0(iVar5);
  iVar9 = *(int *)(iVar5 + 0x114);
  *(undefined4 *)(iVar5 + 0x114) = 0;
  if (iVar9 != 0) {
    do {
      uVar6 = *(uint *)(iVar9 + 0x5c);
      unaff_r4 = *(int *)(iVar9 + 0x58);
      if ((~uVar6 & 1) != 0) {
        FUN_0c124180(0x2cb3dcc4,0x133,0);
        goto LAB_0c21bc4e;
      }
      if ((uVar6 & 2) != 0) {
        FUN_0c124180(0x2cb3dcc4,0x134,0);
        goto LAB_0c21bcbc;
      }
      uVar8 = (uint)*(byte *)(iVar9 + 8);
      uVar3 = uVar6 | 2;
      *(uint *)(iVar9 + 0x5c) = uVar3;
      if (uVar8 == 0xf) {
        FUN_0c2241a8(iVar9);
        uVar3 = *(uint *)(iVar9 + 0x5c);
LAB_0c21bb20:
        if ((((int)(uVar3 << 0x1c) < 0) &&
            (*(uint *)(iVar9 + 0x5c) = uVar3 & 0xfffffff7, -1 < (int)(uVar3 << 0x1f))) &&
           ((int)(uVar3 << 0x1d) < 0)) {
          *(int *)(*(int *)(iVar9 + 4) + 4) = *(int *)(*(int *)(iVar9 + 4) + 4) + -1;
        }
        iVar7 = *(int *)(iVar9 + 0x10);
        **(int **)(iVar9 + 0x14) = iVar7;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar9 + 0x14);
        if (*(code **)(iVar9 + 0xc) != (code *)0x0) {
          (**(code **)(iVar9 + 0xc))(iVar9);
        }
      }
      else {
        if (uVar8 < 0x10) {
          if (uVar8 != 0xe) {
            if (uVar8 == 0) goto LAB_0c21bcf6;
            uVar8 = 1 << (uVar8 - 1 & 0xff);
            if ((uVar8 & 0x13af) != 0) goto LAB_0c21bb20;
            if ((uVar8 & 0x840) == 0) goto LAB_0c21bcf6;
          }
          CFJF0F(iVar9);
          uVar3 = *(uint *)(iVar9 + 0x5c);
          goto LAB_0c21bb20;
        }
        if (uVar8 != 0x10) goto LAB_0c21bcf6;
        if (*(uint *)(iVar9 + 0x78) <= *(uint *)(iVar9 + 0x7c)) goto LAB_0c21bb20;
        uVar8 = (uVar6 & 0xfffffffd) << 0x1f;
        *(uint *)(iVar9 + 0x5c) = uVar6 & 0xfffffffd;
        if (-1 < (int)uVar8) goto LAB_0c21bcea;
        *(undefined4 *)(iVar9 + 0x58) = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x114);
        *(int *)(*(int *)(iVar9 + 4) + 0x114) = iVar9;
      }
      iVar9 = unaff_r4;
      if (unaff_r4 == 0) break;
    } while( true );
  }
  uVar10 = font_utils_json_get_font_family_config(1);
  uVar10 = FUN_0c67e7f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000000,0);
  *(undefined8 *)(iVar5 + 0x180) = uVar10;
  FUN_0c223dfc(iVar5);
  unaff_r4 = iVar5;
  if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 0x10) == 0)) {
LAB_0c21bcbc:
    if (unaff_r6 != *(int *)(unaff_r4 + 0x28)) goto LAB_0c21bb7e;
    iVar9 = *(int *)(unaff_r4 + 0x114);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    iVar5 = *(int *)(unaff_r4 + 0x18);
    if ((1 < unaff_r8 - 1U) && (iVar9 != 0)) {
      unaff_r6 = unaff_r4 + 0x28;
      *(int *)(unaff_r7 + 4) = iVar9;
      goto LAB_0c21b9de;
    }
  }
  else {
LAB_0c21bb7e:
    iVar5 = *(int *)(unaff_r4 + 0x18);
    if (1 < unaff_r8 - 1U) {
LAB_0c21b9de:
      if (iVar5 != 0) {
        iVar9 = *(int *)(unaff_r7 + 4);
        goto LAB_0c21bce4;
      }
      param_4 = *(int *)(unaff_r4 + 0x28);
      if (unaff_r6 != param_4) {
        puVar4 = *(undefined4 **)(unaff_r4 + 0x2c);
        *(undefined4 **)(unaff_r7 + 0xc) = puVar4;
        *puVar4 = unaff_r5;
        *(int *)(unaff_r7 + 8) = param_4;
        param_3 = *(int **)(param_4 + 4);
        *(int **)(unaff_r4 + 0x2c) = param_3;
        goto code_r0x0c21b9f8;
      }
LAB_0c21bc4e:
      iVar5 = *(int *)(unaff_r4 + 0x130);
      FUN_0c21ee30(unaff_r4);
      FUN_0c21eb90(unaff_r4);
      if (unaff_r8 != 1) goto LAB_0c21ba3a;
      if (iVar5 == unaff_r4 + 0x130) goto LAB_0c21ba40;
      goto LAB_0c21ba48;
    }
    iVar9 = *(int *)(unaff_r7 + 4);
  }
  if (iVar5 == 0) {
    return iVar9;
  }
LAB_0c21bce4:
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  return iVar9;
LAB_0c21bcea:
  FUN_0c124180(0x2cb3dcc4,0x106,0);
LAB_0c21bcf6:
  uVar2 = 0xc21bd03;
  lVar11 = FUN_0c124180(0x2cb3dcc4,0x15c,0);
  unaff_r7 = (int)((ulonglong)lVar11 >> 0x20);
  if (lVar11 < 0x100000000) {
    uVar10 = font_utils_json_get_font_family_config(1);
    uVar10 = FUN_0c67e7f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000000,0,uVar8,unaff_r4,
                          unaff_r7,uVar2);
    *(undefined8 *)(0x180 - (int)lVar11) = uVar10;
    return (int)uVar10;
  }
LAB_0c21bc94:
  if ((*(int *)(unaff_r4 + 0x20) << 0x1e < 0) || (*(int *)(unaff_r4 + 0x114) != 0))
  goto LAB_0c21ba48;
  uVar2 = FUN_0c223db0(unaff_r4);
  iVar5 = unaff_r4;
  goto LAB_0c21ba4a;
}



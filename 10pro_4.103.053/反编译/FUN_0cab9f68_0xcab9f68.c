// FUN_0cab9f68 @ 0xcab9f68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cab9f68(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  int iVar11;
  uint uVar12;
  undefined4 in_lr;
  
  if (*(char *)(param_1 + 0x268) == '\0') {
    return param_1;
  }
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x260));
  uVar12 = *(uint *)(param_1 + 0x174);
  iVar11 = 0;
  uVar6 = uVar12 + 2;
  iVar7 = param_1 + 0x1d8;
  iVar3 = iVar7;
  if (uVar6 < 2) goto LAB_0cabaf80;
  uVar6 = *(uint *)(param_1 + 0x1c0);
  if (uVar6 == 0) goto LAB_0cabaf98;
LAB_0cabaef6:
  if (*(uint *)(iVar7 + -0x1c) < uVar6) {
    uVar8 = 9;
  }
  else {
    uVar8 = 0;
  }
  uVar6 = FUN_0caaf2b4(0x2cd0bc7c);
  uVar10 = uVar8;
  if (2 < uVar6) goto LAB_0cabafa6;
  do {
    uVar6 = FUN_0caaf2b4(0x2cd0bc7c);
    iVar3 = iVar7;
    uVar10 = uVar8;
    while( true ) {
      if (3 < uVar6) {
        FUN_0c1e805c(0x2cd0c02c,uVar10);
      }
      puVar9 = (undefined4 *)(iVar3 + -100);
      FUN_0c1e81e8(uVar12,uVar10);
      FUN_0caba6d8(puVar9);
      if (*(int *)(iVar3 + -0x30) != 0) {
        FUN_0c1e7398();
        *(undefined4 *)(iVar3 + -0x30) = 0;
      }
      uVar8 = *(undefined4 *)(iVar3 + 0xc);
      uVar1 = *(undefined1 *)(iVar3 + -0x14);
      func_0x0cbbb510(puVar9,0,0x74);
      *(undefined4 *)(iVar3 + 0xc) = uVar8;
      *(undefined1 *)(iVar3 + -0x14) = uVar1;
      *puVar9 = 0xffffffff;
      *(undefined4 *)(iVar3 + -0x60) = 0xffffffff;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      uVar12 = FUN_0caaf2b4(0x2cd0bc7c);
      if (3 < uVar12) {
        FUN_0c1e805c(0x2cd0bcc8);
      }
      FUN_0caac65c(puVar9);
      uVar6 = 0;
      FUN_0cab4460(*(undefined2 *)(*(int *)(*(int *)(iVar3 + 0xc) + 0xf0) + 0xe),0x2cd0b30c,0);
LAB_0cabaf80:
      iVar7 = iVar3 + 0x74;
      if ((iVar11 != 0) || (uVar12 = *(uint *)(iVar3 + 0x10), 0xfffffffd < uVar12)) {
        puVar9 = *(undefined4 **)(param_1 + 0x260);
        if (puVar9 == (undefined4 *)0x0) {
          iVar3 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5,
                               unaff_r7,in_lr);
          return iVar3;
        }
        if (puVar9 == (undefined4 *)0x0) {
          uVar8 = 0xca458e3;
          uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
          *(undefined2 *)(unaff_r4 + 2) = uVar2;
          if (extraout_r1 == (code *)0x0) {
            return 0x16;
          }
          if (cRam0000000b == '\0') {
            FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar6,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                         unaff_r6[3],uVar8,unaff_r7,in_lr);
            if (cRam0000000b == '\0') {
              (*extraout_r1)();
              cRam0000000b = '\x01';
            }
            FUN_0ca458a8(0xf);
          }
          return 0;
        }
        if ((puVar9[2] & 0x7fffffff) != 0x7fffffff) {
          uVar12 = puVar9[2] & 0x7fffffff;
          if (uVar12 == 0x7fffffff) {
            uVar12 = 0xffffffff;
          }
          if (*(uint *)(iRam200b8060 + 0x34) == uVar12) {
            if (puVar9 == (undefined4 *)0x0) {
              puVar4 = puVar9;
              puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar12,unaff_r7,in_lr);
            }
            else {
              if ((1 < (uint)puVar9[6]) || (-1 < (int)((uint)*(byte *)(puVar9 + 1) << 0x1f)))
              goto LAB_0ca456b8;
              puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
              puVar5 = (undefined4 *)puVar4[0x12];
              if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
              if (puVar5 != puVar9) goto LAB_0ca4569e;
            }
            puVar4[0x12] = *puVar9;
            goto LAB_0ca456b4;
          }
        }
        return 1;
      }
      uVar6 = *(uint *)(iVar3 + 0x5c);
      iVar11 = 1;
      if (uVar6 != 0) goto LAB_0cabaef6;
LAB_0cabaf98:
      uVar6 = FUN_0caaf2b4(0x2cd0bc7c);
      uVar8 = 9;
      uVar10 = 9;
      if (uVar6 < 3) break;
LAB_0cabafa6:
      FUN_0c1e805c(0x2cd0c064,iVar11,uVar12,*(undefined4 *)(iVar7 + -0x1c),
                   *(undefined4 *)(iVar7 + -0x18),uVar10);
      uVar6 = FUN_0caaf2b4(0x2cd0bc7c);
      iVar3 = iVar7;
    }
  } while( true );
LAB_0ca456a6:
  puVar4 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,unaff_r7,in_lr);
  goto LAB_0ca456b0;
  while (puVar9 != puVar5) {
LAB_0ca4569e:
    puVar4 = puVar5;
    puVar5 = (undefined4 *)*puVar4;
    if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
  }
LAB_0ca456b0:
  *puVar4 = *puVar9;
LAB_0ca456b4:
  *puVar9 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar9 + 2);
  return -iVar3;
}



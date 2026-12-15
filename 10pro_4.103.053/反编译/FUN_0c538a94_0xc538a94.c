// FUN_0c538a94 @ 0xc538a94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48554) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c538a94(int *param_1,uint *******param_2)

{
  uint ******ppppppuVar1;
  uint *******pppppppuVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *******pppppppuVar6;
  uint *******pppppppuVar7;
  uint *******pppppppuVar8;
  uint uVar9;
  uint *******unaff_r6;
  int iVar10;
  undefined8 uVar11;
  uint ******ppppppuStack_38;
  undefined4 uStack_34;
  uint *******pppppppuStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  uint *******pppppppuStack_28;
  undefined4 uStack_24;
  uint *******pppppppuStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  ppppppuStack_38 = (uint ******)(uint)*(byte *)param_2;
  pppppppuVar8 = param_2;
  if (ppppppuStack_38 != (uint ******)0x0) {
    do {
      pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
    } while (*(byte *)pppppppuVar8 != 0);
    ppppppuStack_38 = (uint ******)((int)pppppppuVar8 - (int)param_2);
  }
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_2a = 0x405;
  pppppppuStack_30 = param_2;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c538b68;
  pppppppuVar8 = (uint *******)param_1[2];
  iVar10 = *param_1;
  unaff_r6 = pppppppuVar8;
LAB_0c538acc:
  do {
    pppppppuVar2 = param_2;
    if (unaff_r6 == pppppppuVar8 + iVar10 * 8) goto LAB_0c538b78;
    if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c538b50;
    uVar5 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
    if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c538b5c;
    uVar9 = uStack_2a & 0x1000;
    if ((uStack_2a & 0x1000) == 0) {
      ppppppuVar1 = ppppppuStack_38;
      if ((int)(uVar5 << 0x13) < 0) goto LAB_0c538af0;
      pppppppuVar7 = pppppppuStack_30;
      if (ppppppuStack_38 == *unaff_r6) {
LAB_0c538b06:
        pppppppuVar6 = (uint *******)unaff_r6[2];
        goto LAB_0c538b08;
      }
    }
    else {
      ppppppuVar1 = (uint ******)(0xd - uStack_2c._1_1_);
      if ((int)(uVar5 << 0x13) < 0) {
LAB_0c538af0:
        pppppppuVar6 = unaff_r6;
        if ((uint ******)(0xd - *(byte *)((int)unaff_r6 + 0xd)) == ppppppuVar1) {
LAB_0c538b48:
          pppppppuVar7 = &ppppppuStack_38;
          unaff_r6 = pppppppuVar6;
          if (uVar9 == 0) {
            pppppppuVar7 = pppppppuStack_30;
          }
LAB_0c538b08:
          pppppppuVar2 = param_2;
          if (pppppppuVar6 == pppppppuVar7) goto LAB_0c538b78;
          pppppppuVar8 = (uint *******)FUN_0ca4ed90(pppppppuVar7,pppppppuVar6,ppppppuVar1);
          uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
          if (pppppppuVar8 == (uint *******)0x0) {
            if (uVar9 == 3) goto LAB_0c538b72;
            FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c538c6a:
            pppppppuVar2 = (uint *******)&pppppppuStack_28;
            pppppppuVar7 = param_2;
LAB_0c538c26:
            if (pppppppuVar7 != pppppppuVar2) {
              iVar3 = FUN_0ca4ed90(pppppppuVar2,pppppppuVar7,unaff_r6);
              uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
              if (iVar3 != 0) {
                param_2 = param_2 + 8;
                if (uVar9 == 3) {
                  pppppppuVar8 = (uint *******)param_1[2];
                  iVar10 = *param_1;
LAB_0c538be0:
                  if (param_2 != pppppppuVar8 + iVar10 * 8) {
                    do {
                      if ((int)((uint)uStack_1a << 0x15) < 0) {
                        uVar5 = (uint)*(ushort *)((int)param_2 + 0xe);
                        unaff_r6 = (uint *******)(uVar5 << 0x15);
                        if ((int)unaff_r6 < 0) goto code_r0x0c538bc8;
                      }
                      else {
LAB_0c538b50:
                        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                      }
LAB_0c538b5c:
                      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c538b68:
                      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c538b72:
                      pppppppuVar8 = (uint *******)param_1[2];
                      iVar10 = *param_1;
                      pppppppuVar2 = param_2;
LAB_0c538b78:
                      if (unaff_r6 == pppppppuVar8 + iVar10 * 8) {
                        return -1;
                      }
                      pppppppuStack_28 = (uint *******)(uint)*(byte *)pppppppuVar2;
                      pppppppuVar7 = pppppppuVar2;
                      if (pppppppuStack_28 != (uint *******)0x0) {
                        do {
                          pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
                        } while (*(byte *)pppppppuVar7 != 0);
                        pppppppuStack_28 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar2);
                      }
                      uStack_1a = 0x405;
                      uStack_24 = 0;
                      uStack_1c = 0;
                      param_2 = pppppppuVar8;
                      pppppppuStack_20 = pppppppuVar2;
                      if (pppppppuVar8 == pppppppuVar8 + iVar10 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c538bea;
                }
                goto LAB_0c538b3c;
              }
              if (uVar9 != 3) goto LAB_0c538b3c;
              pppppppuVar8 = (uint *******)param_1[2];
              iVar10 = *param_1;
            }
LAB_0c538bea:
            if (param_2 == pppppppuVar8 + iVar10 * 8) {
              FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c538ca8:
              FUN_0ca3dfe4(0x2cc09220,0x67c);
            }
            else {
              uVar5 = (uint)*(ushort *)((int)param_2 + 0x1e);
              if (-1 < (int)(uVar5 << 0x1b)) {
                if (-1 < (int)(uVar5 << 0x15)) {
                  return -1;
                }
                if ((int)(uVar5 << 0x13) < 0) {
                  param_2 = param_2 + 4;
                }
                else {
                  param_2 = (uint *******)param_2[6];
                }
                if (param_2 == (uint *******)0x0) {
                  return 0;
                }
                iVar10 = FUN_0ca48634();
                FUN_0ca4e804(&stack0xffffffec);
                if (*(byte *)param_2 == 0x2d) {
                  if (0 < iVar10) {
                    puVar4 = (undefined4 *)FUN_0ca40254();
                    iVar10 = -0x80000000;
                    *puVar4 = 0x22;
                  }
                }
                else if (iVar10 < 0) {
                  puVar4 = (undefined4 *)FUN_0ca40254();
                  iVar10 = 0x7fffffff;
                  *puVar4 = 0x22;
                }
                return iVar10;
              }
              if ((int)(uVar5 << 0x16) < 0) {
                uVar11 = *(undefined8 *)(param_2 + 4);
                goto LAB_0c538c96;
              }
              if ((int)(uVar5 << 0x1a) < 0) {
                uVar11 = FUN_0ca9d338(param_2[4]);
                goto LAB_0c538c96;
              }
              if ((int)(uVar5 << 0x19) < 0) {
                uVar11 = FUN_0ca9d318(param_2[4]);
                goto LAB_0c538c96;
              }
              if (-1 < (int)(uVar5 << 0x18)) {
                if ((*(ushort *)((int)param_2 + 0x1e) & 0x100) != 0) {
                  uVar11 = FUN_0ca9d3a0(param_2[4],param_2[5]);
                  goto LAB_0c538c96;
                }
                goto LAB_0c538ca8;
              }
            }
            uVar11 = FUN_0ca9d3b0(param_2[4],param_2[5]);
LAB_0c538c96:
            iVar10 = FUN_0ca9d96c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            return iVar10;
          }
          unaff_r6 = unaff_r6 + 8;
          if (uVar9 != 3) goto LAB_0c538b3c;
          pppppppuVar8 = (uint *******)param_1[2];
          iVar10 = *param_1;
          goto LAB_0c538acc;
        }
      }
      else {
        pppppppuVar7 = &ppppppuStack_38;
        if (ppppppuVar1 == *unaff_r6) goto LAB_0c538b06;
      }
    }
    unaff_r6 = unaff_r6 + 8;
  } while( true );
code_r0x0c538bc8:
  pppppppuVar2 = pppppppuStack_20;
  if ((uStack_1a & 0x1000) == 0) {
    unaff_r6 = pppppppuStack_28;
    if (-1 < (int)(uVar5 << 0x13)) {
      if ((uint *******)*param_2 == pppppppuStack_28) goto LAB_0c538c24;
      goto LAB_0c538bde;
    }
  }
  else {
    unaff_r6 = (uint *******)(0xd - (uint)uStack_1c._1_1_);
    if (-1 < (int)(uVar5 << 0x13)) {
      if ((uint *******)*param_2 == unaff_r6) goto LAB_0c538c72;
      goto LAB_0c538bde;
    }
  }
  if ((uint *******)(0xd - (uint)*(byte *)((int)param_2 + 0xd)) == unaff_r6) {
    pppppppuVar7 = param_2;
    if ((uStack_1a & 0x1000) != 0) goto LAB_0c538c6a;
    goto LAB_0c538c26;
  }
LAB_0c538bde:
  param_2 = param_2 + 8;
  goto LAB_0c538be0;
LAB_0c538c72:
  pppppppuVar2 = (uint *******)&pppppppuStack_28;
LAB_0c538c24:
  pppppppuVar7 = (uint *******)param_2[2];
  goto LAB_0c538c26;
LAB_0c538b3c:
  pppppppuVar8 = (uint *******)0x0;
  ppppppuVar1 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar6 = unaff_r6;
  goto LAB_0c538b48;
}



// FUN_0c15a708 @ 0xc15a708  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c15a708(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
            undefined1 *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9,
            undefined4 *param_10)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *extraout_r1;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  uint uVar15;
  undefined1 *puVar16;
  bool bVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  uint *******pppppppuVar23;
  int *piVar24;
  uint uVar25;
  int *piStack_264;
  uint uStack_260;
  byte *pbStack_25c;
  code *pcStack_258;
  byte *pbStack_254;
  int *piStack_250;
  int *piStack_24c;
  char cStack_242;
  byte bStack_241;
  undefined1 auStack_240 [3];
  char cStack_23d;
  int iStack_23c;
  int iStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  byte *pbStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  char *pcStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  char *pcStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  int iStack_1fc;
  int aiStack_1f8 [100];
  int iStack_68;
  undefined4 *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined1 *puStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint *******pppppppuStack_3c;
  uint *******pppppppuStack_38;
  uint *******pppppppuStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  
  if (param_1 == 0) {
    piVar24 = (int *)FUN_0c151908(param_2,0x200f6ed0);
    pppppppuStack_34 = (uint *******)(**(code **)(*piVar24 + 0x2c))();
    *param_3 = pppppppuStack_34;
    pppppppuStack_38 = pppppppuStack_34;
LAB_0c15a764:
    (**(code **)(*piVar24 + 0x20))(&pppppppuStack_34,piVar24);
    if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
      FUN_0c688864(param_9[2],*param_9 & 0xfffffffe);
    }
    *param_9 = (uint)pppppppuStack_34;
    param_9[1] = (uint)piStack_30;
    param_9[2] = (uint)piStack_2c;
    (**(code **)(*piVar24 + 0x1c))(&pppppppuStack_34,piVar24);
    if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
      FUN_0c688864(param_8[2],*param_8 & 0xfffffffe);
    }
    *param_8 = (uint)pppppppuStack_34;
    param_8[1] = (uint)piStack_30;
    param_8[2] = (uint)piStack_2c;
    uVar1 = (**(code **)(*piVar24 + 0xc))(piVar24);
    *param_4 = uVar1;
    uVar1 = (**(code **)(*piVar24 + 0x10))(piVar24);
    *param_5 = uVar1;
    (**(code **)(*piVar24 + 0x14))(&pppppppuStack_34,piVar24);
    if ((int)((uint)(byte)*param_6 << 0x1f) < 0) {
      FUN_0c688864(param_6[2],*param_6 & 0xfffffffe);
    }
    *param_6 = (uint)pppppppuStack_34;
    param_6[1] = (uint)piStack_30;
    param_6[2] = (uint)piStack_2c;
    (**(code **)(*piVar24 + 0x18))(&pppppppuStack_34,piVar24);
    if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
      FUN_0c688864(param_7[2],*param_7 & 0xfffffffe);
    }
    *param_7 = (uint)pppppppuStack_34;
    param_7[1] = (uint)piStack_30;
    param_7[2] = (uint)piStack_2c;
    uVar5 = (**(code **)(*piVar24 + 0x24))(piVar24);
    *param_10 = uVar5;
    return uVar5;
  }
  piStack_2c = (int *)0x0;
  piVar24 = (int *)*param_2;
  pppppppuStack_34 = (uint *******)0x200f6ec8;
  piStack_30 = (int *)&UNK_0c20f601;
  if (iRam200f6ec8 != -1) {
    pppppppuStack_3c = (uint *******)&pppppppuStack_34;
    pppppppuStack_38 = (uint *******)&pppppppuStack_3c;
    FUN_0c15cbc0(0x200f6ec8,&pppppppuStack_38,&UNK_0c20f5dd);
  }
  iVar8 = piVar24[3] - piVar24[2];
  uVar15 = iRam200f6ecc - 1;
  if ((uVar15 < (uint)(iVar8 >> 2)) &&
     (piVar24 = *(int **)(piVar24[2] + uVar15 * 4), piVar24 != (int *)0x0)) {
    pppppppuStack_34 = (uint *******)(**(code **)(*piVar24 + 0x2c))(piVar24);
    *param_3 = pppppppuStack_34;
    pppppppuStack_3c = pppppppuStack_34;
    goto LAB_0c15a764;
  }
  uVar5 = 0xc15a87b;
  heapcheck();
  puStack_50 = param_9;
  puStack_54 = param_8;
  puStack_5c = param_6;
  puStack_60 = param_7;
  puStack_64 = param_3;
  puStack_58 = (undefined1 *)&uStack_40;
  puStack_4c = param_4;
  piStack_48 = piVar24;
  uStack_44 = uVar5;
  piVar24 = extraout_r1;
  if (piRam0000000f == (int *)0x0) {
LAB_0c15a97a:
    if (extraout_r1 == (int *)0x0) goto LAB_0c15ad5e;
    bVar17 = true;
    bVar14 = true;
    if (extraout_r1[3] == extraout_r1[4]) {
LAB_0c15a98c:
      iVar6 = (**(code **)(*extraout_r1 + 0x24))(extraout_r1);
      bVar14 = bVar17;
      if (iVar6 == -1) {
        bVar14 = true;
        piVar24 = (int *)0x0;
        goto LAB_0c15a8c0;
      }
    }
LAB_0c15a8be:
    bVar17 = bVar14;
    bVar14 = false;
LAB_0c15a8c0:
    if (bVar17 == bVar14) {
LAB_0c15ad5e:
      *pppppppuStack_3c = (uint ******)((uint)*pppppppuStack_3c | 4);
      return 0;
    }
  }
  else {
    if (piRam0000000f[3] == piRam0000000f[4]) {
      puStack_58 = (undefined1 *)&uStack_40;
      iVar6 = (**(code **)(*piRam0000000f + 0x24))();
      if (iVar6 == -1) {
        piRam0000000f = (int *)0x0;
        goto LAB_0c15a97a;
      }
      bVar17 = piRam0000000f == (int *)0x0;
      if (extraout_r1 != (int *)0x0) goto LAB_0c15a8b6;
      bVar14 = true;
      goto LAB_0c15a8c0;
    }
    puStack_58 = (undefined1 *)&uStack_40;
    if (extraout_r1 != (int *)0x0) {
      bVar17 = false;
      puStack_58 = (undefined1 *)&uStack_40;
LAB_0c15a8b6:
      bVar14 = bVar17;
      if (extraout_r1[3] == extraout_r1[4]) goto LAB_0c15a98c;
      goto LAB_0c15a8be;
    }
  }
  uVar22 = 0;
  uStack_234 = 0;
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  uStack_224 = 0;
  pbStack_220 = (byte *)0x0;
  uStack_21c = 0;
  uStack_218 = 0;
  pcStack_214 = (char *)0x0;
  uStack_210 = 0;
  uStack_20c = 0;
  pcStack_208 = (char *)0x0;
  uStack_204 = 0;
  uStack_200 = 0;
  iStack_1fc = 0;
  FUN_0c15a708(iVar8,uVar15,auStack_240,&cStack_242,&bStack_241,&uStack_234,&uStack_228,&uStack_21c,
               &uStack_210,&iStack_23c);
  pcStack_258 = (code *)&UNK_0c20f11d;
  piStack_264 = aiStack_1f8;
  pbStack_25c = (byte *)0x0;
  *piStack_2c = *piStack_30;
  piStack_250 = &iStack_68;
  pbStack_254 = &bStack_241;
  piStack_24c = piStack_264;
LAB_0c15a942:
  if (piRam0000000f == (int *)0x0) {
LAB_0c15adca:
    if (piVar24 == (int *)0x0) goto LAB_0c15aade;
    bVar17 = true;
LAB_0c15add4:
    if ((piVar24[3] == piVar24[4]) && (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)
       ) {
      bVar14 = true;
      piVar24 = (int *)0x0;
    }
    else {
      bVar14 = false;
    }
LAB_0c15adde:
    if (bVar17 == bVar14) goto LAB_0c15aade;
  }
  else {
    if (piRam0000000f[3] == piRam0000000f[4]) {
      iVar8 = (**(code **)(*piRam0000000f + 0x24))();
      if (iVar8 == -1) {
        piRam0000000f = (int *)0x0;
        goto LAB_0c15adca;
      }
      bVar14 = true;
      bVar17 = piRam0000000f == (int *)0x0;
      if (piVar24 != (int *)0x0) goto LAB_0c15add4;
      goto LAB_0c15adde;
    }
    if (piVar24 != (int *)0x0) {
      bVar17 = false;
      goto LAB_0c15add4;
    }
  }
  pbVar19 = pbStack_254 + 1;
  switch(*pbVar19) {
  case 0:
    if (uVar22 != 3) {
      if (piRam0000000f == (int *)0x0) goto code_r0x0c15b0f8;
code_r0x0c15ad12:
      pbVar10 = (byte *)piRam0000000f[3];
      if (pbVar10 == (byte *)piRam0000000f[4]) {
        iVar8 = mCl();
        if (iVar8 == -1) {
          piRam0000000f = (int *)0x0;
          goto code_r0x0c15b0f8;
        }
        bVar14 = true;
        bVar17 = piRam0000000f == (int *)0x0;
        if (piVar24 == (int *)0x0) goto code_r0x0c15b10e;
        goto code_r0x0c15b102;
      }
      if (piVar24 != (int *)0x0) {
        bVar17 = false;
        goto code_r0x0c15b102;
      }
      do {
        uVar7 = (uint)*pbVar10;
        uVar15 = uVar7;
        while( true ) {
          if (((int)(uVar7 << 0x18) < 0) || (-1 < (int)pppppppuStack_34[2][uVar15] << 0x1f))
          goto LAB_0c15aad2;
code_r0x0c15ad3c:
          puVar16 = (undefined1 *)piRam0000000f[3];
          if (puVar16 == (undefined1 *)piRam0000000f[4]) {
            uVar1 = FUN_0c14f7e8();
          }
          else {
            piRam0000000f[3] = (int)(puVar16 + 1);
            uVar1 = *puVar16;
          }
          FUN_0c15d6e0(&uStack_204,uVar1);
          if (piRam0000000f != (int *)0x0) goto code_r0x0c15ad12;
code_r0x0c15b0f8:
          bVar17 = true;
          if (piVar24 == (int *)0x0) goto LAB_0c15aad2;
code_r0x0c15b102:
          if ((piVar24[3] == piVar24[4]) && (iVar8 = mCl(piVar24), iVar8 == -1)) {
            bVar14 = true;
            piVar24 = (int *)0x0;
          }
          else {
            bVar14 = false;
          }
code_r0x0c15b10e:
          if (bVar17 == bVar14) goto LAB_0c15aad2;
          pbVar10 = (byte *)piRam0000000f[3];
          if (pbVar10 != (byte *)piRam0000000f[4]) break;
          uVar7 = mCl();
          uVar15 = uVar7 & 0xff;
        }
      } while( true );
    }
    goto LAB_0c15aade;
  case 1:
    if (uVar22 == 3) goto LAB_0c15aade;
    if ((byte *)piRam0000000f[3] == (byte *)piRam0000000f[4]) {
      uVar7 = mCl();
      uVar15 = uVar7 & 0xff;
    }
    else {
      uVar7 = (uint)*(byte *)piRam0000000f[3];
      uVar15 = uVar7;
    }
    if ((-1 < (int)(uVar7 << 0x18)) && ((int)pppppppuStack_34[2][uVar15] << 0x1f < 0))
    goto code_r0x0c15ad3c;
LAB_0c15acbc:
    *pppppppuStack_3c = (uint ******)((uint)*pppppppuStack_3c | 4);
    uVar15 = uStack_21c & 1;
    uVar5 = 0;
    uVar20 = uStack_210 & 1;
joined_r0x0c15ace8:
    if ((int)(uStack_204 << 0x1f) < 0) {
      FUN_0c688864(iStack_1fc,uStack_204 & 0xfffffffe);
    }
    if (uVar20 != 0) {
      FUN_0c688864(pcStack_208,uStack_210 & 0xfffffffe);
    }
    if (uVar15 != 0) {
      FUN_0c688864(pcStack_214,uStack_21c & 0xfffffffe);
    }
    if ((int)(uStack_228 << 0x1f) < 0) {
      FUN_0c688864(pbStack_220,uStack_228 & 0xfffffffe);
    }
    if ((int)(uStack_234 << 0x1f) < 0) {
      FUN_0c688864(uStack_22c,uStack_234 & 0xfffffffe);
    }
    if (piStack_24c == (int *)0x0) {
      return uVar5;
    }
    (*pcStack_258)(piStack_24c);
    return uVar5;
  case 2:
    pbVar10 = pbStack_220;
    if ((pbStack_25c != (byte *)0x0) || (uVar22 < 2)) {
      uStack_260 = uStack_40 & 0x200;
      if ((uStack_228 & 1) == 0) {
        if (uVar22 != 0) {
code_r0x0c15abec:
          uStack_260 = uStack_40 & 0x200;
          pbVar10 = (byte *)((int)&uStack_228 + 1);
          goto code_r0x0c15abf0;
        }
        goto code_r0x0c15b782;
      }
      pbVar21 = pbStack_220;
      if (uVar22 != 0) {
code_r0x0c15abf0:
        uVar15 = uStack_228 & 1;
        if (*pbStack_254 < 2) {
          if (uVar15 == 0) goto code_r0x0c15b6ea;
          pbVar11 = pbVar10;
          while (pbVar21 = pbVar11, pbVar10 + uStack_224 != pbVar21) {
            if (((int)((uint)*pbVar21 << 0x18) < 0) ||
               (pbVar11 = pbVar21 + 1, -1 < (int)pppppppuStack_34[2][*pbVar21] << 0x1f)) break;
          }
          goto code_r0x0c15b3d6;
        }
        goto code_r0x0c15abfc;
      }
code_r0x0c15b084:
      for (; pbVar21 != pbVar10 + uStack_224; pbVar21 = pbVar21 + 1) {
        if (piRam0000000f == (int *)0x0) {
code_r0x0c15b096:
          if (piVar24 == (int *)0x0) {
            bVar17 = true;
            goto code_r0x0c15b5d8;
          }
          bVar17 = true;
code_r0x0c15b09e:
          if ((piVar24[3] == piVar24[4]) &&
             (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)) {
            bVar14 = true;
            piVar24 = (int *)0x0;
          }
          else {
            bVar14 = false;
          }
code_r0x0c15b0aa:
          if (bVar17 == bVar14) break;
          pbVar11 = (byte *)piRam0000000f[3];
          if (pbVar11 != (byte *)piRam0000000f[4]) goto code_r0x0c15b070;
          bVar3 = (**(code **)(*piRam0000000f + 0x24))();
          if (*pbVar21 != bVar3) break;
          pbVar11 = (byte *)piRam0000000f[3];
          if (pbVar11 != (byte *)piRam0000000f[4]) goto code_r0x0c15b07c;
          (**(code **)(*piRam0000000f + 0x28))();
        }
        else {
          pbVar11 = (byte *)piRam0000000f[3];
          if (pbVar11 == (byte *)piRam0000000f[4]) {
            iVar8 = (**(code **)(*piRam0000000f + 0x24))();
            if (iVar8 == -1) {
              piRam0000000f = (int *)0x0;
              goto code_r0x0c15b096;
            }
            bVar14 = true;
            bVar17 = piRam0000000f == (int *)0x0;
            if (piVar24 != (int *)0x0) goto code_r0x0c15b09e;
            goto code_r0x0c15b0aa;
          }
          if (piVar24 != (int *)0x0) {
            bVar17 = false;
            goto code_r0x0c15b09e;
          }
code_r0x0c15b070:
          if (*pbVar21 != *pbVar11) break;
code_r0x0c15b07c:
          piRam0000000f[3] = (int)(pbVar11 + 1);
        }
      }
      bVar17 = true;
      goto code_r0x0c15b502;
    }
    uVar15 = uStack_40 & 0x200;
    if (uVar22 == 2) {
      if (cStack_23d != '\0') {
        uStack_260 = uVar15;
        if ((uStack_228 & 1) == 0) goto code_r0x0c15abec;
        goto code_r0x0c15abf0;
      }
      if (uVar15 == 0) {
        uVar22 = 3;
        pbStack_254 = pbVar19;
        goto LAB_0c15a942;
      }
    }
    else if (uVar15 == 0) goto LAB_0c15ab48;
    if ((uStack_228 & 1) != 0) {
      uStack_260 = 0x200;
      goto code_r0x0c15abf0;
    }
    if (*pbStack_254 < 2) {
      pbVar10 = (byte *)((int)&uStack_228 + 1);
      uStack_260 = 0x200;
code_r0x0c15b6ea:
      pbVar11 = pbVar10;
      do {
        pbVar21 = pbVar11;
        if (pbVar10 + (uStack_228 >> 1 & 0x7f) == pbVar21) {
code_r0x0c15b730:
          uVar15 = 0;
          goto code_r0x0c15b3d6;
        }
        if ((int)((uint)*pbVar21 << 0x18) < 0) goto code_r0x0c15b730;
        pbVar11 = pbVar21 + 1;
      } while (((uint)pppppppuStack_34[2][*pbVar21] & 1) != 0);
      uVar15 = 0;
code_r0x0c15b3d6:
      if ((int)(uStack_204 << 0x1f) < 0) {
        if (uStack_200 < (uint)((int)pbVar21 - (int)pbVar10)) goto code_r0x0c15abfc;
        iVar8 = iStack_1fc + (uStack_200 - (int)pbVar21);
        uVar7 = uStack_200;
        iVar6 = iStack_1fc;
code_r0x0c15b3f6:
        iVar8 = FUN_0c130b48(pbVar10 + iVar8,pbVar10,(iVar6 + uVar7) - (int)(pbVar10 + iVar8));
        if (iVar8 != 0) goto code_r0x0c15abfc;
      }
      else {
        uVar7 = (uint)((byte)uStack_204 >> 1);
        if ((uint)((int)pbVar21 - (int)pbVar10) <= (uint)((byte)uStack_204 >> 1)) {
          iVar6 = (int)&uStack_204 + 1;
          iVar8 = iVar6 + (uVar7 - (int)pbVar21);
          goto code_r0x0c15b3f6;
        }
code_r0x0c15abfc:
        pbVar21 = pbVar10;
        pbVar10 = pbVar21;
      }
      if (uVar15 != 0) goto code_r0x0c15b084;
    }
    else {
      pbVar21 = (byte *)((int)&uStack_228 + 1);
      uStack_260 = 0x200;
      pbVar10 = pbVar21;
    }
    goto code_r0x0c15ac34;
  case 3:
    uVar15 = uStack_21c & 1;
    uVar7 = uStack_218;
    if ((uStack_21c & 1) == 0) {
      uVar7 = (uStack_21c & 0xff) >> 1;
    }
    if (uVar7 == 0) {
      uVar20 = uStack_210 & 1;
      uVar25 = uStack_20c;
      if ((uStack_210 & 1) == 0) {
        uVar25 = uStack_210 >> 1 & 0x7f;
      }
      if (uVar25 != 0) goto code_r0x0c15afbc;
    }
    else {
      if ((char *)piRam0000000f[3] == (char *)piRam0000000f[4]) {
        cVar2 = mCl();
        uStack_260 = uVar15;
      }
      else {
        cVar2 = *(char *)piRam0000000f[3];
      }
      pcVar12 = pcStack_214;
      if (uVar15 == 0) {
        pcVar12 = (char *)((int)&uStack_21c + 1);
      }
      if (*pcVar12 != cVar2) {
        uVar20 = uStack_210 & 1;
        uVar1 = (undefined1)uVar20;
        if ((uStack_210 & 1) == 0) {
          uVar25 = uStack_210 >> 1 & 0x7f;
          if (uVar25 == 0) {
            uVar1 = 1;
          }
          else {
code_r0x0c15afbc:
            if ((char *)piRam0000000f[3] == (char *)piRam0000000f[4]) {
              cVar2 = mCl();
              uStack_260 = uVar15;
            }
            else {
              cVar2 = *(char *)piRam0000000f[3];
            }
            if (uVar20 == 0) {
              if (uStack_210._1_1_ == cVar2) {
code_r0x0c15b37e:
                if (piRam0000000f[3] == piRam0000000f[4]) {
                  FUN_0c14f7e8();
                }
                else {
                  piRam0000000f[3] = piRam0000000f[3] + 1;
                }
                if (uVar25 != 1) {
                  pbStack_25c = (byte *)&uStack_210;
                }
                *(undefined1 *)pppppppuStack_38 = 1;
                break;
              }
              uVar1 = 0;
              if (uVar7 != 0) {
code_r0x0c15afe4:
                uVar5 = 0;
                *pppppppuStack_3c = (uint ******)((uint)*pppppppuStack_3c | 4);
                goto joined_r0x0c15ace8;
              }
            }
            else {
              if (*pcStack_208 == cVar2) goto code_r0x0c15b37e;
              if (uVar7 != 0) goto code_r0x0c15afe4;
              uVar1 = 0;
            }
          }
        }
        else {
          uVar25 = uStack_20c;
          if (uStack_20c != 0) goto code_r0x0c15afbc;
        }
        *(undefined1 *)pppppppuStack_38 = uVar1;
        break;
      }
      if (piRam0000000f[3] == piRam0000000f[4]) {
        FUN_0c14f7e8();
      }
      else {
        piRam0000000f[3] = piRam0000000f[3] + 1;
      }
      if (uVar7 != 1) {
        pbStack_25c = (byte *)&uStack_21c;
      }
      *(undefined1 *)pppppppuStack_38 = 0;
    }
    break;
  case 4:
    iVar8 = 0;
code_r0x0c15a9a6:
    iVar6 = iVar8;
    if (piRam0000000f == (int *)0x0) goto code_r0x0c15aa02;
code_r0x0c15a9aa:
    pbVar10 = (byte *)piRam0000000f[3];
    piVar18 = piStack_264;
    if (pbVar10 == (byte *)piRam0000000f[4]) {
      iVar8 = (**(code **)(*piRam0000000f + 0x24))();
      if (iVar8 == -1) {
        piRam0000000f = (int *)0x0;
        goto code_r0x0c15aa02;
      }
      bVar14 = true;
      bVar17 = piRam0000000f == (int *)0x0;
      if (piVar24 == (int *)0x0) goto code_r0x0c15aa18;
      goto code_r0x0c15aa0c;
    }
    if (piVar24 != (int *)0x0) {
      bVar17 = false;
      goto code_r0x0c15aa0c;
    }
code_r0x0c15a9ba:
    uVar15 = (uint)*pbVar10;
    piStack_264 = piVar18;
    if ((int)(uVar15 << 0x18) < 0) goto code_r0x0c15aa34;
code_r0x0c15a9c2:
    piVar18 = piStack_264;
    if (-1 < (int)pppppppuStack_34[2][uVar15] << 0x19) goto code_r0x0c15aa34;
    puVar16 = (undefined1 *)*piStack_2c;
    if (puVar16 == puStack_28) {
      uStack_260 = (int)puStack_28 - *piStack_30;
      if (uStack_260 < 0x7fffffff) {
        iVar8 = uStack_260 * 2;
        if (iVar8 == 0) {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = -1;
      }
      if ((undefined *)piStack_30[1] == &UNK_0c20f11d) {
        iVar9 = report_screen_on_count_power_event(iVar8);
      }
      else {
        iVar9 = power_event_report_callback(*piStack_30,iVar8);
      }
      if (iVar9 == 0) goto code_r0x0c15b77e;
      puVar16 = (undefined1 *)(uStack_260 + iVar9);
      *piStack_30 = iVar9;
      piStack_30[1] = (int)&UNK_0c1f8ff9;
      *piStack_2c = (int)puVar16;
      puStack_28 = (undefined1 *)(*piStack_30 + iVar8);
    }
    *piStack_2c = (int)(puVar16 + 1);
    *puVar16 = (char)uVar15;
    iVar6 = iVar6 + 1;
    iVar9 = piRam0000000f[3];
    iVar8 = iVar6;
    if (iVar9 != piRam0000000f[4]) {
      do {
        piRam0000000f[3] = iVar9 + 1;
        if (piRam0000000f != (int *)0x0) goto code_r0x0c15a9aa;
code_r0x0c15aa02:
        piVar18 = piStack_264;
        if (piVar24 == (int *)0x0) {
code_r0x0c15ae7c:
          piStack_264 = piVar18;
          if ((piStack_24c != piVar18) && (iVar6 != 0)) {
code_r0x0c15ae88:
            if (piVar18 == piStack_250) {
              piStack_264 = (int *)((int)piVar18 - (int)piStack_24c);
              if (piStack_264 < (int *)0x7fffffff) {
                iVar9 = (int)piStack_264 * 2;
                iVar8 = iVar9;
              }
              else {
                iVar8 = -4;
                iVar9 = -1;
              }
              if (pcStack_258 == (code *)&UNK_0c20f11d) {
                piStack_24c = (int *)0x0;
              }
              piStack_24c = (int *)power_event_report_callback(piStack_24c,iVar9);
              if (piStack_24c == (int *)0x0) goto code_r0x0c15b77e;
              piStack_250 = (int *)((int)piStack_24c + iVar8);
              piVar18 = (int *)((int)piStack_264 + (int)piStack_24c);
              pcStack_258 = (code *)&UNK_0c1f8ff9;
            }
            *piVar18 = iVar6;
            piStack_264 = piVar18 + 1;
          }
code_r0x0c15ae94:
          iVar8 = iStack_23c;
          if (iStack_23c < 1) goto code_r0x0c15aea0;
          if (piRam0000000f == (int *)0x0) {
code_r0x0c15b330:
            if (piVar24 == (int *)0x0) goto LAB_0c15acbc;
            bVar17 = true;
code_r0x0c15b33a:
            if ((piVar24[3] == piVar24[4]) && (iVar6 = mCl(piVar24), iVar6 == -1)) {
              bVar14 = true;
              piVar24 = (int *)0x0;
            }
            else {
              bVar14 = false;
            }
code_r0x0c15b346:
            cVar2 = cStack_242;
            if (bVar17 == bVar14) goto LAB_0c15acbc;
            pcVar12 = (char *)piRam0000000f[3];
            if (pcVar12 != (char *)piRam0000000f[4]) goto code_r0x0c15b144;
            cVar4 = mCl();
            if (cVar4 != cVar2) goto LAB_0c15acbc;
            pcVar12 = (char *)piRam0000000f[3];
            if (pcVar12 == (char *)piRam0000000f[4]) {
              FUN_0c14f7e8();
              pppppppuVar23 = pppppppuStack_34;
              goto code_r0x0c15b154;
            }
          }
          else {
            pcVar12 = (char *)piRam0000000f[3];
            if (pcVar12 == (char *)piRam0000000f[4]) {
              iVar6 = mCl();
              if (iVar6 == -1) {
                piRam0000000f = (int *)0x0;
                goto code_r0x0c15b330;
              }
              bVar14 = true;
              bVar17 = piRam0000000f == (int *)0x0;
              if (piVar24 != (int *)0x0) goto code_r0x0c15b33a;
              goto code_r0x0c15b346;
            }
            if (piVar24 != (int *)0x0) {
              bVar17 = false;
              goto code_r0x0c15b33a;
            }
code_r0x0c15b144:
            if (*pcVar12 != cStack_242) goto LAB_0c15acbc;
          }
          piRam0000000f[3] = (int)(pcVar12 + 1);
          pppppppuVar23 = pppppppuStack_34;
          goto code_r0x0c15b154;
        }
        bVar17 = true;
code_r0x0c15aa0c:
        piVar18 = piStack_264;
        if ((piVar24[3] == piVar24[4]) &&
           (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)) {
          bVar14 = true;
          piVar24 = (int *)0x0;
        }
        else {
          bVar14 = false;
        }
code_r0x0c15aa18:
        if (bVar17 == bVar14) goto code_r0x0c15ae7c;
        pbVar10 = (byte *)piRam0000000f[3];
        if (pbVar10 != (byte *)piRam0000000f[4]) goto code_r0x0c15a9ba;
        uVar7 = (**(code **)(*piRam0000000f + 0x24))();
        uVar15 = uVar7 & 0xff;
        piStack_264 = piVar18;
        if (-1 < (int)(uVar7 << 0x18)) goto code_r0x0c15a9c2;
code_r0x0c15aa34:
        uVar7 = uStack_230;
        if (-1 < (int)(uStack_234 << 0x1f)) {
          uVar7 = uStack_234 >> 1 & 0x7f;
        }
        if (uVar7 == 0) goto code_r0x0c15ae7c;
        piStack_264 = piVar18;
        if (iVar6 == 0) goto code_r0x0c15ae94;
        if (bStack_241 != uVar15) {
          if (piStack_24c == piVar18) goto code_r0x0c15ae94;
          goto code_r0x0c15ae88;
        }
        if (piVar18 == piStack_250) {
          piStack_264 = (int *)((int)piVar18 - (int)piStack_24c);
          if (piStack_264 < (int *)0x7fffffff) {
            iVar9 = (int)piStack_264 * 2;
            iVar8 = iVar9;
            if (iVar9 == 0) {
              iVar9 = 4;
              iVar8 = iVar9;
            }
          }
          else {
            iVar9 = -1;
            iVar8 = -4;
          }
          if (pcStack_258 == (code *)&UNK_0c20f11d) {
            piStack_24c = (int *)0x0;
          }
          piStack_24c = (int *)power_event_report_callback(piStack_24c,iVar9);
          if (piStack_24c == (int *)0x0) goto code_r0x0c15b77e;
          piStack_250 = (int *)((int)piStack_24c + iVar8);
          piVar18 = (int *)((int)piStack_264 + (int)piStack_24c);
          pcStack_258 = (code *)&UNK_0c1f8ff9;
        }
        piStack_264 = piVar18 + 1;
        *piVar18 = iVar6;
        iVar6 = 0;
        iVar8 = 0;
        iVar9 = piRam0000000f[3];
        if (iVar9 == piRam0000000f[4]) break;
      } while( true );
    }
    (**(code **)(*piRam0000000f + 0x28))();
    goto code_r0x0c15a9a6;
  }
  goto LAB_0c15aad2;
  while (piRam0000000f[3] = piRam0000000f[3] + 1, iVar8 != 0) {
code_r0x0c15b154:
    if (piRam0000000f == (int *)0x0) {
code_r0x0c15b47c:
      if (piVar24 == (int *)0x0) goto LAB_0c15acbc;
      bVar17 = true;
code_r0x0c15b486:
      if ((piVar24[3] == piVar24[4]) && (iVar6 = mCl(piVar24), iVar6 == -1)) {
        bVar14 = true;
        piVar24 = (int *)0x0;
      }
      else {
        bVar14 = false;
      }
code_r0x0c15b492:
      if (bVar17 == bVar14) goto LAB_0c15acbc;
      pbVar10 = (byte *)piRam0000000f[3];
      if (pbVar10 != (byte *)piRam0000000f[4]) goto code_r0x0c15b16c;
      uVar7 = mCl();
      uVar15 = uVar7 & 0xff;
    }
    else {
      pbVar10 = (byte *)piRam0000000f[3];
      if (pbVar10 == (byte *)piRam0000000f[4]) {
        iVar6 = mCl();
        if (iVar6 == -1) {
          piRam0000000f = (int *)0x0;
          goto code_r0x0c15b47c;
        }
        bVar14 = true;
        bVar17 = piRam0000000f == (int *)0x0;
        if (piVar24 != (int *)0x0) goto code_r0x0c15b486;
        goto code_r0x0c15b492;
      }
      if (piVar24 != (int *)0x0) {
        bVar17 = false;
        goto code_r0x0c15b486;
      }
code_r0x0c15b16c:
      uVar7 = (uint)*pbVar10;
      uVar15 = uVar7;
    }
    if (((int)(uVar7 << 0x18) < 0) || (-1 < (int)pppppppuVar23[2][uVar15] << 0x19))
    goto LAB_0c15acbc;
    puVar16 = (undefined1 *)*piStack_2c;
    if (puVar16 == puStack_28) {
      uVar15 = (int)puStack_28 - *piStack_30;
      if (uVar15 < 0x7fffffff) {
        uStack_260 = uVar15 * 2;
        if (uStack_260 == 0) {
          uStack_260 = 1;
        }
      }
      else {
        uStack_260 = 0xffffffff;
      }
      if ((undefined *)piStack_30[1] == &UNK_0c20f11d) {
        iVar6 = report_screen_on_count_power_event(uStack_260);
      }
      else {
        iVar6 = power_event_report_callback();
      }
      if (iVar6 == 0) goto code_r0x0c15b77e;
      puVar16 = (undefined1 *)(iVar6 + uVar15);
      *piStack_30 = iVar6;
      piStack_30[1] = (int)&UNK_0c1f8ff9;
      *piStack_2c = (int)puVar16;
      puStack_28 = (undefined1 *)(*piStack_30 + uStack_260);
    }
    if ((undefined1 *)piRam0000000f[3] == (undefined1 *)piRam0000000f[4]) {
      uVar1 = mCl();
      puVar16 = (undefined1 *)*piStack_2c;
    }
    else {
      uVar1 = *(undefined1 *)piRam0000000f[3];
    }
    *piStack_2c = (int)(puVar16 + 1);
    *puVar16 = uVar1;
    iVar8 = iVar8 + -1;
    iStack_23c = iVar8;
    if (piRam0000000f[3] == piRam0000000f[4]) {
      FUN_0c14f7e8();
      if (iVar8 == 0) break;
      goto code_r0x0c15b154;
    }
  }
code_r0x0c15aea0:
  if (*piStack_2c == *piStack_30) goto LAB_0c15acbc;
  goto joined_r0x0c15aeba;
code_r0x0c15b77e:
  FUN_0c15cc3c();
code_r0x0c15b782:
  pbVar21 = (byte *)((int)&uStack_228 + 1);
  pbVar10 = pbVar21;
code_r0x0c15ac34:
  for (; pbVar21 != pbVar10 + (uStack_228 >> 1 & 0x7f); pbVar21 = pbVar21 + 1) {
    if (piRam0000000f == (int *)0x0) {
code_r0x0c15ac4a:
      if (piVar24 == (int *)0x0) {
        bVar17 = false;
code_r0x0c15b5d8:
        piVar24 = (int *)0x0;
        goto code_r0x0c15b502;
      }
      bVar17 = true;
code_r0x0c15ac52:
      if ((piVar24[4] == piVar24[3]) &&
         (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)) {
        bVar14 = true;
        piVar24 = (int *)0x0;
      }
      else {
        bVar14 = false;
      }
code_r0x0c15ac5e:
      if (bVar14 != bVar17) {
        pbVar11 = (byte *)piRam0000000f[3];
        if ((byte *)piRam0000000f[4] != pbVar11) goto code_r0x0c15ac20;
        bVar3 = (**(code **)(*piRam0000000f + 0x24))();
        if (*pbVar21 == bVar3) {
          pbVar11 = (byte *)piRam0000000f[3];
          if ((byte *)piRam0000000f[4] != pbVar11) goto code_r0x0c15ac2c;
          (**(code **)(*piRam0000000f + 0x28))();
          goto code_r0x0c15ac30;
        }
      }
      break;
    }
    pbVar11 = (byte *)piRam0000000f[3];
    if ((byte *)piRam0000000f[4] == pbVar11) {
      iVar8 = (**(code **)(*piRam0000000f + 0x24))();
      if (iVar8 == -1) {
        piRam0000000f = (int *)0x0;
        goto code_r0x0c15ac4a;
      }
      bVar17 = piRam0000000f == (int *)0x0;
      if (piVar24 != (int *)0x0) goto code_r0x0c15ac52;
      bVar14 = true;
      goto code_r0x0c15ac5e;
    }
    if (piVar24 != (int *)0x0) {
      bVar17 = false;
      goto code_r0x0c15ac52;
    }
code_r0x0c15ac20:
    if (*pbVar21 != *pbVar11) break;
code_r0x0c15ac2c:
    piRam0000000f[3] = (int)(pbVar11 + 1);
code_r0x0c15ac30:
  }
  bVar17 = false;
code_r0x0c15b502:
  if (uStack_260 != 0) {
    uVar15 = uStack_224;
    if (!bVar17) {
      uVar15 = uStack_228 >> 1 & 0x7f;
    }
    if (pbVar21 != pbVar10 + uVar15) goto LAB_0c15acbc;
  }
LAB_0c15aad2:
joined_r0x0c15aeba:
  uVar22 = uVar22 + 1;
  pbStack_254 = pbVar19;
  if (uVar22 == 4) goto LAB_0c15aade;
  goto LAB_0c15a942;
LAB_0c15aade:
  if (pbStack_25c != (byte *)0x0) {
    bVar17 = (bool)(*pbStack_25c & 1);
    if ((*pbStack_25c & 1) == 0) {
      pbVar19 = pbStack_25c + 1;
LAB_0c15aaf8:
      if ((uint)((int)pbVar19 - (int)pbStack_25c) < (uint)(*pbStack_25c >> 1)) {
        do {
          if (piRam0000000f == (int *)0x0) {
LAB_0c15b206:
            if (piVar24 == (int *)0x0) goto LAB_0c15acbc;
            bVar17 = true;
LAB_0c15b210:
            if ((piVar24[4] == piVar24[3]) &&
               (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)) {
              bVar14 = true;
              piVar24 = (int *)0x0;
            }
            else {
              bVar14 = false;
            }
LAB_0c15b21a:
            if (bVar14 == bVar17) goto LAB_0c15acbc;
            pbVar10 = (byte *)piRam0000000f[3];
            if ((byte *)piRam0000000f[4] != pbVar10) goto LAB_0c15ab1e;
            bVar3 = (**(code **)(*piRam0000000f + 0x24))();
          }
          else {
            pbVar10 = (byte *)piRam0000000f[3];
            if ((byte *)piRam0000000f[4] == pbVar10) {
              iVar8 = (**(code **)(*piRam0000000f + 0x24))();
              if (iVar8 == -1) {
                piRam0000000f = (int *)0x0;
                goto LAB_0c15b206;
              }
              bVar17 = piRam0000000f == (int *)0x0;
              if (piVar24 != (int *)0x0) goto LAB_0c15b210;
              bVar14 = true;
              goto LAB_0c15b21a;
            }
            if (piVar24 != (int *)0x0) {
              bVar17 = false;
              goto LAB_0c15b210;
            }
LAB_0c15ab1e:
            bVar3 = *pbVar10;
          }
          pbVar19 = pbVar19 + 1;
          if (*pbVar19 != bVar3) goto LAB_0c15acbc;
          if (piRam0000000f[4] == piRam0000000f[3]) goto LAB_0c15b236;
          bVar3 = *pbStack_25c;
          piRam0000000f[3] = piRam0000000f[3] + 1;
          if ((uint)(bVar3 >> 1) <= (uint)((int)pbVar19 - (int)pbStack_25c)) break;
        } while( true );
      }
      goto LAB_0c15ab48;
    }
    uVar15 = 1;
LAB_0c15af28:
    if (uVar15 < *(uint *)(pbStack_25c + 4)) {
      if (piRam0000000f == (int *)0x0) goto LAB_0c15af7a;
LAB_0c15af36:
      pcVar12 = (char *)piRam0000000f[3];
      if (pcVar12 == (char *)piRam0000000f[4]) {
        iVar8 = (**(code **)(*piRam0000000f + 0x24))();
        if (iVar8 == -1) {
          piRam0000000f = (int *)0x0;
          goto LAB_0c15af7a;
        }
        bVar14 = piRam0000000f == (int *)0x0;
        bVar13 = bVar17;
        if (piVar24 == (int *)0x0) goto LAB_0c15af8e;
        goto LAB_0c15af82;
      }
      if (piVar24 != (int *)0x0) {
        bVar14 = false;
        goto LAB_0c15af82;
      }
      do {
        cVar2 = *pcVar12;
        while( true ) {
          if (*(char *)(*(int *)(pbStack_25c + 8) + uVar15) != cVar2) goto LAB_0c15acbc;
          uVar15 = uVar15 + 1;
          if (piRam0000000f[3] == piRam0000000f[4]) {
            (**(code **)(*piRam0000000f + 0x28))();
            goto LAB_0c15af28;
          }
          uVar22 = *(uint *)(pbStack_25c + 4);
          piRam0000000f[3] = piRam0000000f[3] + 1;
          if (uVar22 <= uVar15) goto LAB_0c15ab48;
          if (piRam0000000f != (int *)0x0) goto LAB_0c15af36;
LAB_0c15af7a:
          bVar14 = bVar17;
          if (piVar24 == (int *)0x0) goto LAB_0c15acbc;
LAB_0c15af82:
          if ((piVar24[3] == piVar24[4]) &&
             (iVar8 = (**(code **)(*piVar24 + 0x24))(piVar24), iVar8 == -1)) {
            piVar24 = (int *)0x0;
            bVar13 = bVar17;
          }
          else {
            bVar13 = false;
          }
LAB_0c15af8e:
          if (bVar14 == bVar13) goto LAB_0c15acbc;
          pcVar12 = (char *)piRam0000000f[3];
          if (pcVar12 != (char *)piRam0000000f[4]) break;
          cVar2 = (**(code **)(*piRam0000000f + 0x24))();
        }
      } while( true );
    }
  }
LAB_0c15ab48:
  if (piStack_24c == piStack_264) {
    uVar15 = uStack_21c & 1;
    uVar5 = 1;
    uVar20 = uStack_210 & 1;
  }
  else {
    uVar5 = 0;
    iStack_238 = 0;
    FUN_0c151db8(&uStack_234,piStack_24c,piStack_264,&iStack_238);
    if (iStack_238 == 0) {
      uVar5 = 1;
      uVar15 = uStack_21c & 1;
      uVar20 = uStack_210 & 1;
    }
    else {
      *pppppppuStack_3c = (uint ******)((uint)*pppppppuStack_3c | 4);
      uVar15 = uStack_21c & 1;
      uVar20 = uStack_210 & 1;
    }
  }
  goto joined_r0x0c15ace8;
LAB_0c15b236:
  (**(code **)(*piRam0000000f + 0x28))();
  goto LAB_0c15aaf8;
}



// FUN_0c538ce4 @ 0xc538ce4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c538ce4(int *param_1,uint *******param_2)

{
  uint ******ppppppuVar1;
  uint *******pppppppuVar2;
  int iVar3;
  uint uVar4;
  uint *******pppppppuVar5;
  uint *******pppppppuVar6;
  uint *******pppppppuVar7;
  uint uVar8;
  uint *******unaff_r6;
  int iVar9;
  undefined8 uVar10;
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
  pppppppuVar7 = param_2;
  if (ppppppuStack_38 != (uint ******)0x0) {
    do {
      pppppppuVar7 = (uint *******)((int)pppppppuVar7 + 1);
    } while (*(byte *)pppppppuVar7 != 0);
    ppppppuStack_38 = (uint ******)((int)pppppppuVar7 - (int)param_2);
  }
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_2a = 0x405;
  pppppppuStack_30 = param_2;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c538db8;
  pppppppuVar7 = (uint *******)param_1[2];
  iVar9 = *param_1;
  unaff_r6 = pppppppuVar7;
  do {
    while( true ) {
      pppppppuVar2 = param_2;
      if (unaff_r6 == pppppppuVar7 + iVar9 * 8) goto LAB_0c538dc8;
      if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c538da0;
      uVar4 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
      if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c538dac;
      uVar8 = uStack_2a & 0x1000;
      if ((uStack_2a & 0x1000) == 0) break;
      ppppppuVar1 = (uint ******)(0xd - uStack_2c._1_1_);
      if (-1 < (int)(uVar4 << 0x13)) {
        pppppppuVar6 = &ppppppuStack_38;
        if (ppppppuVar1 != *unaff_r6) goto LAB_0c538d4a;
        goto LAB_0c538d56;
      }
LAB_0c538d40:
      pppppppuVar5 = unaff_r6;
      if ((uint ******)(0xd - *(byte *)((int)unaff_r6 + 0xd)) != ppppppuVar1) goto LAB_0c538d4a;
LAB_0c538d98:
      pppppppuVar6 = &ppppppuStack_38;
      unaff_r6 = pppppppuVar5;
      if (uVar8 == 0) {
        pppppppuVar6 = pppppppuStack_30;
      }
LAB_0c538d58:
      pppppppuVar2 = param_2;
      if (pppppppuVar5 == pppppppuVar6) goto LAB_0c538dc8;
      pppppppuVar7 = (uint *******)FUN_0ca4ed90(pppppppuVar6,pppppppuVar5,ppppppuVar1);
      uVar8 = (uint)*(ushort *)((int)param_1 + 0xe);
      if (pppppppuVar7 == (uint *******)0x0) {
        if (uVar8 == 3) goto LAB_0c538dc2;
        FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c538ea4:
        pppppppuVar2 = (uint *******)&pppppppuStack_28;
        pppppppuVar6 = param_2;
LAB_0c538e62:
        if (pppppppuVar6 != pppppppuVar2) {
          iVar3 = FUN_0ca4ed90(pppppppuVar2,pppppppuVar6,unaff_r6);
          uVar8 = (uint)*(ushort *)((int)param_1 + 0xe);
          if (iVar3 != 0) {
            param_2 = param_2 + 8;
            if (uVar8 == 3) {
              pppppppuVar7 = (uint *******)param_1[2];
              iVar9 = *param_1;
LAB_0c538e2e:
              if (param_2 != pppppppuVar7 + iVar9 * 8) {
                do {
                  unaff_r6 = (uint *******)((uint)uStack_1a << 0x15);
                  if ((int)unaff_r6 < 0) {
                    uVar4 = (uint)*(ushort *)((int)param_2 + 0xe);
                    if ((int)(uVar4 << 0x15) < 0) goto code_r0x0c538e16;
                  }
                  else {
LAB_0c538da0:
                    FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                  }
LAB_0c538dac:
                  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c538db8:
                  FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c538dc2:
                  pppppppuVar7 = (uint *******)param_1[2];
                  iVar9 = *param_1;
                  pppppppuVar2 = param_2;
LAB_0c538dc8:
                  if (unaff_r6 == pppppppuVar7 + iVar9 * 8) {
                    return 0;
                  }
                  pppppppuStack_28 = (uint *******)(uint)*(byte *)pppppppuVar2;
                  pppppppuVar6 = pppppppuVar2;
                  if (pppppppuStack_28 != (uint *******)0x0) {
                    do {
                      pppppppuVar6 = (uint *******)((int)pppppppuVar6 + 1);
                    } while (*(byte *)pppppppuVar6 != 0);
                    pppppppuStack_28 = (uint *******)((int)pppppppuVar6 - (int)pppppppuVar2);
                  }
                  uStack_1a = 0x405;
                  uStack_24 = 0;
                  uStack_1c = 0;
                  param_2 = pppppppuVar7;
                  pppppppuStack_20 = pppppppuVar2;
                  if (pppppppuVar7 == pppppppuVar7 + iVar9 * 8) break;
                } while( true );
              }
              goto LAB_0c538e38;
            }
            goto LAB_0c538d8c;
          }
          if (uVar8 != 3) goto LAB_0c538d8c;
          pppppppuVar7 = (uint *******)param_1[2];
          iVar9 = *param_1;
        }
LAB_0c538e38:
        if (param_2 == pppppppuVar7 + iVar9 * 8) {
          uVar4 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
        }
        else {
          uVar4 = (uint)*(ushort *)((int)param_2 + 0x1e);
          if ((int)(uVar4 << 0x1c) < 0) {
            return (uint)(uVar4 == 10);
          }
          if (-1 < (int)(uVar4 << 0x1b)) {
            if (-1 < (int)(uVar4 << 0x15)) {
              return 0;
            }
            if ((int)(uVar4 << 0x13) < 0) {
              param_2 = param_2 + 4;
            }
            else {
              param_2 = (uint *******)param_2[6];
            }
            iVar9 = FUN_0ca4e820(param_2,0x2cbbcebc);
            return (uint)(iVar9 == 0);
          }
        }
        if ((int)(uVar4 << 0x16) < 0) {
          uVar10 = *(undefined8 *)(param_2 + 4);
        }
        else if ((int)(uVar4 << 0x1a) < 0) {
          uVar10 = FUN_0ca9d338(param_2[4]);
        }
        else if ((int)(uVar4 << 0x19) < 0) {
          uVar10 = FUN_0ca9d318(param_2[4]);
        }
        else {
          if (-1 < (int)(uVar4 << 0x18)) {
            if ((uVar4 & 0x100) != 0) {
              uVar10 = FUN_0ca9d3a0(param_2[4],param_2[5]);
              goto LAB_0c538efe;
            }
            FUN_0ca3dfe4(0x2cc09220,0x67c);
          }
          uVar10 = FUN_0ca9d3b0(param_2[4],param_2[5]);
        }
LAB_0c538efe:
        uVar4 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        return uVar4;
      }
      unaff_r6 = unaff_r6 + 8;
      if (uVar8 != 3) goto LAB_0c538d8c;
      pppppppuVar7 = (uint *******)param_1[2];
      iVar9 = *param_1;
    }
    ppppppuVar1 = ppppppuStack_38;
    if ((int)(uVar4 << 0x13) < 0) goto LAB_0c538d40;
    pppppppuVar6 = pppppppuStack_30;
    if (ppppppuStack_38 == *unaff_r6) {
LAB_0c538d56:
      pppppppuVar5 = (uint *******)unaff_r6[2];
      goto LAB_0c538d58;
    }
LAB_0c538d4a:
    unaff_r6 = unaff_r6 + 8;
  } while( true );
code_r0x0c538e16:
  pppppppuVar2 = pppppppuStack_20;
  if ((uStack_1a & 0x1000) == 0) {
    unaff_r6 = pppppppuStack_28;
    if (-1 < (int)(uVar4 << 0x13)) {
      if ((uint *******)*param_2 == pppppppuStack_28) goto LAB_0c538e60;
      goto LAB_0c538e2c;
    }
  }
  else {
    unaff_r6 = (uint *******)(0xd - (uint)uStack_1c._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      if ((uint *******)*param_2 == unaff_r6) goto LAB_0c538eac;
      goto LAB_0c538e2c;
    }
  }
  if (unaff_r6 == (uint *******)(0xd - (uint)*(byte *)((int)param_2 + 0xd))) {
    pppppppuVar6 = param_2;
    if ((uStack_1a & 0x1000) == 0) goto LAB_0c538e62;
    goto LAB_0c538ea4;
  }
LAB_0c538e2c:
  param_2 = param_2 + 8;
  goto LAB_0c538e2e;
LAB_0c538eac:
  pppppppuVar2 = (uint *******)&pppppppuStack_28;
LAB_0c538e60:
  pppppppuVar6 = (uint *******)param_2[2];
  goto LAB_0c538e62;
LAB_0c538d8c:
  pppppppuVar7 = (uint *******)0x0;
  ppppppuVar1 = (uint ******)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppppuVar5 = unaff_r6;
  goto LAB_0c538d98;
}



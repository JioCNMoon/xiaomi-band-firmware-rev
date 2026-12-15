// FUN_0c538854 @ 0xc538854  (thumb)

uint * FUN_0c538854(uint *param_1,int *param_2,uint ****param_3)

{
  uint ***pppuVar1;
  uint ****ppppuVar2;
  int iVar3;
  uint uVar4;
  uint ****ppppuVar5;
  uint ****ppppuVar6;
  uint ****ppppuVar7;
  uint uVar8;
  uint ****unaff_r4;
  uint uVar9;
  int iVar10;
  uint **ppuStack_38;
  undefined4 uStack_34;
  uint ***pppuStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  uint ***pppuStack_28;
  undefined4 uStack_24;
  uint ***pppuStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  ppuStack_38 = (uint **)(uint)*(byte *)param_3;
  ppppuVar6 = param_3;
  if ((uint ***)ppuStack_38 != (uint ***)0x0) {
    do {
      ppppuVar6 = (uint ****)((int)ppppuVar6 + 1);
    } while (*(byte *)ppppuVar6 != 0);
    ppuStack_38 = (uint **)((int)ppppuVar6 - (int)param_3);
    unaff_r4 = (uint ****)0x0;
  }
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_2a = 0x405;
  pppuStack_30 = (uint ***)param_3;
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c53892e;
  ppppuVar6 = (uint ****)param_2[2];
  iVar10 = *param_2;
  unaff_r4 = ppppuVar6;
  do {
    while( true ) {
      if (unaff_r4 == ppppuVar6 + iVar10 * 8) goto LAB_0c53893e;
      if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c538916;
      uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
      if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c538922;
      ppppuVar7 = (uint ****)(uStack_2a & 0x1000);
      if ((uStack_2a & 0x1000) == 0) break;
      pppuVar1 = (uint ***)(0xd - uStack_2c._1_1_);
      if (-1 < (int)(uVar4 << 0x13)) {
        ppppuVar2 = (uint ****)&ppuStack_38;
        if (pppuVar1 != *unaff_r4) goto LAB_0c5388be;
        goto LAB_0c5388ca;
      }
LAB_0c5388b4:
      ppppuVar5 = unaff_r4;
      if ((uint ***)(0xd - *(byte *)((int)unaff_r4 + 0xd)) != pppuVar1) goto LAB_0c5388be;
LAB_0c53890c:
      ppppuVar2 = (uint ****)&ppuStack_38;
      unaff_r4 = ppppuVar5;
      if (ppppuVar7 == (uint ****)0x0) {
        ppppuVar2 = (uint ****)pppuStack_30;
      }
LAB_0c5388cc:
      if (ppppuVar2 == ppppuVar5) goto LAB_0c53893e;
      ppppuVar6 = (uint ****)FUN_0ca4ed90(ppppuVar2,ppppuVar5,pppuVar1);
      ppppuVar7 = (uint ****)(uint)*(ushort *)((int)param_2 + 0xe);
      if (ppppuVar6 == (uint ****)0x0) {
        if (ppppuVar7 == (uint ****)0x3) goto LAB_0c538938;
        FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c538a3e:
        ppppuVar2 = &pppuStack_28;
        ppppuVar5 = unaff_r4;
LAB_0c5389fa:
        if (ppppuVar2 != ppppuVar5) {
          iVar3 = FUN_0ca4ed90(ppppuVar2,ppppuVar5,param_3);
          ppppuVar7 = (uint ****)(uint)*(ushort *)((int)param_2 + 0xe);
          if (iVar3 == 0) goto LAB_0c538a82;
          unaff_r4 = unaff_r4 + 8;
          if (ppppuVar7 == (uint ****)0x3) {
            ppppuVar6 = (uint ****)param_2[2];
            iVar10 = *param_2;
LAB_0c538996:
            if (unaff_r4 != ppppuVar6 + iVar10 * 8) {
              do {
                if ((int)((uint)uStack_1a << 0x15) < 0) {
                  uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
                  param_3 = (uint ****)(uVar4 << 0x15);
                  if ((int)param_3 < 0) goto code_r0x0c53897e;
                }
                else {
LAB_0c538916:
                  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
                }
LAB_0c538922:
                FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c53892e:
                FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c538938:
                ppppuVar6 = (uint ****)param_2[2];
                iVar10 = *param_2;
LAB_0c53893e:
                if (unaff_r4 == ppppuVar6 + iVar10 * 8) goto LAB_0c5389da;
                pppuStack_28 = (uint ***)(uint)*(byte *)param_3;
                ppppuVar7 = param_3;
                if ((uint ****)pppuStack_28 != (uint ****)0x0) {
                  do {
                    ppppuVar7 = (uint ****)((int)ppppuVar7 + 1);
                  } while (*(byte *)ppppuVar7 != 0);
                  pppuStack_28 = (uint ***)((int)ppppuVar7 - (int)param_3);
                }
                uStack_1c = 0;
                uStack_24 = 0;
                ppppuVar7 = (uint ****)0x405;
                uStack_1a = 0x405;
                unaff_r4 = ppppuVar6;
                pppuStack_20 = (uint ***)param_3;
                if (ppppuVar6 == ppppuVar6 + iVar10 * 8) break;
              } while( true );
            }
            goto LAB_0c5389a0;
          }
          goto LAB_0c538900;
        }
        goto LAB_0c5389a0;
      }
      unaff_r4 = unaff_r4 + 8;
      if (ppppuVar7 != (uint ****)0x3) goto LAB_0c538900;
      ppppuVar6 = (uint ****)param_2[2];
      iVar10 = *param_2;
    }
    pppuVar1 = (uint ***)ppuStack_38;
    if ((int)(uVar4 << 0x13) < 0) goto LAB_0c5388b4;
    ppppuVar2 = (uint ****)pppuStack_30;
    if ((uint ***)ppuStack_38 == *unaff_r4) {
LAB_0c5388ca:
      ppppuVar5 = (uint ****)unaff_r4[2];
      goto LAB_0c5388cc;
    }
LAB_0c5388be:
    unaff_r4 = unaff_r4 + 8;
  } while( true );
code_r0x0c53897e:
  ppppuVar7 = (uint ****)(uStack_1a & 0x1000);
  ppppuVar2 = (uint ****)pppuStack_20;
  if ((uStack_1a & 0x1000) == 0) {
    param_3 = (uint ****)pppuStack_28;
    if (-1 < (int)(uVar4 << 0x13)) {
      ppppuVar7 = (uint ****)*unaff_r4;
      if ((uint ****)pppuStack_28 == ppppuVar7) goto LAB_0c5389f8;
      goto LAB_0c538994;
    }
  }
  else {
    param_3 = (uint ****)(0xd - (uint)uStack_1c._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      ppppuVar7 = (uint ****)*unaff_r4;
      if (ppppuVar7 == param_3) goto LAB_0c538a46;
      goto LAB_0c538994;
    }
  }
  if ((uint ****)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)) == param_3) {
    ppppuVar5 = unaff_r4;
    if ((uStack_1a & 0x1000) == 0) goto LAB_0c5389fa;
    goto LAB_0c538a3e;
  }
LAB_0c538994:
  unaff_r4 = unaff_r4 + 8;
  goto LAB_0c538996;
LAB_0c538a46:
  ppppuVar2 = &pppuStack_28;
LAB_0c5389f8:
  ppppuVar5 = (uint ****)unaff_r4[2];
  goto LAB_0c5389fa;
LAB_0c5389a0:
  if (unaff_r4 != ppppuVar6 + iVar10 * 8) {
    if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
        ppppuVar6 = unaff_r4 + 4;
      }
      else {
        ppppuVar6 = (uint ****)unaff_r4[6];
      }
      uVar4 = func_0x0c5975d8(ppppuVar6);
      if (uVar4 < 0xb) {
        uVar8 = (int)param_1 + 1;
        *(char *)param_1 = (char)(uVar4 << 1);
        if (uVar4 != 0) goto LAB_0c538a68;
      }
      else {
        uVar9 = uVar4 + 0x10 & 0xfffffff0;
        uVar8 = FUN_0c9c1e5c(uVar9);
        *param_1 = uVar9 | 1;
        param_1[1] = uVar4;
        param_1[2] = uVar8;
LAB_0c538a68:
        uVar8 = func_0x0c595c58(uVar8,ppppuVar6,uVar4);
      }
      *(undefined1 *)(uVar8 + uVar4) = 0;
    }
    else {
LAB_0c5389da:
      *(undefined2 *)param_1 = 0;
    }
    return param_1;
  }
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c538a82:
  if (ppppuVar7 != (uint ****)0x3) goto LAB_0c538900;
  ppppuVar6 = (uint ****)param_2[2];
  iVar10 = *param_2;
  goto LAB_0c5389a0;
LAB_0c538900:
  ppppuVar6 = (uint ****)0x0;
  pppuVar1 = (uint ***)FUN_0ca3dfe4(0x2cc09220,0x43d);
  ppppuVar5 = unaff_r4;
  goto LAB_0c53890c;
}



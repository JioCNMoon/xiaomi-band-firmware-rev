// FUN_0c89ec2c @ 0xc89ec2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c89ec2c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  longlong lVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *unaff_r4;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r5;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    if (unaff_r11 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)unaff_r4[1];
      unaff_r11 = param_3;
    }
    else {
      *(undefined4 **)(unaff_r7 + 8) = param_3;
      FUN_0c688864(unaff_r11,param_2);
      puVar8 = (undefined4 *)unaff_r4[1];
      unaff_r11 = *(undefined4 **)(unaff_r7 + 8);
    }
    while( true ) {
      do {
        puVar5 = unaff_r5;
        unaff_r9 = unaff_r9 + -1;
        puVar10 = puVar5 + -1;
        *puVar10 = *unaff_r9;
        if (puVar8 == unaff_r9) {
          *(undefined4 **)(unaff_r7 + 8) = unaff_r10;
          iVar2 = *unaff_r4;
          iVar4 = *(int *)(unaff_r7 + 8);
          iVar9 = unaff_r4[3];
          unaff_r4[1] = (int)puVar10;
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r4 = (int)unaff_r11;
          unaff_r4[3] = iVar4;
          if (iVar2 != 0) {
            FUN_0c688864(iVar2,iVar9 - iVar2);
            puVar10 = (undefined4 *)unaff_r4[1];
            unaff_r8 = (undefined4 *)unaff_r4[2];
            iVar9 = extraout_r1_00;
          }
          iVar2 = unaff_r4[5];
          if (puVar10 != unaff_r8) {
            uVar3 = (uint)(iVar2 + unaff_r4[4]) >> 3;
            lVar1 = (ulonglong)FUN_0c89eac4 * (ulonglong)uVar3;
            iVar9 = (int)lVar1;
            iVar4 = puVar10[(int)((ulonglong)lVar1 >> 0x20)] +
                    (iVar2 + unaff_r4[4] +
                    (int)((ulonglong)FUN_0c89eac4 * (ulonglong)uVar3 >> 0x20) * -0x38) * 0x48;
            if (iVar4 != 0) {
              func_0x0c4c8db0(iVar4,unaff_r7 + 0x10,0x48);
              iVar2 = unaff_r4[5];
              iVar9 = extraout_r1;
            }
          }
          iVar4 = *(int *)(unaff_r7 + 0xc);
          unaff_r4[5] = iVar2 + 1;
          iVar2 = *(int *)(iVar4 + 0x10);
          uVar6 = func_0x0c4c8eb0(0,iVar9);
          *(undefined4 *)(iVar2 + 0x18) = uVar6;
          uVar6 = func_0x0c4c8eb0(0);
          iVar9 = *(int *)(iVar4 + 4);
          *(undefined4 *)(iVar2 + 0x1c) = uVar6;
          uVar6 = *(undefined4 *)(iVar9 + 0x14);
          *(undefined4 *)(iVar2 + 0x20) = uVar6;
          func_0x0c4c92f0(uVar6,1);
          func_0x0c4c80b8(*(undefined4 *)(iVar2 + 0x20),&UNK_0c95cb01);
          return *(undefined4 *)(unaff_r7 + 0xc);
        }
        unaff_r5 = puVar10;
      } while (unaff_r11 != puVar10);
      if (unaff_r10 <= unaff_r8) break;
      iVar9 = ((int)unaff_r10 - (int)unaff_r8 >> 2) + 1 >> 1;
      unaff_r5 = unaff_r11 + iVar9;
      if (unaff_r8 == unaff_r11) {
        unaff_r8 = unaff_r8 + iVar9;
      }
      else {
        *(int *)(unaff_r7 + 8) = iVar9 * 4;
        func_0x0c4c7d80(unaff_r5,unaff_r11);
        unaff_r8 = (undefined4 *)((int)unaff_r8 + *(int *)(unaff_r7 + 8));
      }
    }
    iVar9 = (int)unaff_r10 - (int)unaff_r11 >> 2;
    uVar3 = iVar9 * 2;
    if (uVar3 == 0) {
      uVar7 = 4;
      uVar3 = uVar7;
    }
    else {
      if (0x3fffffff < uVar3) {
        heapcheck();
        return 0x27;
      }
      uVar7 = uVar3 + 3 & 0xfffffffc;
      uVar3 = iVar9 << 3;
    }
    *(int *)(unaff_r7 + 8) = (int)unaff_r10 - (int)unaff_r11;
    param_3 = (undefined4 *)FUN_0c689664(uVar3);
    iVar9 = (int)unaff_r8 - (int)puVar10;
    unaff_r5 = (undefined4 *)(uVar7 + (int)param_3);
    unaff_r8 = (undefined4 *)((int)unaff_r5 + iVar9);
    param_2 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r10 = (undefined4 *)(uVar3 + (int)param_3);
    if (unaff_r5 != unaff_r8) {
      uVar3 = iVar9 - 4;
      if ((uVar3 < 0x19) || (unaff_r5 == puVar5)) {
        puVar5 = puVar5 + -2;
        puVar8 = unaff_r5;
        do {
          puVar5 = puVar5 + 1;
          puVar10 = puVar8 + 1;
          *puVar8 = *puVar5;
          puVar8 = puVar10;
        } while (unaff_r8 != puVar10);
      }
      else {
        uVar3 = (uVar3 >> 2) + 1;
        *(undefined4 **)(unaff_r7 + 4) = param_3;
        *(int **)(unaff_r7 + 8) = unaff_r4;
        puVar8 = puVar10;
        puVar5 = unaff_r5;
        do {
          uVar6 = puVar8[1];
          *puVar5 = *puVar8;
          puVar5[1] = uVar6;
          puVar5 = puVar5 + 2;
          puVar8 = puVar8 + 2;
        } while (puVar5 != unaff_r5 + (uVar3 & 0xfffffffe));
        param_3 = *(undefined4 **)(unaff_r7 + 4);
        unaff_r4 = *(int **)(unaff_r7 + 8);
        if ((uVar3 & 1) != 0) {
          unaff_r5[uVar3 & 0xfffffffe] = puVar10[uVar3 & 0xfffffffe];
        }
      }
    }
  } while( true );
}



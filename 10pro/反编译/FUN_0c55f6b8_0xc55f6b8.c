// FUN_0c55f6b8 @ 0xc55f6b8  (thumb)

void FUN_0c55f6b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  undefined4 *puVar9;
  undefined4 *in_lr;
  
  do {
    unaff_r7[6] = unaff_r6;
    unaff_r7[7] = param_3;
    unaff_r7[8] = param_1;
    uVar3 = unaff_r9[1];
    uVar4 = unaff_r9[2];
    uVar5 = unaff_r9[3];
    *in_r12 = *unaff_r9;
    in_r12[1] = uVar3;
    in_r12[2] = uVar4;
    in_r12[3] = uVar5;
    uVar3 = *in_lr;
    uVar4 = in_lr[1];
    uVar5 = in_lr[2];
    uVar6 = in_lr[3];
    unaff_r7[3] = unaff_r9 + 4;
    uVar8 = unaff_r9[4];
    *unaff_r9 = uVar3;
    unaff_r9[1] = uVar4;
    unaff_r9[2] = uVar5;
    unaff_r9[3] = uVar6;
    uVar3 = in_lr[4];
    in_r12[4] = uVar8;
    unaff_r9[4] = uVar3;
    unaff_r6 = *in_r12;
    uVar3 = in_r12[1];
    uVar4 = in_r12[2];
    uVar5 = in_r12[3];
    *in_lr = unaff_r6;
    in_lr[1] = uVar3;
    in_lr[2] = uVar4;
    in_lr[3] = uVar5;
    iVar7 = *(int *)(unaff_r11 + 4);
    in_lr[4] = uVar8;
    param_3 = unaff_r7[0xd];
    param_1 = unaff_r7[0xe];
    do {
      iVar1 = unaff_r4;
      unaff_r10 = unaff_r10 + 1;
      if (iVar7 <= unaff_r10) {
        uVar6 = *unaff_r7;
        unaff_r7[7] = param_3;
        puVar9 = (undefined4 *)unaff_r7[1];
        unaff_r7[6] = unaff_r6;
        unaff_r7[8] = param_1;
        iVar1 = iVar7 * 0x14;
        uVar3 = puVar9[1];
        uVar4 = puVar9[2];
        uVar5 = puVar9[3];
        *(undefined4 *)(iVar1 + 0x2011cd40) = *puVar9;
        *(undefined4 *)(iVar1 + 0x2011cd44) = uVar3;
        *(undefined4 *)(iVar1 + 0x2011cd48) = uVar4;
        *(undefined4 *)(iVar1 + 0x2011cd4c) = uVar5;
        *(undefined4 *)(iVar1 + 0x2011cd50) = puVar9[4];
        *(int *)(unaff_r11 + 4) = iVar7 + 1;
        iVar7 = boardctl(0x2011cd40,iVar7 * 0x14 + 0x14);
        if (iVar7 < 0) {
          FUN_0c130d20(3,0x2cbd6f94,0x2cbd6454,0x2cd36cdc);
        }
        FUN_0c55c6a4();
        FUN_0c55d548();
        FUN_0c55ce40(uVar6,1);
        return;
      }
      unaff_r4 = iVar1 + 0x14;
      uVar2 = *(uint *)(iVar1 + 0x6c);
      unaff_r7[3] = iVar1 + 0x6c;
      in_r12 = unaff_r7 + 0xc;
    } while (uVar2 < (uint)unaff_r7[2]);
    unaff_r9 = (undefined4 *)(iVar1 + 0x6c);
    in_lr = (undefined4 *)unaff_r7[1];
  } while( true );
}



// FUN_0c2aa9f0 @ 0xc2aa9f0  (thumb)

void FUN_0c2aa9f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int *piVar8;
  int *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  undefined1 unaff_r10;
  int *piVar9;
  byte *in_r12;
  byte *in_lr;
  char in_ZR;
  
  do {
    iVar3 = unaff_r7[6];
    *(undefined1 *)(param_4 + -3) = *(undefined1 *)(param_3 + unaff_r5);
    uVar1 = *(undefined1 *)(param_3 + *(int *)(iVar3 + unaff_r6 * 4));
    *(undefined1 *)(param_4 + -1) = unaff_r10;
    *(undefined1 *)(param_4 + -4) = uVar1;
    iVar3 = param_4;
    if (in_ZR != '\0') {
      piVar8 = (int *)unaff_r7[1];
      piVar9 = (int *)unaff_r7[2];
      iVar3 = unaff_r7[4];
      iVar4 = unaff_r7[5];
      unaff_r7[4] = iVar3 + -1;
      if (iVar3 + -1 == -1) {
        return;
      }
      iVar3 = *piVar9;
      iVar5 = piVar9[1];
      unaff_r7[5] = piVar9[2];
      iVar6 = *unaff_r7;
      iVar7 = *(int *)((int)piVar8 + iVar3 + iVar6);
      in_lr = (byte *)(*(int *)((int)piVar8 + unaff_r7[5] + iVar6) + -1);
      iVar3 = *piVar8;
      unaff_r8 = (byte *)(*(int *)((int)piVar8 + iVar5 + iVar6) + -1);
      unaff_r7[1] = (int)(piVar8 + 1);
      unaff_r7[2] = (int)piVar9;
      in_r12 = (byte *)(iVar7 + -1);
      unaff_r9 = (byte *)(iVar7 + unaff_r7[3]);
      unaff_r7[5] = iVar4;
    }
    param_4 = iVar3 + 4;
    in_lr = in_lr + 1;
    bVar2 = *in_lr;
    in_r12 = in_r12 + 1;
    param_3 = (uint)*in_r12 + unaff_r7[7];
    unaff_r8 = unaff_r8 + 1;
    unaff_r6 = (int)(short)(ushort)*unaff_r8;
    *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(param_3 + *(int *)(unaff_r7[5] + (uint)bVar2 * 4));
    in_ZR = unaff_r9 == in_r12;
    unaff_r5 = *(int *)(param_1 + (uint)bVar2 * 4) + *(int *)(unaff_r4 + unaff_r6 * 4) >> 0x10;
  } while( true );
}



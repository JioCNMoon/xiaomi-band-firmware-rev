// FUN_0c2da010 @ 0xc2da010  (thumb)

void FUN_0c2da010(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  int in_lr;
  
  do {
    *(undefined1 *)(param_4 + 6) = param_3;
    iVar4 = param_4 + 4;
    if (((param_2 == iVar4) || (*(undefined1 *)(param_4 + 7) = param_3, iVar4 == param_1)) ||
       (*(undefined1 *)(param_4 + 8) = param_3, iVar4 == in_r12)) break;
    *(undefined1 *)(param_4 + 9) = param_3;
    param_4 = iVar4;
  } while (iVar4 != in_lr);
  iVar4 = unaff_r4[0x74];
  if (unaff_r4[0x7a] != 0) {
    uVar1 = 0;
    do {
      while( true ) {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        *(undefined4 *)(iVar4 + 0x30) = 0;
        uVar3 = unaff_r5 - 1U & *(uint *)(iVar4 + 8);
        iVar2 = *(int *)(unaff_r6 + uVar3 * 4);
        *(int *)(iVar4 + 0x2c) = iVar2;
        if (iVar2 == 0) break;
        *(int *)(iVar2 + 0x30) = iVar4;
        *(int *)(unaff_r6 + uVar3 * 4) = iVar4;
        uVar1 = uVar1 + 1;
        iVar4 = *(int *)(iVar4 + 0x1c);
        if ((uint)unaff_r4[0x7a] <= uVar1) goto FUN_0c2da054;
      }
      *(int *)(unaff_r6 + uVar3 * 4) = iVar4;
      uVar1 = uVar1 + 1;
      iVar4 = *(int *)(iVar4 + 0x1c);
    } while (uVar1 < (uint)unaff_r4[0x7a]);
  }
FUN_0c2da054:
  FUN_0c2d1f94(*unaff_r4,unaff_r4[0x78]);
  unaff_r4[0x78] = unaff_r6;
  unaff_r4[0x79] = unaff_r5;
  return;
}



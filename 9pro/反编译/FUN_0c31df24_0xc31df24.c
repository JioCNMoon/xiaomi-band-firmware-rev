// FUN_0c31df24 @ 0xc31df24  (thumb)

void FUN_0c31df24(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *unaff_r6;
  int unaff_r7;
  char in_CY;
  
  if (in_CY != '\0') {
    uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x18) + 2);
    uVar1 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    unaff_r6[1] = uVar1;
    if (uVar1 <= param_2) {
      *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + (uVar1 & 0x3fff) * 4 + 4;
      iVar5 = FUN_0c31d800();
      if (iVar5 == 0) {
        uVar2 = *(uint *)(unaff_r7 + 0x18);
        uVar3 = *(uint *)(unaff_r7 + 0x1c);
        uVar4 = uVar3;
        if (uVar3 <= uVar2) {
          uVar4 = 0;
        }
        if (uVar2 < uVar3) {
          uVar4 = uVar4 - uVar2;
        }
        if ((*unaff_r6 & 0x3fff) * 4 == uVar4) {
          FUN_0c317d70();
        }
      }
      goto LAB_0c31df28;
    }
  }
  iVar5 = 0xe;
LAB_0c31df28:
  FUN_0c070790();
  if (iVar5 != 0xcccc) {
    FUN_0c31d8d8();
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}



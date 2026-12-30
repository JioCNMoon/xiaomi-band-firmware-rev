// FUN_0c286078 @ 0xc286078  (thumb)

void FUN_0c286078(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r7;
  bool bVar6;
  
  uVar2 = *(undefined4 *)(unaff_r4 + 0xb4);
  *(int *)(param_4 + 0x228) = unaff_r5;
  *(undefined4 *)(param_4 + 0x210) = uVar2;
  iVar1 = *(int *)(*(int *)(param_2 + 0x80) + 0x3c);
  if (iVar1 != -1) {
    *(int *)(unaff_r5 + 0x288) = iVar1;
    iVar3 = *(int *)(param_2 + 0x80);
    uVar4 = *(uint *)(iVar3 + 0x3c);
    if (uVar4 == 0) goto LAB_0c28609a;
    do {
      uVar4 = uVar4 ^ uVar4 << 0xd;
      uVar4 = uVar4 ^ uVar4 >> 0x11;
      *(uint *)(iVar3 + 0x3c) = uVar4 ^ uVar4 << 5;
      iVar3 = *(int *)(param_2 + 0x80);
      uVar4 = *(uint *)(iVar3 + 0x3c);
    } while ((int)uVar4 < 0);
  }
  iVar1 = *(int *)(unaff_r5 + 0x288);
LAB_0c28609a:
  if (iVar1 == 0) {
    uVar5 = unaff_r7 + 0xc ^ unaff_r7 + 4 ^ unaff_r7;
    uVar4 = uVar5 ^ uVar5 >> 10;
    bVar6 = uVar4 == uVar5 >> 0x14;
    if (bVar6) {
      uVar4 = 0x7384;
    }
    if (!bVar6) {
      uVar4 = uVar4 ^ uVar5 >> 0x14;
    }
    *(uint *)(unaff_r5 + 0x288) = uVar4;
  }
  return;
}



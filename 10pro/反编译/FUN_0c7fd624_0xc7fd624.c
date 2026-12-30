// FUN_0c7fd624 @ 0xc7fd624  (thumb)

void FUN_0c7fd624(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar6;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  bool bVar7;
  
  puVar5 = (undefined4 *)unaff_r4[1];
  puVar1 = (undefined4 *)(param_1 + unaff_r9);
  puVar6 = (undefined4 *)(((int)param_4 - (int)puVar5) + (int)puVar1);
  bVar7 = puVar1 != puVar6;
  if (bVar7) {
    param_4 = puVar1;
  }
  while (bVar7) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *puVar5;
    }
    param_4 = param_4 + 1;
    bVar7 = param_4 != puVar6;
    puVar5 = puVar5 + 1;
  }
  unaff_r4[1] = (int)puVar1;
  iVar2 = *unaff_r4;
  iVar3 = unaff_r4[3];
  *unaff_r4 = in_r12;
  unaff_r4[2] = (int)puVar6;
  unaff_r4[3] = unaff_r8 + in_r12;
  if (iVar2 == 0) {
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c7fd4a8;
  }
  else {
    FUN_0c688864(iVar2,iVar3 - iVar2);
    puVar6 = (undefined4 *)unaff_r4[2];
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      goto LAB_0c7fd4a8;
    }
  }
  *puVar6 = unaff_r5;
  puVar6 = (undefined4 *)unaff_r4[2];
LAB_0c7fd4a8:
  unaff_r4[2] = (int)(puVar6 + 1);
  iVar2 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar6 + 1) {
    iVar3 = ((undefined4 *)unaff_r4[1])[(uint)(unaff_r4[4] + iVar2) >> 0xc];
    uVar4 = unaff_r4[4] + iVar2 & 0xfff;
    if (iVar3 + uVar4 != 0) {
      *(char *)(iVar3 + uVar4) = (char)unaff_r4[6];
      iVar2 = unaff_r4[5];
    }
  }
  unaff_r4[5] = iVar2 + 1;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  return;
}



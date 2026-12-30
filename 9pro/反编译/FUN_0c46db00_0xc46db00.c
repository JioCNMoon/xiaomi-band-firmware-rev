// FUN_0c46db00 @ 0xc46db00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46db00(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int iVar6;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int iVar7;
  char in_ZR;
  
  *(ushort *)(unaff_r4 + 2) = (ushort)unaff_r8;
  unaff_r4[5] = unaff_r5;
  unaff_r4[6] = in_r3;
  if (in_ZR == '\0') goto LAB_0c46db2c;
  uVar3 = (unaff_r8 << 0x14) >> 0x1c;
  uVar2 = unaff_r5 & 0xffff;
  if (uVar3 == 1) {
    if ((unaff_r8 << 0x18) >> 0x1b != 4) goto LAB_0c46db6a;
    *(char *)(unaff_r6 + 0x1c) = (char)unaff_r9;
    if (uVar2 == 0) {
      uVar4 = 100;
    }
    else {
      uVar4 = unaff_r4[5];
    }
    unaff_r4[5] = uVar4;
  }
  else {
    if (uVar3 != 4) goto LAB_0c46db2c;
LAB_0c46db6a:
    if ((unaff_r8 << 0x18) >> 0x1b != 3) goto LAB_0c46db2c;
    *(undefined1 *)(unaff_r6 + 0x1c) = 1;
    if (uVar2 == 0) {
      uVar2 = 1000;
      unaff_r4[5] = 1000;
    }
    *(bool *)(unaff_r6 + 0x1d) = uVar2 < 1000;
  }
  FUN_0c3d426c();
LAB_0c46db2c:
  iVar7 = unaff_r6 + unaff_r9 * 8;
  iVar6 = *(int *)(iVar7 + 0x24);
  while( true ) {
    if (iVar6 == unaff_r6 + (unaff_r9 + 4) * 8) {
      puVar1 = (undefined4 *)FUN_0c071170(0x28);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c06b0e8(3,0x2c799ad3,_FUN_0c46dbf0,0x2c79b37a);
        FUN_0c070790();
      }
      else {
        puVar1[4] = puVar1 + 4;
        puVar1[5] = puVar1 + 4;
        puVar1[8] = 0x80000000;
        puVar5 = puVar1 + 2;
        puVar1[2] = puVar5;
        puVar1[3] = puVar5;
        *(ushort *)(puVar1 + 6) = (ushort)unaff_r8 & 0xfff8;
        *(undefined1 *)(puVar1 + 9) = 0;
        *puVar1 = *(undefined4 *)(iVar7 + 0x20);
        puVar1[1] = iVar6;
        *(undefined4 **)(*(int *)(iVar7 + 0x20) + 4) = puVar1;
        *(undefined4 **)(iVar7 + 0x20) = puVar1;
        *unaff_r4 = puVar1[2];
        unaff_r4[1] = puVar5;
        *(undefined4 **)(puVar1[2] + 4) = unaff_r4;
        puVar1[2] = unaff_r4;
      }
      return;
    }
    if ((uint)*(ushort *)(iVar6 + 0x18) == (unaff_r8 & 0xfffffff8)) break;
    iVar6 = *(int *)(iVar6 + 4);
  }
  *unaff_r4 = *(undefined4 *)(iVar6 + 8);
  unaff_r4[1] = (undefined4 *)(iVar6 + 8);
  *(undefined4 **)(*(int *)(iVar6 + 8) + 4) = unaff_r4;
  *(undefined4 **)(iVar6 + 8) = unaff_r4;
  return;
}



// FUN_0c431c38 @ 0xc431c38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c431c38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  uint unaff_r5;
  undefined4 uVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int *unaff_r8;
  int iVar7;
  int unaff_r9;
  int iVar8;
  int iVar9;
  
  FUN_0c06b0e8(6,param_2,param_3,0x2c76d93c);
  uVar4 = *(uint *)(unaff_r9 + 0xc);
  if (-unaff_r6 < (int)(uint)(uVar4 < unaff_r5)) {
    uVar1 = unaff_r5 - uVar4;
    iVar3 = unaff_r6 - (uint)(unaff_r5 < uVar4);
    if ((int)(uint)(uVar1 < 0xe10) <= iVar3) {
      *(uint *)(unaff_r7 + 0x10) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      iVar3 = FUN_0c0712b4(unaff_r7 + 0x10);
      uVar2 = FUN_0c0645e0(0x2c6d5b6e);
      FUN_0c068350(unaff_r7 + 0x18,0x3f,uVar2,*(undefined4 *)(iVar3 + 8));
      goto LAB_0c431c88;
    }
    if (iVar3 < (int)(uint)(uVar1 < 0x3c)) goto LAB_0c431e6c;
    uVar2 = FUN_0c486984(uVar1,iVar3,0x3c,0);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    uVar2 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar2);
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
  }
  else {
LAB_0c431e6c:
    uVar5 = FUN_0c0645e0(0x2c6d86c4);
    uVar2 = 0x2c64bb12;
  }
  FUN_0c068350(unaff_r7 + 0x18,0x3f,uVar2,uVar5);
LAB_0c431c88:
  vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + 0x20),unaff_r7 + 0x18);
  FUN_0c3be588(*(undefined4 *)(*unaff_r4 + 0x1c),0x4b0);
  iVar6 = *(int *)(*unaff_r4 + 0x1c);
  iVar3 = *unaff_r8;
  uVar2 = *(undefined4 *)(iVar6 + 0x10);
  iVar9 = 0;
  FUN_0c459558(iVar6,1,2);
  iVar7 = 0;
  FUN_0c06b0e8(6,0x2c76ccf3,0x2c6d9425,0x2c76db50);
  do {
    iVar8 = 0;
    do {
      uVar4 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar8 << 5;
      *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = iVar8 + iVar7 * 4 + 10;
      do {
        if ((*(uint *)(iVar3 + *(int *)(unaff_r7 + 4) * 4) & 1 << (uVar4 & 0xff)) != 0) {
          FUN_0c06b0e8(6,0x2c6d1732,0x2c6d9425,0x2c76db50);
          FUN_0c3c3d90(iVar6,uVar2,(iVar7 << 0xf) >> 0x10,
                       (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) + (short)uVar4));
          iVar9 = iVar9 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 4);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x30);
  FUN_0c06b0e8(6,_FUN_0c431e28,0x2c6d9425,0x2c76db50);
  if ((iVar9 == 1) || (uVar4 = (uint)*(byte *)(iVar3 + 0x11), uVar4 == *(byte *)(iVar3 + 0x12))) {
    uVar4 = *(byte *)(iVar3 + 0x12) - 10;
  }
  FUN_0c3be5f2(iVar6,1,uVar4);
  FUN_0c3be500(iVar6);
  if ((*(int **)(iRam200cf684 + 0xc) != (int *)0x0) &&
     (**(int **)(iRam200cf684 + 0xc) == 0x2c68da38)) {
    FUN_0c06b0e8(6,0x2c6d1781,0x2c76cd2a,0x2c76d93c);
    FUN_0c3c86a4(*(undefined4 *)(iRam200cf684 + 0xc));
  }
  uVar5 = *(undefined4 *)(*unaff_r4 + 8);
  uVar2 = FUN_0c0645e0(0x2c6d31a9);
  iVar6 = *unaff_r4;
  uVar2 = FUN_0c2a4fc4(uVar5,uVar2,&UNK_0c337099,0);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar6 + 0x24) = uVar2;
  FUN_0c1baf58(*(undefined4 *)(iVar3 + 0x24),0x144,0x50);
  uVar2 = FUN_0c3bda80(*(undefined4 *)(*unaff_r4 + 0x24));
  FUN_0c1c303a(uVar2,0xffff2750,0);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}



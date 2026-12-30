// FUN_0c61be6c @ 0xc61be6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61be6c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  byte abStack_b8 [8];
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [28];
  
  iVar7 = *(int *)(param_1 + 0x30);
  uVar1 = *(undefined1 *)(iVar7 + 0x34);
  if (*(int *)(param_1 + 0x10) == 0x124) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    FUN_0c618728();
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    auStack_50[0] = 7;
    uStack_48 = uVar2;
LAB_0c61beac:
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
    if (*(int *)(param_1 + 0x10) == 0x3d) {
      FUN_0c618728(param_1);
      puVar6 = *(undefined4 **)(param_2 + 0x18);
      uStack_68 = *puVar6;
      uStack_64 = puVar6[1];
      uStack_60 = puVar6[2];
      uStack_5c = puVar6[3];
      uStack_58 = puVar6[4];
      uStack_54 = puVar6[5];
      FUN_0c60fe8c(iVar7,&uStack_68,auStack_50);
      FUN_0c61bab4(param_1,auStack_38,0);
      FUN_0c60f640(iVar7,&uStack_68,auStack_38);
      *(undefined1 *)(iVar7 + 0x34) = uVar1;
      return;
    }
    FUN_0c619dec(param_1,0x3d);
  }
  else {
    FUN_0c618728();
    FUN_0c61bab4(param_1,auStack_50,0);
    FUN_0c60f2a8(*(undefined4 *)(param_1 + 0x30),auStack_50);
    if (*(int *)(param_1 + 0x10) == 0x5d) {
      FUN_0c618728(param_1);
      goto LAB_0c61beac;
    }
  }
  uVar11 = FUN_0c619dec(param_1,0x5d);
  puVar8 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  iVar9 = *(int *)(iVar7 + 0x30);
  iVar10 = *(int *)(iVar7 + 4);
  uVar2 = FUN_0c60db1c(iVar9,0x13,0,0,0,0);
  FUN_0c60d9bc(iVar9,0);
  *(uint *)(puVar8 + 8) = (uint)*(byte *)(iVar9 + 0x34);
  *(undefined8 *)(puVar8 + 0x10) = 0xffffffffffffffff;
  *puVar8 = 8;
  uStack_9c = 0;
  iStack_98 = 0;
  iStack_94 = 0;
  puStack_a0 = puVar8;
  FUN_0c60dd2c(iVar9,1);
  uStack_a8 = 0xffffffffffffffff;
  abStack_b8[0] = 0;
  uStack_b0 = 0;
  if (*(int *)(iVar7 + 0x10) != 0x7b) {
LAB_0c61c0c0:
    FUN_0c619dec(iVar7,0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    FUN_0c618728(iVar7);
    iVar5 = *(int *)(iVar7 + 0x10);
    if (iVar5 == 0x7d) goto LAB_0c61c014;
    if (abStack_b8[0] != 0) {
      FUN_0c60e6d4(iVar9,abStack_b8);
      abStack_b8[0] = 0;
      if (iStack_94 == 0x32) {
        FUN_0c6112b4(iVar9,*(undefined4 *)(puStack_a0 + 8),iStack_98);
        iStack_98 = iStack_98 + iStack_94;
        iStack_94 = 0;
      }
      iVar5 = *(int *)(iVar7 + 0x10);
    }
    if ((iVar5 == 0x5b) || ((iVar5 == 0x124 && (iVar5 = FUN_0c61875c(iVar7), iVar5 == 0x3d)))) {
      FUN_0c61be6c(iVar7,abStack_b8);
    }
    else {
      FUN_0c61bab4(iVar7,abStack_b8,0);
      iStack_94 = iStack_94 + 1;
    }
    iVar5 = *(int *)(iVar7 + 0x10);
  } while ((iVar5 == 0x2c) || (iVar5 == 0x3b));
  if (iVar5 != 0x7d) {
    if (iVar10 == *(int *)(iVar7 + 4)) {
      FUN_0c619dec(iVar7,0x7d);
      goto LAB_0c61c0c0;
    }
    puVar8 = *(undefined1 **)(iVar7 + 0x34);
    uVar3 = FUN_0c616d18(iVar7,0x7d);
    uVar4 = FUN_0c616d18(iVar7,0x7b);
    uVar3 = FUN_0c619a44(puVar8,0x2cc05278,uVar3,uVar4,iVar10);
    FUN_0c61865c(iVar7,uVar3);
  }
LAB_0c61c014:
  FUN_0c618728(iVar7);
  if (iStack_94 != 0) {
    if (abStack_b8[0] - 0x12 < 2) {
      FUN_0c60e3fc(iVar9,abStack_b8,0xffffffff);
      FUN_0c6112b4(iVar9,*(undefined4 *)(puStack_a0 + 8),iStack_98,0xffffffff);
      iStack_98 = iStack_98 + -1;
    }
    else {
      if (abStack_b8[0] != 0) {
        FUN_0c60e6d4(iVar9,abStack_b8);
      }
      FUN_0c6112b4(iVar9,*(undefined4 *)(puStack_a0 + 8),iStack_98,iStack_94);
    }
    iStack_98 = iStack_98 + iStack_94;
  }
  FUN_0c611254(iVar9,uVar2,*(undefined4 *)(puVar8 + 8),iStack_98,uStack_9c);
  return;
}



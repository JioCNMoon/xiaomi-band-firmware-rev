// FUN_0c1b0118 @ 0xc1b0118  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1b0118(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte abStack_50 [8];
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 4);
  uVar1 = FUN_0c1a1d48(iVar5,0x13,0,0,0,0);
  FUN_0c1a1be4(iVar5,0);
  *(uint *)(param_2 + 8) = (uint)*(byte *)(iVar5 + 0x34);
  *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
  *param_2 = 8;
  uStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  puStack_38 = param_2;
  FUN_0c1a1f58(iVar5,1);
  uStack_40 = 0xffffffffffffffff;
  abStack_50[0] = 0;
  uStack_48 = 0;
  if (*(int *)(param_1 + 0x10) != 0x7b) {
LAB_0c1b02a8:
    FUN_0c1adfcc(param_1,0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    FUN_0c1ac8b4(param_1);
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 == 0x7d) goto LAB_0c1b01fc;
    if (abStack_50[0] != 0) {
      FUN_0c1a28fc(iVar5,abStack_50);
      abStack_50[0] = 0;
      if (iStack_2c == 0x32) {
        FUN_0c1a54a0(iVar5,*(undefined4 *)(puStack_38 + 8),iStack_30);
        iStack_30 = iStack_30 + iStack_2c;
        iStack_2c = 0;
      }
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if ((iVar4 == 0x5b) || ((iVar4 == 0x124 && (iVar4 = FUN_0c1ac8e8(param_1), iVar4 == 0x3d)))) {
      FUN_0c1b0050(param_1,abStack_50);
    }
    else {
      FUN_0c1afc98(param_1,abStack_50,0);
      iStack_2c = iStack_2c + 1;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  } while ((iVar4 == 0x2c) || (iVar4 == 0x3b));
  if (iVar4 != 0x7d) {
    if (iVar6 == *(int *)(param_1 + 4)) {
      FUN_0c1adfcc(param_1,0x7d);
      goto LAB_0c1b02a8;
    }
    param_2 = *(undefined1 **)(param_1 + 0x34);
    uVar2 = FUN_0c1aae90(param_1,0x7d);
    uVar3 = FUN_0c1aae90(param_1,0x7b);
    uVar2 = FUN_0c1adc20(param_2,0x2cbbd630,uVar2,uVar3,iVar6);
    FUN_0c1ac7e8(param_1,uVar2);
  }
LAB_0c1b01fc:
  FUN_0c1ac8b4(param_1);
  if (iStack_2c != 0) {
    if (abStack_50[0] - 0x12 < 2) {
      FUN_0c1a2624(iVar5,abStack_50,0xffffffff);
      FUN_0c1a54a0(iVar5,*(undefined4 *)(puStack_38 + 8),iStack_30,0xffffffff);
      iStack_30 = iStack_30 + -1;
    }
    else {
      if (abStack_50[0] != 0) {
        FUN_0c1a28fc(iVar5,abStack_50);
      }
      FUN_0c1a54a0(iVar5,*(undefined4 *)(puStack_38 + 8),iStack_30,iStack_2c);
    }
    iStack_30 = iStack_30 + iStack_2c;
  }
  FUN_0c1a5440(iVar5,uVar1,*(undefined4 *)(param_2 + 8),iStack_30,uStack_34);
  return;
}



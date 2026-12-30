// FUN_0c4bed96 @ 0xc4bed96  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bed96(void)

{
  bool bVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  bVar3 = FUN_0c4ba58c();
  uVar9 = (uint)bVar3;
  if (unaff_r8 == 6) {
    uVar4 = FUN_0c4f81a4();
    if (uVar9 == 1) {
      uVar4 = FUN_0c4f8010();
    }
    piVar5 = (int *)FUN_0c4f7e08(uVar4,0x3a);
    puVar2 = _FUN_0c4bef20;
    if (piVar5 != (int *)0x0) {
      *(undefined2 *)(unaff_r7 + 0x22) = 1;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      uVar6 = FUN_0c4f7af4(piVar5,*piVar5,4);
      *(undefined4 *)(puVar2 + 4) = uVar6;
      iVar8 = *piVar5;
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      if (iVar8 == 2) {
LAB_0c4beeee:
        *puVar2 = (char)iVar8;
      }
      else if (iVar8 == 0x32) {
        *puVar2 = 3;
      }
      else {
        if (iVar8 == 1) goto LAB_0c4beeee;
        *(undefined2 *)(unaff_r7 + 0x22) = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        FUN_0c130d20(3,0x2cbb1998,0x2cb7aa24,0x2cd26d44);
      }
      *(undefined1 **)(unaff_r7 + 0x24) = puVar2;
      FUN_0c130d20(6,0x2cbb19b8,0x2cb7aa24,0x2cd26d44);
    }
    FUN_0c4f75d8(uVar4);
    if (unaff_r5 == 0) {
      cRam200d4905 = '\x01';
      iVar8 = FUN_0c4cd81c(6);
    }
    else {
      iVar8 = FUN_0c4cd81c(6);
    }
    bVar1 = uVar9 - 2 < 3;
    iVar7 = FUN_0c4dceb0();
    if (iVar7 != 0) {
      cRam200d4905 = '\0';
      FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
      goto LAB_0c4bed10;
    }
  }
  else if (unaff_r5 == 0) {
    cRam200d4905 = '\x01';
    iVar8 = FUN_0c4cd81c();
    if (uVar9 - 2 < 3) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = uVar9 - 2 < 3;
    iVar8 = FUN_0c4cd81c();
  }
  FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
  if ((!bVar1) && ((iVar8 == 0 || ((unaff_r5 != 0 && (cRam200d4905 != '\0')))))) {
    FUN_0c130d20(6,0x2cbb1a1c,0x2cb7aa24,0x2cd26d44);
    return;
  }
LAB_0c4bed10:
  FUN_0c4be328(0x1a,0x14,unaff_r7 + 8,0xb8);
  return;
}



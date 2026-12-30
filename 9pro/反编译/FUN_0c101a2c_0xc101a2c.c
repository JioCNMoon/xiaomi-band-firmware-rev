// FUN_0c101a2c @ 0xc101a2c  (thumb)

void FUN_0c101a2c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  uint uVar5;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar6;
  
  iVar3 = unaff_r11 + param_4 * 0x10;
  *(int *)(unaff_r7 + 0x20) = iVar3;
  uVar5 = unaff_r4 >> 0x18;
  if (*(char *)(iVar3 + 8) == 'E') {
    iVar3 = *(int *)(unaff_r11 + param_3);
    uVar2 = (uVar5 != 0) - 1;
    bVar6 = *(uint *)(iVar3 + 8) <= uVar5 - 1;
    if (uVar2 == 0 && bVar6 <= uVar2) {
      puVar1 = (undefined4 *)(*(int *)(iVar3 + 0xc) + (uVar5 + 0xfffffff) * 0x10);
    }
    else {
      puVar1 = (undefined4 *)FUN_0c0f7ba8(iVar3,uVar2 - !bVar6,uVar5);
    }
    if ((*(byte *)(puVar1 + 2) & 0xf) != 0) {
      uVar4 = puVar1[1];
      *unaff_r8 = *puVar1;
      unaff_r8[1] = uVar4;
      *(undefined1 *)(unaff_r8 + 2) = *(undefined1 *)(puVar1 + 2);
      goto LAB_0c101a74;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined1 *)(unaff_r7 + 0x60) = 3;
  *(uint **)(unaff_r9 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0xc) = *(undefined4 *)(unaff_r9 + 4);
  *(uint *)(unaff_r7 + 0x58) = uVar5;
  FUN_0c0ff0a8();
  unaff_r10 = *(int *)(unaff_r9 + 0x14);
LAB_0c101a74:
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c101a9e */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}



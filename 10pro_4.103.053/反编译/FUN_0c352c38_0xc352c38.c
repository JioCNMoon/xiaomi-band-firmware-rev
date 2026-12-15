// FUN_0c352c38 @ 0xc352c38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c352c38(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 in_cr2;
  undefined8 uVar6;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined1 *puStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c27e970(*(undefined4 *)(param_1 + 0x40),param_1 + 0x44,0xc3529fd);
  if (iVar1 != 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 == 0) {
      return 0;
    }
    puStack_20 = (undefined1 *)iVar1;
    iVar1 = FUN_0ca4ef40(3,0,0x2cbfb894,0x2cd9fcc0);
    return iVar1;
  }
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    puStack_20 = *(undefined1 **)(param_1 + 0x40);
    iStack_1c = param_1 + 0x44;
    FUN_0ca4ef40(7,0,0x2cbfb8c0,0x2cd9fcc0);
  }
  piVar2 = (int *)FUN_0c27b8c0();
  iVar1 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    uVar3 = FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
    coprocessor_storelong(0xc,in_cr2,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc352b55;
  piVar2[3] = param_1;
  FUN_0c2799f4(iVar1 + 0x8c);
  iVar4 = *(int *)(iVar1 + 0xd0);
  *piVar2 = iVar1 + 0xcc;
  piVar2[1] = iVar4;
  **(int **)(iVar1 + 0xd0) = (int)piVar2;
  *(int **)(iVar1 + 0xd0) = piVar2;
  FUN_0c279a10(iVar1 + 0x8c);
  FUN_0c27ea2c(iVar1 + 0x44);
  FUN_0c278684(*(undefined4 *)(param_1 + 0x40),0);
  *(undefined1 *)(param_1 + 200) = 0;
  FUN_0c27b90c(*(undefined4 *)(param_1 + 0x40));
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    puStack_20 = (undefined1 *)0x2cd9fcc0;
    FUN_0ca4ef40(7,0,0x2cbfb8e8);
  }
  iVar1 = FUN_0ca46318(param_1 + 0xb8);
  if (iVar1 == 0) {
    return 0;
  }
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar3 = (undefined4)uVar6;
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = unaff_r4;
  do {
    iVar1 = FUN_0ca46250(uVar3);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  uVar5 = 0xc279b65;
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = uVar3;
  uStack_28 = uVar3;
  puStack_20 = &stack0xffffffe8;
  iStack_1c = uVar5;
  iVar1 = FUN_0ca450f4(auStack_30);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144(auStack_30,2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca452c0((int)uVar6,auStack_30), iVar1 == 0)) {
    iVar1 = FUN_0ca45118(auStack_30);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar6);
  }
  FUN_0ca45118(auStack_30);
  return -iVar1;
}



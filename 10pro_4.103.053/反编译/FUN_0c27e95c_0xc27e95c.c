// FUN_0c27e95c @ 0xc27e95c  (thumb)

int FUN_0c27e95c(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar5 = 0;
  uVar6 = FUN_0ca3dfe4(0x2cbe5dc0,0x88);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)(byte)(&stack0xfffffff8)[(int)uVar6];
  uStack_28 = uRam2cd93d44;
  uStack_24 = uRam2cd93d48;
  if (*(int *)(uVar1 + 0x140) == -1) {
    iVar3 = FUN_0c27ef60(&uStack_28,0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_0c278e48(uVar1 + 0x11c,0xc27e951,uStack_28);
    FUN_0c278e90(uVar1,uVar1 + 0x11c,1);
    *(undefined4 *)(uVar1 + 0x144) = uStack_24;
  }
  *(uint *)(iVar4 + 0x10) = uVar1 + 8;
  *(undefined4 *)(iVar4 + 0x30) = 8;
  *(uint *)(iVar4 + 4) = uVar1;
  *(undefined1 *)(iVar4 + 8) = 1;
  piVar2 = *(int **)(uVar1 + 0xc);
  *(int **)(iVar4 + 0x14) = piVar2;
  *piVar2 = iVar4 + 0x10;
  *(int *)(uVar1 + 0xc) = iVar4 + 0x10;
  *(undefined4 *)(iVar4 + 0x28) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  *(undefined4 *)(iVar4 + 0x34) = uVar5;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(uint *)(iVar4 + 0x38) = uVar1 + 0x110;
  piVar2 = *(int **)(uVar1 + 0x114);
  *(int **)(iVar4 + 0x3c) = piVar2;
  *piVar2 = iVar4 + 0x38;
  *(int *)(uVar1 + 0x114) = iVar4 + 0x38;
  uVar1 = *(uint *)(iVar4 + 0x30);
  if ((-1 < (int)(uVar1 << 0x1d)) && (*(uint *)(iVar4 + 0x30) = uVar1 | 4, (int)(uVar1 << 0x1c) < 0)
     ) {
    *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(*(int *)(iVar4 + 4) + 4) + 1;
  }
  return 0;
}



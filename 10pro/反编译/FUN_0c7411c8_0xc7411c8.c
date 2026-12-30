// FUN_0c7411c8 @ 0xc7411c8  (thumb)

void FUN_0c7411c8(undefined4 param_1,int param_2)

{
  short *psVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined2 unaff_r9;
  
  do {
    psVar1 = (short *)(param_2 + 4);
    param_2 = *(int *)(unaff_r4 + -8);
    if (*psVar1 == *(short *)(unaff_r5 + 0x74)) {
      FUN_0c740fe8();
    }
    unaff_r4 = param_2;
  } while (param_2 != 0);
  if (*(char *)(unaff_r5 + 0x78) < '\0') {
    if ((int)((uint)*(byte *)(unaff_r8 + 0x2b) << 0x1f) < 0) {
      FUN_0c779b24();
    }
    else {
      uVar2 = *(undefined2 *)(unaff_r5 + 0x70);
      puVar5 = (undefined2 *)FUN_0c72ac14(0x10);
      *(undefined **)(puVar5 + 4) = &UNK_0c802a6d;
      uVar3 = *(undefined2 *)(unaff_r8 + 0x26);
      *puVar5 = uVar2;
      puVar5[6] = uVar3;
      *(undefined1 *)(puVar5 + 7) = 2;
      *(undefined1 *)(puVar5 + 2) = 2;
      CharWidth();
    }
  }
  EndKernData(*(undefined4 *)(unaff_r8 + 8));
  puVar4 = (undefined4 *)ctrl_data_init(0xc);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  uVar6 = *(undefined4 *)(unaff_r8 + 0x14);
  puVar4[1] = *(undefined4 *)(unaff_r8 + 0x10);
  puVar4[2] = uVar6;
  uVar2 = *(undefined2 *)(unaff_r5 + 0x74);
  *(undefined2 *)((int)puVar4 + 2) = unaff_r9;
  *(undefined2 *)puVar4 = uVar2;
  (**(code **)(unaff_r5 + 0x14))(6);
  status_init(unaff_r5 + -8);
  return;
}



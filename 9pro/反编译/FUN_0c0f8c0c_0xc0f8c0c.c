// FUN_0c0f8c0c @ 0xc0f8c0c  (thumb)

void FUN_0c0f8c0c(undefined4 param_1,undefined4 param_2,byte param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_r4;
  int unaff_r5;
  byte bVar7;
  int *unaff_r7;
  undefined4 uVar8;
  
  if (*(byte *)(unaff_r5 + 0x4d) - 3 < 4) {
    *(byte *)(param_4 + 5) = param_3 & 0xc0 | *(byte *)(unaff_r5 + 0x4c) & 0x18;
  }
  bVar7 = *(byte *)(param_4 + 4) | 0x40;
  *unaff_r7 = param_4;
  *(byte *)(unaff_r7 + 2) = bVar7;
  puVar3 = (undefined4 *)FUN_0c0fe956();
  if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
    uVar1 = *(undefined1 *)(unaff_r5 + 0x51);
    uVar2 = *(undefined1 *)(unaff_r4 + 7);
    *(undefined1 *)(unaff_r4 + 7) = 0;
    *(undefined1 *)(unaff_r5 + 0x51) = 0;
    puVar5 = *(undefined4 **)(unaff_r4 + 0xc);
    *(undefined4 **)(unaff_r4 + 0xc) = puVar5 + 4;
    uVar8 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar8;
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar3 + 2);
    piVar6 = *(int **)(unaff_r4 + 0xc);
    *(int **)(unaff_r4 + 0xc) = piVar6 + 4;
    iVar4 = unaff_r7[1];
    *piVar6 = *unaff_r7;
    piVar6[1] = iVar4;
    *(byte *)(piVar6 + 2) = bVar7;
    *(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) | 0x40;
    iVar4 = FUN_0c0f8b98();
    *(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) & 0xffbf;
    *(undefined1 *)(unaff_r4 + 7) = uVar2;
    *(undefined1 *)(unaff_r5 + 0x51) = uVar1;
    if (iVar4 != 0) {
      FUN_0c0f8048();
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x10;
    }
  }
  return;
}



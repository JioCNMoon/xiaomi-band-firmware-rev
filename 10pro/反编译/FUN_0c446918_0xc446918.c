// FUN_0c446918 @ 0xc446918  (thumb)

void FUN_0c446918(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined8 *unaff_r6;
  int unaff_r8;
  undefined4 in_r12;
  undefined8 in_d7;
  
  *unaff_r6 = in_d7;
  *(short *)(unaff_r6 + 1) = (short)unaff_r4;
  *(undefined4 *)((int)unaff_r6 + 0xc) = in_r12;
  *unaff_r5 = unaff_r4;
  FUN_0c130d20(6,0x2cb97218,0x2cb9720c,0x2cd1f08c);
  if (*(short *)(unaff_r8 + 8) != 0) {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar4 * 0x20);
      *(undefined1 *)(*(int *)((int)unaff_r6 + 0xc) + iVar4 * 0x20 + 0x10) =
           *(undefined1 *)(puVar5 + 4);
      uVar1 = puVar5[7];
      iVar2 = *(int *)((int)unaff_r6 + 0xc) + iVar4 * 0x20;
      *(undefined4 *)(iVar2 + 0x18) = puVar5[6];
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      uVar1 = puVar5[1];
      puVar3 = (undefined4 *)(*(int *)((int)unaff_r6 + 0xc) + iVar4 * 0x20);
      *puVar3 = *puVar5;
      puVar3[1] = uVar1;
      iVar2 = *(int *)((int)unaff_r6 + 0xc);
      uVar1 = FUN_0c1306b4(puVar5[2]);
      *(undefined4 *)(iVar2 + iVar4 * 0x20 + 8) = uVar1;
      *(undefined4 *)(*(int *)((int)unaff_r6 + 0xc) + iVar4 * 0x20 + 0xc) = puVar5[3];
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(unaff_r8 + 8));
  }
  return;
}



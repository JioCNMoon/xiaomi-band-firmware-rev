// FUN_0c585784 @ 0xc585784  (thumb)

void FUN_0c585784(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar6 = *param_1;
  fVar8 = *(float *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar8 < 65535.0) << 0x1f)) {
    fVar8 = 0.0;
  }
  param_1[1] = (int)fVar8;
  uVar5 = *(int *)((int)param_1 + 0x15) + param_1[0x37];
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x6f4);
  *(byte *)(param_1 + 4) =
       *(byte *)(param_1 + 4) & 0x7f |
       (byte)((*(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x705) & 1) << 7);
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x706);
  *(int *)((int)param_1 + 0x11) = param_1[0x39];
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x80 | bVar1 & 0x7f;
  cVar4 = *(char *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x705);
  if (cVar4 == '\0') {
    param_1[0x37] = uVar5;
    param_1[0x38] = param_1[0x38] + param_1[0x39];
    cVar4 = *(char *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x705);
  }
  if (cVar4 == '\x01') {
    param_1[0x37] = 0;
    param_1[0x38] = 0;
  }
  if (uVar5 != 0) {
    uVar9 = FUN_0ca9d318();
    uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40420000);
    uVar10 = FUN_0ca9d318(uVar5);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca9d9bc();
    uVar5 = (uint)uVar2;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar5;
  iVar6 = FUN_0c556cc4((int)param_1 + *(int *)(iVar6 + -0xc) + 4,param_1 + 1,0x17);
  if (iVar6 != 0x17) {
    uVar7 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar7,*puVar3);
  }
  param_1[0x39] = 0;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



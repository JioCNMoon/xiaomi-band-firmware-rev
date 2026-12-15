// FUN_0c5858cc @ 0xc5858cc  (thumb)

void FUN_0c5858cc(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar9 = *(int *)(*param_1 + -0x4c);
  FUN_0c58e5e0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9);
  iVar7 = *(int *)((int)param_1 + iVar9);
  fVar10 = *(float *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x6f0);
  if (-1 < (int)((uint)(fVar10 < 65535.0) << 0x1f)) {
    fVar10 = 0.0;
  }
  *(float *)((int)param_1 + iVar9 + 4) = fVar10;
  uVar6 = *(int *)((int)param_1 + iVar9 + 0x15) + *(int *)((int)param_1 + iVar9 + 0xdc);
  iVar4 = *(int *)((int)param_1 + iVar9 + 0xe4);
  *(undefined4 *)((int)param_1 + iVar9 + 0xc) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x6f4);
  *(byte *)((int)param_1 + iVar9 + 0x10) =
       *(byte *)((int)param_1 + iVar9 + 0x10) & 0x7f |
       (byte)((*(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x705) & 1) << 7);
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x706);
  *(int *)((int)param_1 + iVar9 + 0x11) = iVar4;
  *(byte *)((int)param_1 + iVar9 + 0x10) =
       *(byte *)((int)param_1 + iVar9 + 0x10) & 0x80 | bVar1 & 0x7f;
  cVar5 = *(char *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x705);
  if (cVar5 == '\0') {
    *(uint *)((int)param_1 + iVar9 + 0xdc) = uVar6;
    *(int *)((int)param_1 + iVar9 + 0xe0) = *(int *)((int)param_1 + iVar9 + 0xe0) + iVar4;
    cVar5 = *(char *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x705);
  }
  if (cVar5 == '\x01') {
    *(undefined4 *)((int)param_1 + iVar9 + 0xdc) = 0;
    *(undefined4 *)((int)param_1 + iVar9 + 0xe0) = 0;
  }
  if (uVar6 != 0) {
    uVar11 = FUN_0ca9d318();
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40420000);
    uVar12 = FUN_0ca9d318(uVar6);
    uVar11 = norflash_calib_magic_word_valid_4
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca9d9bc();
    uVar6 = (uint)uVar2;
  }
  *(short *)((int)param_1 + iVar9 + 0x19) = (short)uVar6;
  iVar7 = FUN_0c556cc4((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 4,(int)param_1 + iVar9 + 4,
                       0x17);
  if (iVar7 != 0x17) {
    uVar8 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar8,*puVar3);
  }
  *(undefined4 *)((int)param_1 + iVar9 + 0xe4) = 0;
  *(undefined4 *)((int)param_1 + iVar9 + 8) = 0;
  *(undefined1 *)((int)param_1 + iVar9 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + iVar9 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + iVar9 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + iVar9 + 0x18) = 0;
  return;
}



// FUN_0c585678 @ 0xc585678  (thumb)

void FUN_0c585678(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar5 = *param_1;
  fVar6 = *(float *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar6 < 65535.0) << 0x1f)) {
    fVar6 = 0.0;
  }
  param_1[1] = (int)fVar6;
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x6f4);
  *(byte *)(param_1 + 4) =
       *(byte *)(param_1 + 4) & 0x7f |
       (byte)((*(byte *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x705) & 1) << 7);
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x706);
  *(int *)((int)param_1 + 0x11) = param_1[0x39];
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x80 | bVar1 & 0x7f;
  *(int *)((int)param_1 + 0x15) = param_1[2];
  iVar4 = param_1[0x37] + param_1[2];
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar7 = FUN_0ca9d318(param_1[0x39] + param_1[0x38]);
    uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40420000);
    uVar8 = FUN_0ca9d318(iVar4);
    uVar7 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca9d9bc();
  }
  *(undefined2 *)((int)param_1 + 0x19) = uVar2;
  iVar5 = *(int *)(iVar5 + -0xc) + (int)param_1;
  iVar5 = FUN_0ca28c08(*(undefined4 *)(iVar5 + 8),param_1 + 1,0x17,iVar5,
                       *(undefined8 *)(iVar5 + 0x6e8));
  if (iVar5 != 0x17) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar3);
  }
  return;
}



// FUN_0c58be68 @ 0xc58be68  (thumb)

void FUN_0c58be68(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(int *)(param_1 + 0x7f9) = *(int *)(param_1 + 0x8f4);
  uVar3 = *(int *)(param_1 + 0x8f4) + *(int *)(param_1 + 0x8fc);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | *(char *)(param_1 + 0x705) << 7;
  *(int *)(param_1 + 0x7fd) = *(int *)(param_1 + 0x7f0);
  if (uVar3 != 0) {
    fVar4 = ((float)(uint)(*(int *)(param_1 + 0x8f8) + *(int *)(param_1 + 0x7f0)) * 1000.0) /
            (float)uVar3;
    uVar3 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
  }
  *(short *)(param_1 + 0x801) = (short)uVar3;
  iVar1 = FUN_0ca28c08(*(undefined4 *)(param_1 + 8),param_1 + 0x7f0,0x13,param_1 + 0x6f0,
                       *(undefined8 *)(param_1 + 0x6e8));
  if (iVar1 != 0x13) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar2);
  }
  return;
}



// FUN_0c58cf00 @ 0xc58cf00  (thumb)

void FUN_0c58cf00(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  
  iVar1 = *param_1;
  fVar6 = *(float *)((int)param_1 + *(int *)(iVar1 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar6 < 65535.0) << 0x1f)) {
    fVar6 = 0.0;
  }
  *(float *)((int)param_1 + 5) = fVar6;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar1 + -0xc) + 0x6f4);
  iVar3 = *(int *)((int)param_1 + *(int *)(iVar1 + -0xc) + 0x6e4);
  bVar5 = iVar3 == 0x2c6;
  if (bVar5) {
    iVar3 = 1;
  }
  if (bVar5) {
    *(char *)(param_1 + 1) = (char)iVar3;
  }
  uVar4 = *(uint *)((int)param_1 + 0x11);
  *(int *)((int)param_1 + 0x15) = param_1[0x62];
  if (uVar4 != 0) {
    fVar6 = ((float)(uint)param_1[0x62] * 3.6 * 10.0) / (float)uVar4;
    uVar4 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar4;
  iVar1 = *(int *)(iVar1 + -0xc) + (int)param_1;
  iVar1 = FUN_0ca28c08(*(undefined4 *)(iVar1 + 8),param_1 + 1,0x1a,iVar1,
                       *(undefined8 *)(iVar1 + 0x6e8));
  if (iVar1 != 0x1a) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar2);
  }
  return;
}



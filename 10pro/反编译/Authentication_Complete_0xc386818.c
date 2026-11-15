// Authentication_Complete @ 0xc386818  (FUN_0c3a2658)

void Authentication_Complete(int *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  
  iVar6 = *param_1;
  fVar7 = *(float *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar7 < 65535.0) << 0x1f)) {
    fVar7 = 0.0;
  }
  param_1[1] = (int)fVar7;
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x66c);
  bVar2 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x67d) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar2;
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x67e);
  *(int *)((int)param_1 + 0x11) = param_1[0x31];
  *(byte *)(param_1 + 4) = bVar2 | bVar1 & 0x7f;
  *(int *)((int)param_1 + 0x15) = param_1[2];
  uVar4 = *(uint *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x710);
  if (uVar4 != 0) {
    uVar8 = func_0x0c67ddfc(((float)*(uint *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x714) * 36.0)
                            / (float)uVar4);
    func_0x0c67db40((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    uVar3 = func_0x0c67e45c();
    uVar4 = (uint)uVar3;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar4;
  iVar6 = *(int *)(iVar6 + -0xc) + (int)param_1;
  iVar6 = func_0x0c1110fc(*(undefined4 *)(iVar6 + 0xc),param_1 + 1,0x17,iVar6,
                          *(undefined8 *)(iVar6 + 0x660));
  if (iVar6 != 0x17) {
    puVar5 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar5);
  }
  return;
}



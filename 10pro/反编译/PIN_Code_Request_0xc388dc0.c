// PIN_Code_Request @ 0xc388dc0  (FUN_0c3a2658)

void PIN_Code_Request(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  iVar3 = *param_1;
  fVar5 = *(float *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar5 < 65535.0) << 0x1f)) {
    fVar5 = 0.0;
  }
  param_1[1] = (int)fVar5;
  uVar4 = param_1[0xcf];
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x66c);
  bVar1 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x67d) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar1;
  *(byte *)(param_1 + 4) = bVar1 | *(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x67e) & 0x7f;
  if (uVar4 < 10) {
    uVar4 = (uint)((ulonglong)(uVar4 + 5) * 0xcccccccd >> 0x20);
  }
  else {
    uVar4 = (uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20);
  }
  *(uint *)((int)param_1 + 0x11) = uVar4 >> 3;
  uVar4 = *(uint *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x714);
  if (uVar4 != 0) {
    fVar5 = ((float)*(uint *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x710) * 1000.0) /
            (float)uVar4;
    uVar4 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
  }
  *(short *)((int)param_1 + 0x1d) = (short)uVar4;
  iVar3 = *(int *)(iVar3 + -0xc) + (int)param_1;
  iVar3 = func_0x0c1110fc(*(undefined4 *)(iVar3 + 0xc),param_1 + 1,0x1b,iVar3,
                          *(undefined8 *)(iVar3 + 0x660));
  if (iVar3 != 0x1b) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar2);
  }
  return;
}



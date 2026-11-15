// Data_Buffer_Overflow @ 0xc38960c  (FUN_0c3a2658)

void Data_Buffer_Overflow(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  iVar2 = *param_1;
  fVar5 = *(float *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar5 < 65535.0) << 0x1f)) {
    fVar5 = 0.0;
  }
  param_1[1] = (int)fVar5;
  uVar4 = param_1[0xcf];
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x66c);
  bVar1 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x67d) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar1;
  *(byte *)(param_1 + 4) = bVar1 | *(byte *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x67e) & 0x7f;
  if (uVar4 < 10) {
    *(uint *)((int)param_1 + 0x11) = (uVar4 + 5) / 10;
    iVar2 = *(int *)(iVar2 + -0xc);
  }
  else {
    *(uint *)((int)param_1 + 0x11) = uVar4 / 10;
    iVar2 = *(int *)(iVar2 + -0xc);
  }
  iVar2 = iVar2 + (int)param_1;
  if (param_3 == 0) {
    func_0x0c130d20(6,0x2cb75ba0,0x2cb71b50,*(undefined1 *)(iVar2 + 0x67d),
                    *(undefined4 *)((int)param_1 + 0x15),param_1[0xd1]);
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar3 + -0xc) + (int)param_1;
    if (*(char *)(iVar2 + 0x67d) == '\0') {
      param_1[0xd1] = param_1[0xd1] + *(int *)((int)param_1 + 0x15);
      param_1[0xd2] = param_1[0xd2] + *(int *)((int)param_1 + 0x11);
      iVar2 = *(int *)(iVar3 + -0xc) + (int)param_1;
    }
    else if (*(char *)(iVar2 + 0x67d) == '\x01') {
      param_1[0xd1] = 0;
      param_1[0xd2] = 0;
      iVar2 = *(int *)(iVar3 + -0xc) + (int)param_1;
    }
  }
  uVar4 = *(uint *)(iVar2 + 0x714);
  if (uVar4 != 0) {
    fVar5 = ((float)*(uint *)(iVar2 + 0x710) * 1000.0) / (float)uVar4;
    uVar4 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
  }
  *(short *)((int)param_1 + 0x1d) = (short)uVar4;
  return;
}



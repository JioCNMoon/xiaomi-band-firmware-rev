// Remote_Name_Request_Complete @ 0xc386918  (FUN_0c3a2658)

void Remote_Name_Request_Complete(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  
  func_0x0c38e6f8(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar6 = *param_1;
  fVar11 = *(float *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar11 < 65535.0) << 0x1f)) {
    fVar11 = 0.0;
  }
  param_1[1] = (int)fVar11;
  iVar8 = param_1[0x31];
  iVar9 = *(int *)((int)param_1 + 0x15);
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x66c);
  bVar2 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x67d) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar2;
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar6 + -0xc) + 0x67e);
  *(int *)((int)param_1 + 0x11) = iVar8;
  *(byte *)(param_1 + 4) = bVar2 | bVar1 & 0x7f;
  iVar7 = *(int *)(iVar6 + -0xc) + (int)param_1;
  cVar5 = *(char *)(iVar7 + 0x67d);
  if (cVar5 == '\0') {
    param_1[0x2f] = param_1[0x2f] + iVar9;
    param_1[0x30] = param_1[0x30] + iVar8;
    iVar7 = *(int *)(iVar6 + -0xc) + (int)param_1;
    cVar5 = *(char *)(iVar7 + 0x67d);
  }
  if (cVar5 == '\x01') {
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    iVar7 = *(int *)(iVar6 + -0xc) + (int)param_1;
  }
  if (*(uint *)(iVar7 + 0x710) == 0) {
    uVar3 = 0;
  }
  else {
    uVar12 = func_0x0c67ddfc(((float)*(uint *)(iVar7 + 0x714) * 36.0) /
                             (float)*(uint *)(iVar7 + 0x710));
    func_0x0c67db40((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    uVar3 = func_0x0c67e45c();
  }
  iVar7 = param_1[2];
  *(undefined2 *)((int)param_1 + 0x19) = uVar3;
  func_0x0c130d20(6,0x2cb75a8c,0x2cb71b50,iVar8,iVar9,iVar7);
  iVar6 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 1,0x17);
  if (iVar6 != 0x17) {
    uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar10,*puVar4,iVar7);
  }
  param_1[0x31] = 0;
  param_1[2] = 0;
  return;
}



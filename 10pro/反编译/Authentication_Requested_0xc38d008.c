// Authentication_Requested @ 0xc38d008  (FUN_0c3a2658)

void Authentication_Requested(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  
  func_0x0c38e6f8(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar4 = *param_1;
  fVar7 = *(float *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar7 < 65535.0) << 0x1f)) {
    fVar7 = 0.0;
  }
  *(float *)((int)param_1 + 5) = fVar7;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x66c);
  iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x65c);
  bVar6 = iVar2 == 0x2c6;
  if (bVar6) {
    iVar2 = 1;
  }
  if (bVar6) {
    *(char *)(param_1 + 1) = (char)iVar2;
  }
  *(int *)((int)param_1 + 0x15) = param_1[0x5f];
  uVar3 = *(uint *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x710);
  if (uVar3 != 0) {
    fVar7 = ((float)*(uint *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x714) * 3.6 * 10.0) /
            (float)uVar3;
    uVar3 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar3;
  iVar4 = func_0x0c36741c((int)param_1 + *(int *)(iVar4 + -0xc) + 8,param_1 + 1,0x1a);
  if (iVar4 != 0x1a) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar5,*puVar1);
  }
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x5f] = 0;
  return;
}



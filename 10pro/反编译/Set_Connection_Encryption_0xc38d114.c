// Set_Connection_Encryption @ 0xc38d114  (FUN_0c3a2658)

void Set_Connection_Encryption(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  float fVar8;
  
  iVar5 = *(int *)(*param_1 + -0x3c);
  func_0x0c38e6f8((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5);
  iVar4 = *(int *)((int)param_1 + iVar5);
  fVar8 = *(float *)((int)param_1 + *(int *)(iVar4 + -0xc) + iVar5 + 0x668);
  if (-1 < (int)((uint)(fVar8 < 65535.0) << 0x1f)) {
    fVar8 = 0.0;
  }
  *(float *)((int)param_1 + iVar5 + 5) = fVar8;
  *(undefined4 *)((int)param_1 + iVar5 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + iVar5 + 0x66c);
  iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + iVar5 + 0x65c);
  bVar7 = iVar2 == 0x2c6;
  if (bVar7) {
    iVar2 = 1;
  }
  if (bVar7) {
    *(char *)((int)param_1 + iVar5 + 4) = (char)iVar2;
  }
  *(undefined4 *)((int)param_1 + iVar5 + 0x15) = *(undefined4 *)((int)param_1 + iVar5 + 0x17c);
  iVar2 = *(int *)(iVar4 + -0xc) + iVar5;
  uVar3 = *(uint *)((int)param_1 + iVar2 + 0x710);
  if (uVar3 != 0) {
    fVar8 = ((float)*(uint *)((int)param_1 + iVar2 + 0x714) * 3.6 * 10.0) / (float)uVar3;
    uVar3 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  }
  *(short *)((int)param_1 + iVar5 + 0x19) = (short)uVar3;
  iVar4 = func_0x0c36741c((int)param_1 + *(int *)(iVar4 + -0xc) + iVar5 + 8,(int)param_1 + iVar5 + 4
                          ,0x1a);
  if (iVar4 != 0x1a) {
    uVar6 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x658);
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar6,*puVar1);
  }
  *(undefined1 *)((int)param_1 + iVar5 + 9) = 0;
  *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
  *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + iVar5 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + iVar5 + 0x17c) = 0;
  return;
}



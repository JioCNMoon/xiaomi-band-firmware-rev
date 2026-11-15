// resource_manager_get_layout_list @ 0xc398ee8  (thumb)

int resource_manager_get_layout_list(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    FUN_0c398e48(1,0x2c744a94,0x2c744a5e);
    iVar3 = *(int *)(param_1 + 0x28);
  }
  else {
    fVar6 = *(float *)(iVar3 + 8);
    fVar7 = *(float *)(iVar3 + 0x10);
    uVar2 = func_0x0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,
                            0x400);
    fVar4 = *(float *)(iVar3 + 0xc) * 1024.0;
    fVar5 = *(float *)(iVar3 + 4) * 1024.0;
    fVar6 = fVar6 * 1024.0;
    fVar7 = fVar7 * 1024.0;
    uVar1 = func_0x0c418174(uVar2,*(undefined2 *)(iVar3 + 0x14),(uint)(0.0 < fVar5) * (int)fVar5,
                            (uint)(0.0 < fVar4) * (int)fVar4);
    *(undefined2 *)(iVar3 + 0x14) = uVar1;
    iVar3 = func_0x0c1d81a0(uVar1,0,(uint)(0.0 < fVar6) * (int)fVar6,
                            (uint)(0.0 < fVar7) * (int)fVar7,0x400);
    iVar3 = *(int *)(param_1 + 0x20) +
            ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * iVar3 >> 10);
  }
  return iVar3;
}



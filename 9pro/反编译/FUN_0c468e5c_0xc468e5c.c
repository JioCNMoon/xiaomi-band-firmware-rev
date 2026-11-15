//  @ 0xc468e5c  (thumb)

void FUN_0c468e5c(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar3 = *param_3;
  iVar6 = param_4;
  if ((int)(uVar3 << 0x1f) < 0) {
    iVar1 = *(int *)(param_2 + 0xb8);
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar2 = *(int *)(param_4 + 8);
    if (*(char *)(param_4 + 4) == '\x01') {
      iVar2 = (iVar2 * iVar1 + 0x32) / 100;
    }
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined **)(param_1 + 4) = &UNK_0c415b1b;
    func_0x0c38edec();
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar1 = *(int *)(param_2 + 0xbc);
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar2 = *(int *)(param_4 + 0x10);
    if (*(char *)(param_4 + 0xc) == '\x01') {
      iVar2 = (iVar2 * iVar1 + 0x32) / 100;
    }
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined **)(param_1 + 4) = &UNK_0c415b2f;
    func_0x0c38edec(param_1);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar5 = FPToFixed(*(undefined4 *)(param_4 + 0x14),0x20,0x20,8,0,3);
    uVar4 = FPToFixed(param_3[5],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    *(undefined **)(param_1 + 4) = &UNK_0c415b57;
    func_0x0c38edec(param_1);
  }
  if ((uVar3 & 0x18) == 0x18) {
    if (((int)((uint)(ABS((float)param_3[6] - (float)param_3[7]) < 1e-06) << 0x1f) < 0) &&
       ((int)((uint)(ABS(*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x1c)) < 1e-06) << 0x1f)
        < 0)) {
      uVar4 = FPToFixed(param_3[6],0x20,0x20,8,0,3);
      uVar5 = FPToFixed(*(float *)(param_4 + 0x18),0x20,0x20,8,0,3);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      *(undefined4 *)(param_1 + 0x14) = uVar5;
      *(undefined **)(param_1 + 4) = &UNK_0c415b57;
      func_0x0c38edec(param_1);
    }
    else {
      func_0x0c398e48(1,0x2c799147,0x2c79911a,0x18,iVar6);
    }
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    *(int *)(param_1 + 0x10) = (int)((float)param_3[8] * 10.0);
    *(int *)(param_1 + 0x14) = (int)(*(float *)(param_4 + 0x20) * 10.0);
    *(undefined **)(param_1 + 4) = &UNK_0c415b43;
    func_0x0c38edec(param_1);
  }
  if ((int)(uVar3 << 0x19) < 0) {
    func_0x0c398e48(1,0x2c799147,0x2c79915d);
  }
  if ((int)(uVar3 << 0x18) < 0) {
    func_0x0c398e48(1,0x2c799147,0x2c799181);
  }
  return;
}



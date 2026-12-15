// FUN_0c3df260 @ 0xc3df260  (thumb)

void FUN_0c3df260(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000000;
  
  piVar5 = *(int **)*in_stack_00000000;
  FUN_0c3df4c0(1,0x2cc1ade8,0x2cc1adcc,0x1be,*piVar5);
  FUN_0c3a0924(param_1);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x20);
  uVar3 = FUN_0c3a1168(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3df2f0(3,0x2cc1ae14,0x2cc1adcc,0x1c3);
    uVar3 = 0x2cc1ab9c;
  }
  else {
    if ((*piVar5 != 0) && (iVar4 = func_0x0c597140(*piVar5,0x2ccef414), iVar4 != 0)) {
      iVar4 = piVar5[2];
      puVar2[1] = puVar1;
      puVar2[4] = iVar4;
      iVar4 = piVar5[3];
      *(undefined1 *)(puVar2 + 2) = 3;
      puVar2[5] = iVar4;
      iVar4 = *piVar5;
      puVar2[3] = piVar5[1];
      uVar6 = *puVar1;
      uVar3 = FUN_0ca4e878(iVar4);
      iVar4 = FUN_0c283940(uVar6,uVar3,&UNK_0c3df3f9,puVar2);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c3df2f0(3,0x2cc1abe8,0x2cc1adcc,0x1d4,0x2cc1ae88);
      FUN_0c3df314(iVar4,param_1,piVar5[1],piVar5[2],piVar5[3],0x2cc1ae88,puVar2);
      return;
    }
    FUN_0c3df2f0(3,0x2cc1ae54,0x2cc1adcc,0x1c8);
    uVar3 = 0x2cce1184;
  }
  FUN_0c3df314(0xca,param_1,piVar5[1],piVar5[2],piVar5[3],uVar3,puVar2);
  return;
}



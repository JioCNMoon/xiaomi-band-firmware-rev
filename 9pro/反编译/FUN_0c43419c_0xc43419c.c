//  @ 0xc43419c  (thumb)

void FUN_0c43419c(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar6;
  int iVar7;
  char in_OV;
  undefined4 uVar8;
  
  *param_2 = unaff_r4;
  param_2[1] = unaff_r5;
  param_2[2] = unaff_r6;
  param_2[3] = param_4;
  param_2[4] = unaff_r4;
  param_2[5] = unaff_r6;
  param_2[6] = param_4;
  param_2[7] = unaff_r5;
  if (in_OV == '\0') {
    uRam0000003e = (undefined2)param_4;
    if (iRam200cbf0c != 0) {
      func_0x0c1c2784(iRam200cbf0c,param_2 + 8);
      iRam200cbf0c = func_0x0c3be6a0(uRam200cc190);
    }
    func_0x0c1bba44(uRam200cbf10,1);
    func_0x0c1bba44(uRam200cbf14,1);
    func_0x0c1bba44(uRam200cbf18,1);
    func_0x0c1bba44(uRam200cbf1c,1);
    func_0x0c1bba44(uRam200cbf20,1);
    func_0x0c1bbaba(iRam200cbf0c,1);
    func_0x0c3be6bc(iRam200cbf0c,1);
    func_0x0c1c2efa(iRam200cbf0c,0x20,0);
    puVar1 = puRam200cc148;
    uVar2 = FUN_0c4340b0(iRam200cbf0c,uRam200cc288,1,0);
    *puVar1 = uVar2;
    uVar2 = func_0x0c3be6a0(iRam200cbf0c);
    uVar6 = 0;
    func_0x0c1baf58(uVar2,0x148,0x27d1);
    func_0x0c1c2f3a(uVar2,0xff222222,0);
    func_0x0c1c309a(uVar2,0x18,0);
    uRam200cc04c = func_0x0c3be1e4();
    iVar5 = 0;
    do {
      puVar1 = puRam200cc148;
      if (iVar5 == 2) {
        uVar3 = func_0x0c1f02b4(uVar2);
        puVar1[4] = uVar3;
        func_0x0c1f5ad4(puRam200cc148[4],0,uRam200cc284,0,0,0,6);
        func_0x0c1f67f8(puRam200cc148[4],2);
        func_0x0c1bafe2(puRam200cc148[4],2,0);
        uRam200cc2b8 = func_0x0c2403e4(uVar2,0,0x200cc2d0);
        func_0x0c1bc8b8(uRam200cc2b8,puRam200cc148[4],0xe,0,0);
        uRam200cbf88 = func_0x0c2403e4(uVar2,1,0x200cc310);
        func_0x0c1bc8b8(uRam200cbf88,uRam200cc2b8,0xe,0,0);
      }
      else {
        uVar3 = func_0x0c1f02b4(iRam200cbf0c);
        iVar7 = iVar5 + 2;
        puVar1[iVar7] = uVar3;
        func_0x0c1f5ad4(puRam200cc148[iVar7],0,*(undefined4 *)(iVar5 * 4 + 0x200cc27c),0,0,0,6);
        func_0x0c1f67f8(puRam200cc148[iVar7],2);
      }
      iVar7 = iVar5 + 2;
      uVar3 = *(undefined4 *)(puRam200cc148[iVar7] + 0x60);
      func_0x0c3be218(uRam200cc04c,uVar3);
      func_0x0c1c1158(uVar3,&UNK_0c2bf781,7,3);
      func_0x0c1bbaba(uVar3,4);
      if (iVar5 == 0) {
        uVar8 = 10;
        uVar4 = puRam200cc148[2];
        uVar3 = *puRam200cc148;
      }
      else {
        uVar3 = extraout_r1;
        if (iVar5 == 2) {
          uVar3 = puRam200cc148[3];
        }
        uVar8 = 8;
        uVar4 = uVar2;
        if (iVar5 != 2) {
          uVar4 = puRam200cc148[3];
          uVar3 = uVar6;
        }
      }
      func_0x0c1bc8b8(uVar4,uVar3,0xe,0,uVar8);
      iVar5 = iVar5 + 1;
      uVar6 = puRam200cc148[iVar7];
    } while (iVar5 != 3);
    uVar6 = func_0x0c1deba0(iRam200cbf0c);
    func_0x0c1baf58(uVar6,0x38);
    func_0x0c3bda96(uVar6,0x2c6ad2b3);
    func_0x0c1bc8b8(uVar6,uVar2,0xe,0,0x20);
    func_0x0c1bba44(uVar6,2);
    func_0x0c1c1158(uVar6,&UNK_0c2bf775,7,0);
    return;
  }
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 8),0xe,0);
  return;
}



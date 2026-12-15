// FUN_0c569408 @ 0xc569408  (thumb)

void FUN_0c569408(int param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_e8 [8];
  undefined2 uStack_e0;
  short sStack_dc;
  undefined2 uStack_da;
  short sStack_d8;
  short sStack_d6;
  short sStack_d4;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if ((char)*param_2 == '\x17') {
    cVar1 = *(char *)((int)param_2 + 1);
    if (cVar1 == '\x01') {
      FUN_0ca4ef40(6,0,0x2cc31260,0x2cc3113c,(char)param_2[8]);
      func_0x0c596e18(auStack_e8,0,0xd0);
      auStack_e8[0] = 2;
      uStack_e0 = 0x40f;
      sStack_dc = CONCAT11(sStack_dc._1_1_,(char)param_2[8]);
      uStack_20 = 0x10000;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x118),auStack_e8,uRam2cdbc2a0);
    }
    else if (cVar1 == '\x13') {
      FUN_0ca4ef40(6,0,0x2cc31270,0x2cc3113c,(char)param_2[9],*(char *)((int)param_2 + 0x11),
                   (char)param_2[8]);
      func_0x0c596e18(auStack_e8,0,0xd0);
      uStack_20 = 0x10000;
      sStack_dc = param_2[8];
      uStack_da = CONCAT11((char)param_2[9],(undefined1)uStack_da);
      auStack_e8[0] = 2;
      uStack_e0 = 0x70f;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x118),auStack_e8,uRam2cdbc2a0);
    }
    else if (cVar1 == '\x16') {
      FUN_0ca4ef40(6,0,0x2cc312a4,0x2cc3113c,param_2[8],param_2[9],param_2[0xb],param_2[10],
                   param_2[0xc]);
      func_0x0c596e18(auStack_e8,0,0xd0);
      sStack_d4 = param_2[0xc];
      uStack_e0 = 0x80f;
      sStack_dc = param_2[9];
      sStack_d8 = param_2[0xb];
      uStack_da = param_2[10];
      sStack_d6 = param_2[8];
      uStack_20 = 0x10000;
      auStack_e8[0] = 2;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x118),auStack_e8,uRam2cdbc2a0);
    }
  }
  else {
    sVar2 = *param_2;
    if (sVar2 == 0x2d08) {
      uVar6 = *(uint *)(param_1 + 0x120);
      uVar4 = uVar6 | 1;
      *(uint *)(param_1 + 0x120) = uVar4;
      FUN_0ca4ef40(6,0,0x2cc312c4,0x2cc3113c,uVar4);
      if (uVar6 == 0) {
        FUN_0c54f0a8(param_1,0x2cd80e48,0,0,0);
        uVar5 = 0x2cc312d8;
        goto LAB_0c569486;
      }
    }
    else if (sVar2 == 0x2e08) {
      uVar4 = *(uint *)(param_1 + 0x120) & 0xfffffffe;
      *(uint *)(param_1 + 0x120) = uVar4;
      FUN_0ca4ef40(6,0,0x2cc312e4,0x2cc3113c,*(undefined4 *)(param_1 + 0x11c),uVar4);
      *(undefined4 *)(param_1 + 0x11c) = 0;
      if (*(int *)(param_1 + 0x120) == 0) {
        FUN_0c54f0fc(param_1,0x2cd80e48,0,0);
        uVar5 = 0x2cc312d8;
        *(undefined1 *)(param_1 + 300) = 0;
        goto LAB_0c569486;
      }
    }
    else {
      if (sVar2 != 0x6408) {
        FUN_0ca4ef40(4,0,0x2cc31338,0x2cc3113c,(char)*param_2,*(char *)((int)param_2 + 1));
        return;
      }
      iVar3 = FUN_0c569200();
      if (iVar3 == 0) {
        uVar5 = 0x2cc31320;
LAB_0c569486:
        uStack_4 = 0x2cc3113c;
        iVar3 = FUN_0ca4efc4();
        if (iVar3 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(6,0,uVar5,&puStack_24);
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc31300,0x2cc3113c,iVar3);
    }
  }
  return;
}



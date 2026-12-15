// start_recv_dma_with_mask @ 0xc6e990c  (thumb)

undefined4 start_recv_dma_with_mask(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_bc [3];
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  
  if (iRam201099a4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc74a60,0x2cc74620,0x2cdd3f84);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc74a84,0x2cc74620,0x2cdd3f84);
  }
  else {
    iVar2 = FUN_0c1ff808(param_1,0x2cbd5034);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc74aa4,0x2cc74620,0x2cdd3f84);
    }
    else {
      iVar3 = FUN_0c1ff808(param_1,0x2cc74ac4);
      if ((iVar3 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc74ad4,0x2cc74620,0x2cdd3f84);
      }
      else if ((*(char *)(iVar3 + 0x18) == '\0') && ((*(byte *)(iVar2 + 0x18) & 0xf) == 2)) {
        iVar2 = FUN_0c1ff808(param_1,0x2cbd91d8);
        if ((iVar2 == 0) || (iVar3 = FUN_0c2002b4(), iVar3 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc74b20,0x2cc74620,0x2cdd3f84);
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x10);
          uStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_ac = 0;
          if ((iVar2 != 0) && (iVar3 = func_0x0c5975d8(iVar2), iVar3 == 0x20)) {
            puVar9 = &uStack_b9;
            puVar8 = (undefined1 *)(iVar2 + 1);
            puVar10 = puVar9;
            do {
              uStack_a8 = puVar8[-1];
              uStack_a7 = *puVar8;
              uStack_a6 = 0;
              uVar1 = FUN_0ca48520(&uStack_a8,0,0x10);
              puVar10 = puVar10 + 1;
              *puVar10 = uVar1;
              puVar8 = puVar8 + 2;
            } while (puVar10 != (undefined1 *)((int)&uStack_ac + 3));
            FUN_0ca4ee20(&uStack_a8,0x2cc74b68,0x80);
            do {
              puVar9 = puVar9 + 1;
              FUN_0ca46938(auStack_bc,3,0x2cce93bc,*puVar9);
              FUN_0ca4ee80(&uStack_a8,auStack_bc);
            } while (puVar9 != (undefined1 *)((int)&uStack_ac + 3));
            puVar10 = &uStack_a8;
            FUN_0ca4ef40(6,0,0x2cc74b74,0x2cc74620,0x2cdd3f6c,&uStack_a8);
            puVar5 = (undefined4 *)func_0x0c596910(0x40);
            if (puVar5 == (undefined4 *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc53acc,0x2cc74620,0x2cdd3f6c,puVar10);
            }
            else {
              puVar6 = (undefined4 *)func_0x0c596910(0x10);
              iVar2 = iRam201099a4;
              *puVar6 = 0;
              uVar7 = FUN_0ca4e878(iVar2);
              puVar6[1] = uVar7;
              func_0x0c596b38(iVar2);
              iRam201099a4 = 0;
              uVar7 = FUN_0ca4e878(&uStack_a8);
              *(undefined1 *)(puVar6 + 3) = 1;
              puVar6[2] = uVar7;
              *puVar5 = puVar6;
              FUN_0c280a18(0x201099a8);
              iVar2 = FUN_0c27e734(uRam200fdf10,puVar5,&UNK_0c6ea33d,&UNK_0c6ebd15);
              if (iVar2 != 0) {
                FUN_0ca4ef40(3,0,0x2cc53afc,0x2cc74620,0x2cdd3f6c);
                FUN_0ca57f88(puVar6[1]);
                puVar6[1] = 0;
                FUN_0ca57f88(puVar6[2]);
                puVar6[2] = 0;
                FUN_0c88ebc8(*puVar6);
                FUN_0ca57f88(puVar6);
                func_0x0c596b38(puVar5);
                FUN_0c280bc0(0x201099a8,0xc6e8c51,30000,0,30000,0);
              }
            }
            return 1;
          }
          FUN_0ca4ef40(3,0,0x2cc74b40,0x2cc74620,0x2cdd3f84);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc74af4,0x2cc74620,0x2cdd3f84);
      }
    }
  }
  return 0;
}



// start_recv_dma_with_mask @ 0xc6e990d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 start_recv_dma_with_mask(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_bc [3];
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  
  piVar1 = _DAT_0c6e9b34;
  if (*_DAT_0c6e9b34 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e9b58,_DAT_0c6e9b40,_DAT_0c6e9b3c);
  }
  else if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e9b54,_DAT_0c6e9b40,_DAT_0c6e9b3c);
  }
  else {
    iVar4 = func_0x0c1ff808(param_1,_DAT_0c6e9b38);
    if ((iVar4 == 0) || (iVar5 = func_0x0c200298(), iVar5 == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c6e9b44,_DAT_0c6e9b40,_DAT_0c6e9b3c);
    }
    else {
      iVar5 = func_0x0c1ff808(param_1,_DAT_0c6e9b48);
      if ((iVar5 == 0) || (iVar6 = func_0x0c200298(), iVar6 == 0)) {
        func_0x0ca4ef40(3,0,_DAT_0c6e9b50,_DAT_0c6e9b40,_DAT_0c6e9b3c);
      }
      else if ((*(char *)(iVar5 + 0x18) == '\0') && ((*(byte *)(iVar4 + 0x18) & 0xf) == 2)) {
        iVar4 = func_0x0c1ff808(param_1,_DAT_0c6e9b5c);
        if ((iVar4 == 0) || (iVar5 = func_0x0c2002b4(), iVar5 == 0)) {
          func_0x0ca4ef40(3,0,_DAT_0c6e9b7c,_DAT_0c6e9b40,_DAT_0c6e9b3c);
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x10);
          uStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_ac = 0;
          if ((iVar4 != 0) && (iVar5 = func_0x0c5975d8(iVar4), iVar5 == 0x20)) {
            puVar11 = &uStack_b9;
            puVar10 = (undefined1 *)(iVar4 + 1);
            puVar12 = puVar11;
            do {
              uStack_a8 = puVar10[-1];
              uStack_a7 = *puVar10;
              uStack_a6 = 0;
              uVar3 = func_0x0ca48520(&uStack_a8,0,0x10);
              puVar12 = puVar12 + 1;
              *puVar12 = uVar3;
              puVar10 = puVar10 + 2;
            } while (puVar12 != (undefined1 *)((int)&uStack_ac + 3));
            func_0x0ca4ee20(&uStack_a8,_DAT_0c6e9b60,0x80);
            uVar9 = _DAT_0c6e9b64;
            do {
              puVar11 = puVar11 + 1;
              func_0x0ca46938(auStack_bc,3,uVar9,*puVar11);
              func_0x0ca4ee80(&uStack_a8,auStack_bc);
              uVar2 = _DAT_0c6e9b90;
            } while (puVar11 != (undefined1 *)((int)&uStack_ac + 3));
            puVar12 = &uStack_a8;
            func_0x0ca4ef40(6,0,_DAT_0c6e9b68,_DAT_0c6e9b40,_DAT_0c6e9b90,&uStack_a8);
            puVar7 = (undefined4 *)func_0x0c596910(0x40);
            if (puVar7 == (undefined4 *)0x0) {
              func_0x0ca4ef40(3,0,_DAT_0c6e9b84,_DAT_0c6e9b40,uVar2,puVar12);
            }
            else {
              puVar8 = (undefined4 *)func_0x0c596910(0x10);
              iVar4 = *piVar1;
              *puVar8 = 0;
              uVar9 = func_0x0ca4e878(iVar4);
              puVar8[1] = uVar9;
              func_0x0c596b38(iVar4);
              *piVar1 = 0;
              uVar9 = func_0x0ca4e878(&uStack_a8);
              *(undefined1 *)(puVar8 + 3) = 1;
              puVar8[2] = uVar9;
              uVar9 = _DAT_0c6e9b6c;
              *puVar7 = puVar8;
              func_0x0c280a18(uVar9);
              iVar4 = func_0x0c27e734(*_DAT_0c6e9b70,puVar7,_DAT_0c6e9b78,_DAT_0c6e9b74);
              if (iVar4 != 0) {
                func_0x0ca4ef40(3,0,_DAT_0c6e9b88,_DAT_0c6e9b40,uVar2);
                func_0x0ca57f88(puVar8[1]);
                puVar8[1] = 0;
                func_0x0ca57f88(puVar8[2]);
                puVar8[2] = 0;
                func_0x0c88ebc8(*puVar8);
                func_0x0ca57f88(puVar8);
                func_0x0c596b38(puVar7);
                func_0x0c280bc0(_DAT_0c6e9b6c,_DAT_0c6e9b8c,30000,0,30000,0);
              }
            }
            return 1;
          }
          func_0x0ca4ef40(3,0,_DAT_0c6e9b80,_DAT_0c6e9b40,_DAT_0c6e9b3c);
        }
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c6e9b4c,_DAT_0c6e9b40,_DAT_0c6e9b3c);
      }
    }
  }
  return 0;
}



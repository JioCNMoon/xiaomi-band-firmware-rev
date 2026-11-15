//  @ 0xc330a98  (thumb)

void FUN_0c330a98(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  short *psVar11;
  short sVar12;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  uVar5 = (undefined2)param_1;
  if (param_3 == 0xc4) {
    puVar6 = (undefined4 *)func_0x0c071170(0x20);
    func_0x0c4349c0(puVar6,0,0x20);
    *(undefined2 *)(puVar6 + 7) = uVar5;
    func_0x0c4349f0(puVar6 + 3,0x2c6f7ffc,0x10);
    *(undefined2 *)(puVar6 + 6) = 0x1801;
    *puVar6 = &UNK_0c3b0985;
    *(undefined1 *)(puVar6 + 2) = 0xc0;
    func_0x0c316b88(uRam200d513c,&UNK_0c3adc75,&UNK_0c3adc75,puVar6,1);
  }
  if (*(char *)(param_4 + 0x10) < '\0') {
    puVar10 = (undefined2 *)0x0;
    while (iVar8 = FUN_0c3272b0(param_1), iVar8 != 0) {
LAB_0c330b0c:
      do {
        puVar10 = (undefined2 *)FUN_0c32732c(iVar8,puVar10,1);
        if (puVar10 == (undefined2 *)0x0) goto LAB_0c330c12;
        uVar1 = puVar10[1];
        if ((int)((uint)uVar1 << 0x1c) < 0) {
          iVar9 = func_0x0c06674e(puVar10 + 3,0x2c6f7ffc,0xc);
          if ((iVar9 != 0) || (iVar9 = func_0x0c06674e(puVar10 + 10,0x2c6f800a,2), iVar9 != 0))
          goto LAB_0c330b0c;
          sVar12 = puVar10[9];
        }
        else {
          sVar12 = puVar10[3];
        }
      } while (sVar12 != 0x1801);
      if ((uVar1 & 0x1000) == 0) {
        puVar10[1] = uVar1 | 0x1000;
        uStack_2a = 1;
        uVar2 = *puVar10;
        uVar3 = puVar10[2];
        uStack_30 = uVar1 & 0x1000;
        uStack_2c = uVar5;
        iVar8 = FUN_0c32a3a4(&uStack_30,0x30);
        *(undefined1 *)(iVar8 + 0x10) = 0;
        *(undefined2 *)(iVar8 + 0xc) = uVar2;
        *(undefined2 *)(iVar8 + 0xe) = uVar3;
        func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar8,1);
      }
    }
LAB_0c330c12:
    iVar8 = FUN_0c3272b0(param_1);
    if (iVar8 != 0) {
      for (psVar11 = *(short **)(iVar8 + 8); psVar11 != (short *)0x0;
          psVar11 = *(short **)(psVar11 + -2)) {
        sVar12 = *psVar11;
        if ((sVar12 != 0) && (iVar9 = FUN_0c32ec50(psVar11), iVar9 == 0x2b29)) goto LAB_0c330b76;
      }
      iVar9 = 0;
LAB_0c330c2e:
      do {
        do {
          iVar9 = FUN_0c32732c(iVar8,iVar9,2);
          if (iVar9 == 0) goto LAB_0c330c3e;
          sVar12 = *(short *)(iVar9 + 4);
        } while (sVar12 == 0);
        if ((int)((uint)*(ushort *)(iVar9 + 2) << 0x1c) < 0) {
          iVar7 = func_0x0c06674e(iVar9 + 7,0x2c6f7ffc,0xc);
          if ((iVar7 != 0) || (iVar7 = func_0x0c06674e(iVar9 + 0x15,0x2c6f800a,2), iVar7 != 0))
          goto LAB_0c330c2e;
          sVar4 = *(short *)(iVar9 + 0x13);
        }
        else {
          sVar4 = *(short *)(iVar9 + 7);
        }
      } while (sVar4 != 0x2b29);
LAB_0c330b76:
      uStack_30 = 0;
      uStack_2a = 1;
      uStack_2c = uVar5;
      psVar11 = (short *)func_0x0c30e954(5);
      psVar11[1] = 1;
      *psVar11 = sVar12;
      *(undefined1 *)(psVar11 + 2) = 7;
      FUN_0c32a5a0(&uStack_30,psVar11);
    }
  }
LAB_0c330c3e:
  func_0x0c070790(param_4);
  return;
}



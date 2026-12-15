// FUN_0c6cccac @ 0xc6cccac  (thumb)

void FUN_0c6cccac(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  byte *pbVar14;
  char acStack_50 [4];
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [7];
  
  FUN_0ca4ef40(6,0,0x2cc6d890,0x2cc6cf4c,0x2cdd2088);
  if (((param_1 != 0) && (param_2 != 0)) &&
     (piVar2 = (int *)func_0x0c596910(0x24), piVar2 != (int *)0x0)) {
    *(int **)(param_1 + 0x44) = piVar2;
    iVar3 = FUN_0c6c933c();
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6cf4c,0x2cdd2088);
      func_0x0c596b38(piVar2);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      iVar3 = func_0x0c596910(0x60);
      piVar2[7] = iVar3;
      if (iVar3 != 0) {
        FUN_0c2809d0(uRam200fdf10,iVar3);
        *(int **)piVar2[7] = piVar2;
      }
      if (param_3 == 0) {
        param_3 = piVar2[5];
      }
      else {
        piVar2[5] = param_3;
      }
      if (param_3 == 0x16) {
        uVar4 = 0x2cc6d868;
      }
      else {
        uVar4 = 0x2cc6d878;
      }
      iVar3 = FUN_0ca41974(uVar4);
      uVar4 = FUN_0ca41974();
      iVar5 = FUN_0c89e6e4(param_2,uVar4,1,0xc6ccbc5,piVar2);
      puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x54))(*piVar2,&UNK_0c6cd1b5);
      piVar2[4] = (int)puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        acStack_50[0] = true;
        acStack_50[2] = false;
        acStack_50[1] = false;
      }
      else {
        cVar1 = func_0x0c596428(*puVar6);
        acStack_50[0] = cVar1 == '\0';
        acStack_50[1] = cVar1 == '\x02';
        acStack_50[2] = cVar1 == '\x01';
      }
      uStack_4c = (undefined2)uRam2cdd20c4;
      uStack_4a = (undefined1)((uint)uRam2cdd20c4 >> 0x10);
      auStack_40[0] = uRam2cdd20ac;
      auStack_40[1] = uRam2cdd20b0;
      auStack_40[2] = uRam2cdd20b4;
      auStack_40[3] = uRam2cdd20b8;
      auStack_40[4] = uRam2cdd20bc;
      auStack_40[5] = uRam2cdd20c0;
      iVar7 = func_0x0c595bb0(param_2);
      func_0x0c597388();
      func_0x0c596248(iVar7,0x20000064,0x200007d1);
      func_0x0c596f00(iVar7,0);
      func_0x0c597180(iVar7,0);
      func_0x0c596128(iVar7,4);
      func_0x0c595d68(iVar7,2,2);
      *(int **)(iVar7 + 0x18) = piVar2;
      puVar12 = auStack_40;
      pcVar13 = acStack_50;
      puVar6 = (undefined4 *)0x2cdd20a0;
      pbVar14 = (byte *)&uStack_4c;
      do {
        uVar11 = *puVar12;
        uVar10 = puVar12[1];
        uVar4 = FUN_0ca41974(*puVar6);
        iVar8 = func_0x0c595bb0(iVar7);
        func_0x0c597388();
        func_0x0c596248(iVar8,0x70,0xb1);
        func_0x0c596cf0(iVar8,0x100000);
        uVar9 = func_0x0c595bb0(iVar8);
        func_0x0c597388();
        func_0x0c596248(uVar9,0x20000064,0x80);
        func_0x0c596798(uVar9,uVar10,0);
        func_0x0c596798(uVar9,uVar11,1);
        func_0x0c597290(uVar9,2,0);
        func_0x0c596cf0(uVar9,2);
        func_0x0c595e50(uVar9,&UNK_0c6cd129,4,iVar8);
        uVar9 = func_0x0c597170(iVar8);
        func_0x0c595c20(uVar9,uVar4);
        FUN_0c909364(uVar9,0x20119f5c,0xff,0);
        func_0x0c596ca0(uVar9,3);
        func_0x0c595b38(uVar9,2,0);
        uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
        func_0x0c5966a0(uVar9,uStack_48,0);
        uStack_44 = CONCAT13(uStack_44._3_1_,0x4788ff);
        func_0x0c5966a0(uVar9,uStack_44,1);
        func_0x0c5964c0(uVar9,0x70);
        func_0x0c597290(uVar9,5,0);
        *(uint *)(iVar8 + 0x18) = (uint)*pbVar14;
        cVar1 = *pcVar13;
        uVar4 = func_0x0c597210(iVar8,0);
        uVar9 = func_0x0c597210(iVar8,1);
        if (cVar1 == '\0') {
          func_0x0c595f40(uVar4,1);
          func_0x0c595f40(uVar9,1);
        }
        else {
          func_0x0c596678();
          func_0x0c596678(uVar9,1);
        }
        puVar12 = puVar12 + 2;
        pcVar13 = pcVar13 + 1;
        puVar6 = puVar6 + 1;
        pbVar14 = pbVar14 + 1;
      } while (puVar12 != auStack_40 + 6);
      func_0x0c597290(iVar7,9,0);
      piVar2[1] = iVar5;
      piVar2[2] = iVar3;
      piVar2[3] = iVar7;
      *(undefined1 *)(piVar2 + 8) = 1;
    }
  }
  return;
}



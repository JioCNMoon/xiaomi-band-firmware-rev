// alipay_union_code_parse @ 0xc7efb88  (thumb)

undefined4 * alipay_union_code_parse(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  FUN_0c7ee9d8();
  FUN_0c7f75f0();
  FUN_0c7f9538();
  FUN_0c7f1608();
  FUN_0c7f15a8();
  func_0x0c596ba8(0x200e7af4,0);
  iVar2 = FUN_0c7f1178(0x200e7af4);
  if (iVar2 == -1) {
    func_0x0c596ba8(0x200e7af4,0);
    FUN_0c7f13d8();
    FUN_0ca4ef40(3,0,0x2cca5a3c,0x2cc85440,0x2cde8f14);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca59e4,0x2cc85440,0x2cde8f14);
    iVar2 = func_0x0c597308(0x200e7af4);
    if (iVar2 != 0) {
      bVar1 = false;
      do {
        while( true ) {
          iVar3 = func_0x0c597628(0x200e7af4,iVar2);
          uVar4 = FUN_0c5f37c0(iVar2);
          iVar5 = func_0x0c597140(uVar4,iVar2);
          if (iVar5 != 0) break;
          iVar2 = iVar3;
          if (iVar3 == 0) goto LAB_0c7efbfe;
        }
        FUN_0ca4ef40(6,0,0x2cca5a10,0x2cc85440,0x2cde8ef4,iVar2,uVar4);
        for (iVar5 = func_0x0c597308(0x200e7af4); iVar5 != 0;
            iVar5 = func_0x0c597628(0x200e7af4,iVar5)) {
          if ((iVar2 != iVar5) && (iVar6 = func_0x0c597140(iVar5,uVar4), iVar6 == 0)) {
            func_0x0c597188(0x200e7af4,iVar2);
            func_0x0c596b38(iVar2);
            goto LAB_0c7efc64;
          }
        }
        FUN_0ca4ecfc(iVar2,uVar4,0x80);
LAB_0c7efc64:
        bVar1 = true;
        iVar2 = iVar3;
      } while (iVar3 != 0);
LAB_0c7efbfe:
      if (bVar1) {
        FUN_0c7f1454(0x200e7af4);
      }
    }
  }
  FUN_0c8f7330(0x1d,&UNK_0c7efffd,0);
  piVar7 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar7 != (int *)0x200eb420; piVar7 = (int *)*piVar7) {
      if (piVar7[2] == 0x1c) {
        puVar8 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar8 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar9 = (int *)piVar7[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar7 = (int *)FUN_0ca57fd4(0x30);
  if (piVar7 != (int *)0x0) {
    func_0x0c596e18((int)piVar7 + 0xd,0,0x23);
    *piVar7 = 0x200eb420;
    piVar7[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar7;
    piVar7[2] = 0x1c;
    piVar9 = piVar7 + 5;
    piVar7[5] = (int)piVar9;
    piVar7[6] = (int)piVar9;
    *(undefined1 *)(piVar7 + 3) = 0;
    piRam200eb424 = piVar7;
    puVar8 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar8 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar8[1] = piVar9;
      *puVar8 = piVar7 + 5;
      *(undefined4 **)piVar7[6] = puVar8;
      piVar7[6] = (int)puVar8;
      puVar8[4] = 0xc7ef989;
      puVar8[5] = 0;
      puVar8[6] = 0;
      puVar8[2] = piVar7;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar8 + 3) = 0;
      piVar7[4] = piVar7[4] + 1;
      return puVar8;
    }
    piVar9 = (int *)piVar7[1];
    *(int **)(*piVar7 + 4) = piVar9;
    *piVar9 = *piVar7;
    FUN_0ca57f88(piVar7);
  }
  return (undefined4 *)0x0;
}



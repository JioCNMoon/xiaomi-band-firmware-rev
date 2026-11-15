//  @ 0xc2ed426  (thumb)

void FUN_0c2ed426(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0xc) = param_4;
  puVar1 = (undefined4 *)func_0x0c1c4004();
  *puVar1 = &UNK_0c2692f1;
  puVar1[1] = &UNK_0c26c76d;
  puVar1[3] = &UNK_0c268b1f;
  puVar1 = (undefined4 *)func_0x0c1c4004();
  *puVar1 = &UNK_0c25f2d5;
  puVar1[1] = &UNK_0c260885;
  puVar1[2] = &UNK_0c25f3b1;
  puVar1[3] = &UNK_0c25f3d3;
  func_0x0c4a29a8();
  func_0x0c1e803c();
  func_0x0c1e7ddc();
  func_0x0c464268();
  puRam200d1810 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)func_0x0c071170(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar6 = 0x1c8;
  }
  else {
    iRam200acccc = func_0x0c2fe30c(0x2c6406eb,0x441);
    if (iRam200acccc < 0) {
      func_0x0c064120();
      func_0x0c1d97ec(3,0x2c6eb04f,0x1d5,0x2c6ec41a);
      func_0x0c070790(puVar1);
      goto LAB_0c2ed462;
    }
    iVar4 = func_0x0c092900();
    if (iVar4 == 0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined4 **)(unaff_r7 + 4) = puVar1 + 2;
      func_0x0c066740(puVar1 + 2,0x20);
      puVar1[3] = &UNK_0c435d2d;
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      puVar1[8] = 0x3203050a;
      puVar1[9] = 0x640190;
      *(undefined2 *)(puVar1 + 2) = 1;
      puVar1[5] = puVar1;
      uVar6 = func_0x0c1da2d4(uVar6);
      puVar1[10] = uVar6;
      func_0x0c435062();
      iVar4 = func_0x0c0930c0(0x200d1700,1,&UNK_0c4333dd);
      if (iVar4 < 0) {
        func_0x0c070790(puVar1);
        func_0x0c06b0e8(3,0x2c6eb0c7,0x2c6be56b,0x2c6ebed1);
      }
      else {
        func_0x0c3c8980(&UNK_0c4333bd);
        puRam200d1810 = puVar1;
      }
      goto LAB_0c2ed462;
    }
    func_0x0c070790(puVar1);
    uVar6 = 0x1dd;
  }
  func_0x0c1d97ec(3,0x2c6eb04f,uVar6,0x2c6ec41a);
LAB_0c2ed462:
  func_0x0c43e4cc();
  func_0x0c1b9cf4(0,0xff000000);
  func_0x0c1b9d50(0,0xff);
  iVar4 = iRam200b3750;
  if ((iRam200b3750 != 0) && (iVar2 = func_0x0c1c1348(0), iVar2 != 0)) {
    iVar3 = FUN_0c2ebdf0(iVar4);
    *(int *)(iVar3 + 4) = iVar2;
    func_0x0c1b9c90(iVar4,iVar3);
  }
  piVar5 = piRam200bf2f4;
  if (puRam200bf2bc != (undefined4 *)0x0) {
    *puRam200bf2bc = 0x10;
    piVar5 = piRam200bf2f4;
  }
  while (piVar5 != (int *)0x0) {
    *(undefined **)(*piVar5 + 8) = &UNK_0c366695;
    piVar5 = (int *)func_0x0c1d797c();
  }
  return;
}



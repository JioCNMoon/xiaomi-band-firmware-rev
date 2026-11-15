//  @ 0xc327e28  (thumb)

void FUN_0c327e28(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  iVar3 = iRam200d5160;
  func_0x0c338af4(uRam200d4ea0);
  while (iVar5 = iVar3, iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + -8);
    if (*(int *)(iVar5 + 8) << 0x17 < 0) {
      func_0x0c46a6f2(0x200d5160,iVar5);
      func_0x0c070790(iVar5 + -8);
    }
  }
  func_0x0c338b00(uRam200d4ea0);
  puVar4 = puRam200d5308;
  if (puRam200d5308 != (undefined4 *)0x0) {
    func_0x0c4349c0(&uStack_2c,0,0xc);
    if (*(char *)(puRam200d5308 + 2) == '\x02') {
      uStack_2c._1_1_ = 4;
      uStack_24 = (undefined2)*puRam200d5308;
      uStack_22 = (undefined2)puRam200d5308[1];
      uStack_2c._3_1_ = *(undefined1 *)((int)puRam200d5308 + 9);
    }
    else {
      uStack_2c._1_1_ = 1;
      uStack_28 = (undefined2)*puRam200d5308;
      uStack_2c._2_1_ = *(undefined1 *)((int)puRam200d5308 + 9);
      uStack_26 = (undefined2)puRam200d5308[1];
    }
    puVar4 = &uStack_2c;
  }
  if (iRam200d4eac == 0) {
    return;
  }
  puVar1 = (undefined4 *)func_0x0c30e73e(0x10);
  *puVar1 = &UNK_0c3acc11;
  *(undefined1 *)((int)puVar1 + 5) = 6;
  piVar2 = (int *)func_0x0c071170(0xc);
  if (piVar2 == (int *)0x0) {
LAB_0c327e9e:
    func_0x0c070790(puVar1 + -1);
  }
  else {
    func_0x0c4349c0(piVar2,0,0xc);
    puVar1[3] = piVar2;
    if (puVar4 == (undefined4 *)0x0) {
      *piVar2 = 0;
    }
    else {
      iVar3 = func_0x0c071170(0xc);
      *piVar2 = iVar3;
      if (iVar3 == 0) {
        func_0x0c070790(piVar2);
        goto LAB_0c327e9e;
      }
      func_0x0c4349f0(iVar3,puVar4,0xc);
    }
    func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar1,1);
  }
  return;
}



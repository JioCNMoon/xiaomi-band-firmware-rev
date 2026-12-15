// FUN_0c65bb44 @ 0xc65bb44  (thumb)

void FUN_0c65bb44(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  
  puVar6 = puRam20106c68;
  if (puRam20106c68[0xa8] != '\0') {
    func_0x0c5966b0(*(undefined4 *)(puRam20106c68 + 0x1c),0xc65b79d);
    puVar6 = puRam20106c68;
    puRam20106c68[0xa8] = 0;
  }
  *(undefined4 *)(puVar6 + 0x10) = 0;
  *(undefined4 *)(puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 0x18) = 0;
  *(undefined4 *)(puVar6 + 0x1c) = 0;
  *(undefined4 *)(puVar6 + 0x20) = 0;
  *(undefined4 *)(puVar6 + 0x24) = 0;
  *(undefined4 *)(puVar6 + 0x28) = 0;
  *(undefined4 *)(puVar6 + 0x2c) = 0;
  iVar2 = func_0x0c597210(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c89e6c8(param_1);
  }
  else {
    func_0x0c5972e8();
  }
  if (param_2 == 2) {
    FUN_0c6581a0(iVar2);
  }
  else if (param_2 == 3) {
    iVar3 = FUN_0c5f96d8(iVar2,puRam20106c68 + 0xec,1,0,0);
    func_0x0c596ca0(*(undefined4 *)(iVar3 + 0x38),3);
    func_0x0c595c20(*(undefined4 *)(iVar3 + 0x38),puRam20106c68 + 0xec);
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c597170(iVar2);
    func_0x0c596248(uVar4,0x130,0x30);
    func_0x0c596ca0(uVar4,1);
    func_0x0c595b38(uVar4,2,0);
    uVar5 = func_0x0c597418(0x14);
    func_0x0c5966e0(uVar4,uVar5,0);
    func_0x0c597290(uVar4,2,0,0x66);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    func_0x0c595c20(uVar4,0x2ccef414);
    *(undefined4 *)(puVar6 + 0x10) = uVar4;
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c597170(iVar2);
    func_0x0c596248(uVar4,0x130,0x30);
    func_0x0c596ca0(uVar4,1);
    func_0x0c595b38(uVar4,2,0);
    uVar5 = func_0x0c597418(0x14);
    func_0x0c5966e0(uVar4,uVar5,0);
    func_0x0c597290(uVar4,2,0,0x4c);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    func_0x0c595c20(uVar4,0x2ccef414);
    *(undefined4 *)(puVar6 + 0x14) = uVar4;
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c597170(iVar2);
    func_0x0c596248(uVar4,0x130,0x2a);
    func_0x0c596ca0(uVar4,1);
    func_0x0c595b38(uVar4,2,0);
    uVar5 = func_0x0c597418(0x14);
    func_0x0c5966e0(uVar4,uVar5,0);
    func_0x0c597290(uVar4,2,0,0x86);
    FUN_0c909364(uVar4,0x20119f74,0xff,0);
    func_0x0c595c20(uVar4,0x2ccef414);
    puVar1 = puRam20106c68;
    *(undefined4 *)(puVar6 + 0x18) = uVar4;
    func_0x0c596868(*(undefined4 *)(puVar1 + 0x18),0x99,0);
    uVar4 = func_0x0c5966b8(iVar2);
    func_0x0c597410(uVar4,0x10e);
    func_0x0c596948(0,0x43b40000,uVar4);
    func_0x0c5969e0(uVar4,0,100);
    func_0x0c5971e8(uVar4,0);
    func_0x0c596248(uVar4,0x82);
    func_0x0c597290(uVar4,2,0,0xd4);
    func_0x0c597018(uVar4,0,0x30000);
    func_0x0c596888(uVar4,10,0);
    func_0x0c596888(uVar4,10,0x20000);
    func_0x0c596068(uVar4,0xfffa9,0x20000);
    func_0x0c596068(uVar4,0xffffff,0);
    func_0x0c597468(uVar4,0x19,0);
    func_0x0c5964b8(uVar4,2);
    puVar6 = puRam20106c68;
    *(undefined4 *)(puRam20106c68 + 0x1c) = uVar4;
    uVar4 = func_0x0c5965a8(iVar2);
    func_0x0c5963e8(uVar4,0x2cc57360);
    func_0x0c597290(uVar4,1,10,0xf5);
    func_0x0c596cf0(uVar4,2);
    *(undefined4 *)(puVar6 + 0x24) = uVar4;
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c5965a8(iVar2);
    func_0x0c5963e8(uVar4,0x2cc57390);
    func_0x0c597290(uVar4,3,0xfffffff6,0xf5);
    func_0x0c596cf0(uVar4,2);
    *(undefined4 *)(puVar6 + 0x28) = uVar4;
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c5965a8(iVar2);
    func_0x0c5963e8(uVar4,0x2cc572d8);
    func_0x0c597290(uVar4,2,0,0xed);
    func_0x0c596cf0(uVar4,2);
    *(undefined4 *)(puVar6 + 0x20) = uVar4;
    puVar6 = puRam20106c68;
    uVar4 = func_0x0c5965a8(iVar2);
    func_0x0c5963e8(uVar4,0x2cc573c0);
    func_0x0c597290(uVar4,2,0,0x182);
    func_0x0c596cf0(uVar4,2);
    puVar1 = puRam20106c68;
    *(undefined4 *)(puVar6 + 0x2c) = uVar4;
    func_0x0c595e50(*(undefined4 *)(puVar1 + 0x24),0xc65b6d1,7,0);
    func_0x0c595e50(*(undefined4 *)(puRam20106c68 + 0x28),0xc65b6f1,7,0);
    func_0x0c595e50(*(undefined4 *)(puRam20106c68 + 0x20),0xc65b711,7,0);
    func_0x0c595e50(*(undefined4 *)(puRam20106c68 + 0x2c),0xc65b73d,7,0);
    FUN_0c65b8bc();
  }
  else {
    FUN_0c657d7c(iVar2);
  }
  *puRam20106c68 = (char)param_2;
  return;
}



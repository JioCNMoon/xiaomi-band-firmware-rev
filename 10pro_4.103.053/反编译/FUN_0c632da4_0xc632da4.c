// FUN_0c632da4 @ 0xc632da4  (thumb)

undefined4 FUN_0c632da4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (iRam20106728 == 0) {
    iRam20106728 = func_0x0c596910(0x18);
    if (iRam20106728 == 0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc8274);
      return uVar3;
    }
  }
  *(char *)(iRam20106728 + 0xc) = (char)*param_2;
  iVar2 = FUN_0c633804();
  if (iVar2 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8274);
  }
  else {
    (**(code **)(iVar2 + 0x48))(iVar2,5);
    FUN_0c633794(0xc632bc5);
    func_0x0c595d88(param_1,0);
    uVar3 = func_0x0c595bb0(param_1);
    FUN_0c909258();
    func_0x0c596248(uVar3,0x150,0x1e0);
    func_0x0c595d88(uVar3,0);
    func_0x0c5964b8(uVar3,4);
    func_0x0c5964b8(uVar3,0x10);
    iVar5 = iRam20106728;
    uVar4 = FUN_0c88ead4(uVar3);
    iVar1 = iRam20106728;
    *(undefined4 *)(iVar5 + 4) = uVar4;
    func_0x0c596248(*(undefined4 *)(iVar1 + 4),0x60,0x11a);
    func_0x0c597238(*(undefined4 *)(iRam20106728 + 4),0x1c,0);
    FUN_0c88eaf0(*(undefined4 *)(iRam20106728 + 4),0,100);
    func_0x0c5964d0(*(undefined4 *)(iRam20106728 + 4),0x222222,0);
    func_0x0c5964d0(*(undefined4 *)(iRam20106728 + 4),0xe5e5e5,0x20000);
    func_0x0c597290(*(undefined4 *)(iRam20106728 + 4),2,0,0x5b);
    FUN_0c88eb44(*(undefined4 *)(iRam20106728 + 4),0);
    FUN_0c88eb58(*(undefined4 *)(iRam20106728 + 4),1);
    FUN_0c88eb28(*(undefined4 *)(iRam20106728 + 4),*(undefined1 *)(iRam20106728 + 0xc));
    iVar5 = iRam20106728;
    uVar4 = func_0x0c5965a8(uVar3);
    iVar1 = iRam20106728;
    *(undefined4 *)(iVar5 + 8) = uVar4;
    func_0x0c596248(*(undefined4 *)(iVar1 + 8),0x2c);
    if (*(char *)(iRam20106728 + 0xc) == '\0') {
      func_0x0c5963e8(*(undefined4 *)(iRam20106728 + 8),0x2cc4ffac);
    }
    else {
      func_0x0c5963e8(*(undefined4 *)(iRam20106728 + 8),0x2cc4ff88);
    }
    func_0x0c597290(*(undefined4 *)(iRam20106728 + 8),2,0,0x133);
    if (cRam20106724 == '\0') {
      func_0x0c5960a0(0x20106718);
      func_0x0c5960a0(0x2010670c);
      func_0x0c596150(0x20106718,0x26);
      func_0x0c596150(0x2010670c,0);
      cRam20106724 = '\x01';
    }
    uVar4 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar4,0x2cc4ffe4);
    func_0x0c596cf0(uVar4,2);
    func_0x0c595e50(uVar4,0xc632c29,7,uVar4);
    func_0x0c596930(uVar4,0x20106718,0x20);
    func_0x0c596930(uVar4,0x2010670c,0);
    func_0x0c597290(uVar4,2,0,9);
    uVar3 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar3,0x2cc5000c);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc632c99,7,uVar3);
    func_0x0c596930(uVar3,0x20106718,0x20);
    func_0x0c596930(uVar3,0x2010670c,0);
    func_0x0c597290(uVar3,5,0,0xfffffff7);
    uVar3 = (**(code **)(iVar2 + 0xb0))(iVar2,0xc632a19,param_1,0);
    iVar2 = iRam20106728;
    if (*(int *)(iRam20106728 + 0x10) == 0) {
      *(undefined1 *)(iRam20106728 + 0x14) = 0;
      iVar5 = FUN_0ca57fd4(0x60);
      *(int *)(iVar2 + 0x10) = iVar5;
      if (iVar5 != 0) {
        iVar2 = FUN_0c9012d4();
        iVar5 = *(int *)(iRam20106728 + 0x10);
        *(undefined4 *)(iVar5 + 0x30) = 8;
        *(int *)(iVar5 + 0x10) = iVar2 + 8;
        *(int *)(iVar5 + 4) = iVar2;
        *(undefined1 *)(iVar5 + 8) = 0xd;
        piVar6 = *(int **)(iVar2 + 0xc);
        *(int **)(iVar5 + 0x14) = piVar6;
        *piVar6 = iVar5 + 0x10;
        *(int *)(iVar2 + 0xc) = iVar5 + 0x10;
        *(undefined8 *)(iVar5 + 0x28) = 0;
        *(undefined8 *)(iVar5 + 0x48) = 0;
        *(undefined8 *)(iVar5 + 0x50) = 0;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        return 0;
      }
      uVar3 = FUN_0ca4ef40(3,0,0x2cc4f42c,0x2cc4e0d8,0x2cdc8274);
    }
  }
  return uVar3;
}



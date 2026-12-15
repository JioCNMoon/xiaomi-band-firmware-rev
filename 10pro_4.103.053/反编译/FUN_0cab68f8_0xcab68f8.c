// FUN_0cab68f8 @ 0xcab68f8  (thumb)

undefined4 FUN_0cab68f8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [32];
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0a010);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0a058,0x2ce46c48,param_1);
    }
    return 0xffffffff;
  }
  iVar8 = iVar1 + 0x3c;
  iVar7 = *(int *)(iVar1 + 0x3c);
  iVar2 = FUN_0caab688(iVar8);
  if ((*(byte *)(iVar7 + 0x11c) & 0xfb) == 0) {
    if (iVar2 == 5) {
      FUN_0caab76c(iVar7,15000);
      piVar4 = (int *)FUN_0caab1c0();
      if (piVar4 != (int *)0x0) {
        iRam2013b07c = FUN_0c1e8138();
        iVar1 = iVar7 + 0x18;
        FUN_0c1e7860(iVar1,0x10);
        func_0x0cbbb388(auStack_40,iVar1,0x10);
        FUN_0c1e7ba4(iVar7 + 0x78,0x20,auStack_40,0x10,auStack_40);
        uVar5 = FUN_0caaf2b4(0x2cd0a010);
        if (4 < uVar5) {
          iVar2 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd0a274,0x2cd06004,iVar2 - iRam2013b07c);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a010);
        if (4 < uVar5) {
          FUN_0c1e8080(0x2cc2deb4,auStack_40,0x20);
        }
        func_0x0cbbb388(*piVar4 + 2,iVar7 + 0x38,0x40);
        func_0x0cbbb388(piVar4[1] + 2,iVar1,0x10);
        func_0x0cbbb388(piVar4[2] + 2,auStack_40,0x20);
        FUN_0caaac50(param_1,0x12,0x12,piVar4);
        FUN_0caab220(piVar4);
        FUN_0caab5e0(iVar8,4);
        goto LAB_0cab6924;
      }
      iVar2 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0a230);
      }
      auStack_40[0] = 100;
      uVar6 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0a0c0,5,iVar2);
      }
      auStack_40[0] = 8;
      uVar6 = 0xffffffff;
    }
    FUN_0caaac50(param_1,0x12,3,auStack_40);
    *(undefined1 *)(iVar1 + 0x5c) = 8;
    FUN_0caab6f4(iVar8,4);
    FUN_0caab6bc(iVar8);
    if (*(int *)(iVar7 + 0x118) != 0) {
      FUN_0c914ef4();
      *(undefined4 *)(iVar7 + 0x118) = 0;
      return uVar6;
    }
  }
  else {
LAB_0cab6924:
    uVar6 = 0;
  }
  return uVar6;
}



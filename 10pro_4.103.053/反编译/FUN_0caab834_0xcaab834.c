// FUN_0caab834 @ 0xcaab834  (thumb)

undefined4 FUN_0caab834(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd05d00,0x2ce46064,param_1);
    }
    return 0xffffffff;
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar2 + 0x50));
  cVar1 = *(char *)(iVar2 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar2 + 0x50));
  if (cVar1 == '\x11') {
    iVar2 = FUN_0cab2c14();
    if (iVar2 == 0) {
      iVar2 = FUN_0caaf2b4(0x2cd09430);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd09574,0x2ce46ba0,param_1);
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x3c);
      iVar8 = iVar2 + 0x3c;
      if (iVar3 != 0) {
        iVar9 = FUN_0caab688(iVar8);
        uVar6 = FUN_0caaf2b4(0x2cd09430);
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd09994,0x2ce46ba0,iVar9,*(undefined1 *)(iVar3 + 0xfc),
                       *(undefined1 *)(iVar3 + 0xfd),*(undefined1 *)(iVar3 + 0xfe),
                       *(undefined1 *)(iVar3 + 0xff),*(undefined1 *)(iVar3 + 0x100),
                       *(undefined1 *)(iVar3 + 0x101));
        }
        if (iVar9 == 7) {
          FUN_0caab76c(iVar3,15000);
          piVar5 = (int *)FUN_0caab0b8();
          if (piVar5 != (int *)0x0) {
            FUN_0c1e7860(*piVar5 + 2,0x10);
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              FUN_0c1e8080(0x2cd09a14,(undefined2 *)*piVar5 + 1,*(undefined2 *)*piVar5);
            }
            iRam2013b078 = FUN_0c1e8138();
            func_0x0cbbb388(auStack_40,*piVar5 + 2,0x10);
            func_0x0cbbb388(auStack_30,iVar3 + 0xfc,6);
            FUN_0c1e7ba4(iVar3 + 0x102,0x10,auStack_40,0x16,auStack_40);
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              iVar2 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar2 - iRam2013b078);
            }
            func_0x0cbbb388(piVar5[1] + 2,auStack_40,0x20);
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              FUN_0c1e8080(0x2cd09a3c,(undefined2 *)piVar5[1] + 1,*(undefined2 *)piVar5[1]);
            }
            iRam2013b078 = FUN_0c1e8138();
            FUN_0c1e7ba4(iVar3 + 0xdc,0x20,*(undefined2 **)(iVar3 + 0xb8) + 1,
                         **(undefined2 **)(iVar3 + 0xb8),piVar5[2] + 2);
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              iVar2 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar2 - iRam2013b078);
            }
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              FUN_0c1e8080(0x2cd09a60,*(undefined2 **)(iVar3 + 0xb8) + 1,
                           **(undefined2 **)(iVar3 + 0xb8));
            }
            uVar6 = FUN_0caaf2b4(0x2cd09430);
            if (4 < uVar6) {
              FUN_0c1e8080(0x2cd09a7c,(undefined2 *)piVar5[2] + 1,*(undefined2 *)piVar5[2]);
            }
            if (*(int *)(iVar3 + 0xb8) != 0) {
              FUN_0c914ef4();
              *(undefined4 *)(iVar3 + 0xb8) = 0;
            }
            FUN_0caaac50(param_1,0x13,0x10,piVar5);
            FUN_0caab114(piVar5);
            FUN_0caab5e0(iVar8,8);
            return 0;
          }
          iVar9 = FUN_0caaf2b4(0x2cd09430);
          if (iVar9 != 0) {
            FUN_0c1e805c(0x2cd099dc);
          }
          auStack_40[0] = 100;
          uVar7 = 0xfffffffe;
        }
        else {
          iVar4 = FUN_0caaf2b4(0x2cd09430);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd095d8,7,iVar9);
          }
          auStack_40[0] = 8;
          uVar7 = 0xffffffff;
        }
        FUN_0caaac50(param_1,0x13,3,auStack_40);
        *(undefined1 *)(iVar2 + 0x5c) = 8;
        FUN_0caab6f4(iVar8,4);
        FUN_0caab6bc(iVar8);
        FUN_0caab584(iVar8,0);
        if (*(int *)(iVar3 + 0xb8) == 0) {
          return uVar7;
        }
        FUN_0c914ef4();
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        return uVar7;
      }
      iVar2 = FUN_0caaf2b4(0x2cd09430);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd09464,0x3a6,param_1);
      }
    }
    return 0xffffffff;
  }
  if (cVar1 != '\x12') {
    iVar2 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_0c1e805c(0x2cd05d28,cVar1,param_1);
    return 0xffffffff;
  }
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0a010);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0a058,0x2ce46c48,param_1);
    }
    return 0xffffffff;
  }
  iVar9 = iVar2 + 0x3c;
  iVar8 = *(int *)(iVar2 + 0x3c);
  iVar3 = FUN_0caab688(iVar9);
  if ((*(byte *)(iVar8 + 0x11c) & 0xfb) == 0) {
    if (iVar3 == 5) {
      FUN_0caab76c(iVar8,15000);
      piVar5 = (int *)FUN_0caab1c0();
      if (piVar5 != (int *)0x0) {
        iRam2013b07c = FUN_0c1e8138();
        iVar2 = iVar8 + 0x18;
        FUN_0c1e7860(iVar2,0x10);
        func_0x0cbbb388(auStack_40,iVar2,0x10);
        FUN_0c1e7ba4(iVar8 + 0x78,0x20,auStack_40,0x10,auStack_40);
        uVar6 = FUN_0caaf2b4(0x2cd0a010);
        if (4 < uVar6) {
          iVar3 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd0a274,0x2cd06004,iVar3 - iRam2013b07c);
        }
        uVar6 = FUN_0caaf2b4(0x2cd0a010);
        if (4 < uVar6) {
          FUN_0c1e8080(0x2cc2deb4,auStack_40,0x20);
        }
        func_0x0cbbb388(*piVar5 + 2,iVar8 + 0x38,0x40);
        func_0x0cbbb388(piVar5[1] + 2,iVar2,0x10);
        func_0x0cbbb388(piVar5[2] + 2,auStack_40,0x20);
        FUN_0caaac50(param_1,0x12,0x12,piVar5);
        FUN_0caab220(piVar5);
        FUN_0caab5e0(iVar9,4);
        goto LAB_0cab6924;
      }
      iVar3 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0a230);
      }
      auStack_40[0] = 100;
      uVar7 = 0xfffffffe;
    }
    else {
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a0c0,5,iVar3);
      }
      auStack_40[0] = 8;
      uVar7 = 0xffffffff;
    }
    FUN_0caaac50(param_1,0x12,3,auStack_40);
    *(undefined1 *)(iVar2 + 0x5c) = 8;
    FUN_0caab6f4(iVar9,4);
    FUN_0caab6bc(iVar9);
    if (*(int *)(iVar8 + 0x118) != 0) {
      FUN_0c914ef4();
      *(undefined4 *)(iVar8 + 0x118) = 0;
      return uVar7;
    }
  }
  else {
LAB_0cab6924:
    uVar7 = 0;
  }
  return uVar7;
}



// FUN_0cab57f4 @ 0xcab57f4  (thumb)

undefined4 FUN_0cab57f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd09574,0x2ce46ba0,param_1);
    }
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x3c);
    iVar8 = iVar1 + 0x3c;
    if (iVar6 != 0) {
      iVar2 = FUN_0caab688(iVar8);
      uVar3 = FUN_0caaf2b4(0x2cd09430);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd09994,0x2ce46ba0,iVar2,*(undefined1 *)(iVar6 + 0xfc),
                     *(undefined1 *)(iVar6 + 0xfd),*(undefined1 *)(iVar6 + 0xfe),
                     *(undefined1 *)(iVar6 + 0xff),*(undefined1 *)(iVar6 + 0x100),
                     *(undefined1 *)(iVar6 + 0x101));
      }
      if (iVar2 == 7) {
        FUN_0caab76c(iVar6,15000);
        piVar4 = (int *)FUN_0caab0b8();
        if (piVar4 != (int *)0x0) {
          FUN_0c1e7860(*piVar4 + 2,0x10);
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            FUN_0c1e8080(0x2cd09a14,(undefined2 *)*piVar4 + 1,*(undefined2 *)*piVar4);
          }
          iRam2013b078 = FUN_0c1e8138();
          func_0x0cbbb388(auStack_40,*piVar4 + 2,0x10);
          func_0x0cbbb388(auStack_30,iVar6 + 0xfc,6);
          FUN_0c1e7ba4(iVar6 + 0x102,0x10,auStack_40,0x16,auStack_40);
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            iVar1 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar1 - iRam2013b078);
          }
          func_0x0cbbb388(piVar4[1] + 2,auStack_40,0x20);
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            FUN_0c1e8080(0x2cd09a3c,(undefined2 *)piVar4[1] + 1,*(undefined2 *)piVar4[1]);
          }
          iRam2013b078 = FUN_0c1e8138();
          FUN_0c1e7ba4(iVar6 + 0xdc,0x20,*(undefined2 **)(iVar6 + 0xb8) + 1,
                       **(undefined2 **)(iVar6 + 0xb8),piVar4[2] + 2);
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            iVar1 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar1 - iRam2013b078);
          }
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            FUN_0c1e8080(0x2cd09a60,*(undefined2 **)(iVar6 + 0xb8) + 1,
                         **(undefined2 **)(iVar6 + 0xb8));
          }
          uVar3 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar3) {
            FUN_0c1e8080(0x2cd09a7c,(undefined2 *)piVar4[2] + 1,*(undefined2 *)piVar4[2]);
          }
          if (*(int *)(iVar6 + 0xb8) != 0) {
            FUN_0c914ef4();
            *(undefined4 *)(iVar6 + 0xb8) = 0;
          }
          FUN_0caaac50(param_1,0x13,0x10,piVar4);
          FUN_0caab114(piVar4);
          FUN_0caab5e0(iVar8,8);
          return 0;
        }
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd099dc);
        }
        auStack_40[0] = 100;
        uVar7 = 0xfffffffe;
      }
      else {
        iVar5 = FUN_0caaf2b4(0x2cd09430);
        if (iVar5 != 0) {
          FUN_0c1e805c(0x2cd095d8,7,iVar2);
        }
        auStack_40[0] = 8;
        uVar7 = 0xffffffff;
      }
      FUN_0caaac50(param_1,0x13,3,auStack_40);
      *(undefined1 *)(iVar1 + 0x5c) = 8;
      FUN_0caab6f4(iVar8,4);
      FUN_0caab6bc(iVar8);
      FUN_0caab584(iVar8,0);
      if (*(int *)(iVar6 + 0xb8) == 0) {
        return uVar7;
      }
      FUN_0c914ef4();
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      return uVar7;
    }
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd09464,0x3a6,param_1);
    }
  }
  return 0xffffffff;
}



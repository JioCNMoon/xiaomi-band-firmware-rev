//  @ 0xc2db19c  (thumb)

void FUN_0c2db19c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3a5d);
  if (*(char *)(iVar7 + 0x6c) != '\0') {
    if (*(int *)(iVar7 + 0x7c) == 0) {
      func_0x0c06b0e8(7,0x2c6e3a76);
    }
    else {
      func_0x0c06b0e8(7,0x2c6e3608);
      uVar8 = *(undefined4 *)(iVar7 + 0x7c);
      iVar1 = func_0x0c06683a(uVar8,0x2c6e41a6);
      if (iVar1 == 0) {
        iVar1 = func_0x0c06683a(uVar8,0x2c6e3a9c);
        if (iVar1 == 0) {
          func_0x0c06b0e8(7,0x2c6e3aa3);
          func_0x0c1bba44(iRam200d06ac,0x10);
          iVar1 = iRam200d06ac;
          iVar3 = func_0x0c1c075e(iRam200d06ac);
          uVar8 = func_0x0c1bf09c(iVar1);
          func_0x0c1c309a(uVar8,0x18,0);
          func_0x0c1baf58(uVar8,0x144,0x27d1);
          uVar2 = func_0x0c1c13ec();
          func_0x0c1c2f3a(uVar8,uVar2,0);
          func_0x0c1c2f4a(uVar8,0x19,0);
          func_0x0c1f0074(uVar8,0,0);
          func_0x0c1c2efa(uVar8,0x14,0);
          func_0x0c1be9ee(uVar8,0);
          func_0x0c1c2faa(uVar8,0,0);
          uVar2 = func_0x0c1c073c(iRam200d06ac,iVar3 + -2);
          func_0x0c1bc8b8(uVar8,uVar2,0xe,0,0x14);
          if (**(int **)(iVar7 + 0x74) != 0) {
            func_0x0c06b0e8(7,0x2c6e3ac0);
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1c304a(uVar2,0xff,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c308a(uVar2,2,0);
            func_0x0c1bafe2(uVar2,2,0,0x10);
            func_0x0c1e3e08(uVar2,**(undefined4 **)(iVar7 + 0x74));
          }
          pcVar6 = *(char **)(*(int *)(iVar7 + 0x74) + 4);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            func_0x0c06b0e8(7,0x2c6e3ad7);
            iVar1 = func_0x0c1c075e(uVar8);
            uVar2 = func_0x0c1bf09c(uVar8);
            func_0x0c1c309a(uVar2,0x28,0);
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar2,uVar4,0);
            func_0x0c434002(uVar2,4);
            func_0x0c43401c(uVar2,0xc);
            func_0x0c1c2f4a(uVar2,0x19,0);
            func_0x0c1c2faa(uVar2,0);
            uVar4 = func_0x0c1debbc(uVar2);
            func_0x0c44f028();
            uVar5 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar4,uVar5,0);
            func_0x0c1baf58(uVar4,0x122,0x27d1);
            func_0x0c1e44d8(uVar4,0);
            func_0x0c1c308a(uVar4,2,0);
            func_0x0c1e3e08(uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4));
            func_0x0c1efff6(uVar4);
            func_0x0c1baf58(uVar2,0x130,0x27d1);
            uVar4 = func_0x0c1c073c(uVar8,iVar1 + -1);
            func_0x0c1bc8b8(uVar2,uVar4,0xe,0,10);
            uVar4 = func_0x0c1e0778(uVar8);
            func_0x0c1e0794(uVar4,0x200aba64,2);
            func_0x0c1c2ffa(uVar4,0x33,0);
            uVar5 = func_0x0c1c13ec();
            func_0x0c1c2fea(uVar4,uVar5,0);
            func_0x0c1bc8b8(uVar4,uVar2,0xe,0,0x14);
          }
          if (*(int *)(*(int *)(iVar7 + 0x74) + 0x10) != 0) {
            iVar1 = func_0x0c1c075e(uVar8);
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1c304a(uVar2,0xff,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c308a(uVar2,2,0);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
            uVar4 = func_0x0c1c073c(uVar8,iVar1 + -1);
            func_0x0c1bc8b8(uVar2,uVar4,0xe,5,0x19);
            func_0x0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
            FUN_0c2d858c(iRam200d06ac,uVar8);
            func_0x0c269448();
          }
        }
        else {
          func_0x0c1bba44(iRam200d06ac,0x10);
          iVar1 = iRam200d06ac;
          iVar3 = func_0x0c1c075e(iRam200d06ac);
          uVar8 = func_0x0c1bf09c(iVar1);
          func_0x0c1c309a(uVar8,0x18,0);
          func_0x0c1baf58(uVar8,0x144,0x27d1);
          uVar2 = func_0x0c1c13ec();
          func_0x0c1c2f3a(uVar8,uVar2,0);
          func_0x0c1c2f4a(uVar8,0x19,0);
          func_0x0c1f0074(uVar8,0,0);
          func_0x0c1c2efa(uVar8,0x14,0);
          func_0x0c1be9ee(uVar8,0);
          func_0x0c1c2faa(uVar8,0,0);
          uVar2 = func_0x0c1c073c(iRam200d06ac,iVar3 + -2);
          func_0x0c1bc8b8(uVar8,uVar2,0xe,0,0x10);
          func_0x0c269448(uVar8);
          if (*(int *)(*(int *)(iVar7 + 0x74) + 0x10) != 0) {
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1c304a(uVar2,0xff,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c308a(uVar2,1,0);
            func_0x0c1bafe2(uVar2,1,10,0x10);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
            func_0x0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
          }
          uVar8 = FUN_0c2d858c(iRam200d06ac,uVar8);
        }
        func_0x0c269448(uVar8);
      }
      else if (iRam200d06ac != 0) {
        iVar1 = func_0x0c434888(uRam200d06a4);
        if (iVar1 == 0) {
          func_0x0c1c2cf2(iRam200d06ac);
          func_0x0c1bba44(iRam200d06ac,0x10);
          uVar8 = func_0x0c1debbc(iRam200d06ac);
          func_0x0c44f0b8();
          uVar2 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar8,uVar2,0);
          func_0x0c1c304a(uVar8,0x99,0);
          func_0x0c1e44d8(uVar8,0);
          func_0x0c1b913a(uVar8,0x130);
          func_0x0c1c308a(uVar8,2,0);
          func_0x0c1bafe2(uVar8,2,0,0x3c);
          func_0x0c1e3e08(uVar8,0x200d0364);
        }
        else {
          uVar8 = 0;
        }
        iVar1 = iRam200d06ac;
        iVar3 = func_0x0c1c075e(iRam200d06ac);
        uVar2 = func_0x0c1bf09c(iVar1);
        func_0x0c1c309a(uVar2,0x18,0);
        func_0x0c1baf58(uVar2,0x144,0x27d1);
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar2,uVar4,0);
        func_0x0c1c2f4a(uVar2,0x19,0);
        func_0x0c1f0074(uVar2,0);
        func_0x0c1c2efa(uVar2,0x14,0);
        func_0x0c1be9ee(uVar2,0);
        func_0x0c1c2faa(uVar2,0);
        iVar1 = func_0x0c434888(uRam200d06a4);
        if (iVar1 != 0) {
          uVar8 = func_0x0c1c073c(iRam200d06ac,iVar3 + -2);
        }
        func_0x0c1bc8b8(uVar2,uVar8,0xe,0,10);
        iVar1 = *(int *)(*(int *)(iVar7 + 0x74) + 0x10);
        if (iVar1 != 0) {
          iVar1 = func_0x0c1debbc(uVar2);
          func_0x0c44f028();
          uVar8 = func_0x0c1c13ec();
          func_0x0c1c303a(iVar1,uVar8,0);
          func_0x0c1c304a(iVar1,0x99,0);
          func_0x0c1e44d8(iVar1,0);
          func_0x0c1b913a(iVar1,0x130);
          func_0x0c1c308a(iVar1,1,0);
          func_0x0c1bafe2(iVar1,1,0x14);
          func_0x0c1e3e08(iVar1,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
          func_0x0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x10));
        }
        if (**(int **)(iVar7 + 0x74) != 0) {
          uVar8 = func_0x0c1debbc(uVar2);
          func_0x0c44f0b8();
          uVar4 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar8,uVar4,0);
          func_0x0c1c304a(uVar8,0xff,0);
          func_0x0c1e44d8(uVar8,0);
          func_0x0c1b913a(uVar8,0x130);
          func_0x0c1c308a(uVar8,1,0);
          if (iVar1 != 0) {
            func_0x0c1bc8b8(uVar8,iVar1,0xe,0,10);
          }
          func_0x0c1e3e08(uVar8,**(undefined4 **)(iVar7 + 0x74));
          func_0x0c06b0e8(7,0x2c6e2c24,**(undefined4 **)(iVar7 + 0x74));
        }
        FUN_0c2d858c(iRam200d06ac,uVar2);
        func_0x0c269448();
        func_0x0c269448(uVar2);
        iVar7 = func_0x0c434888(uRam200d06a4);
        if (iVar7 == 0) {
          FUN_0c2d85e8(iRam200d06ac);
        }
      }
    }
  }
  return;
}



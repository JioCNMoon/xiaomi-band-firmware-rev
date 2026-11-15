//  @ 0xc2d9d60  (thumb)

void FUN_0c2d9d60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (cRam200d05de == '\0') {
    cRam200d05de = '\x01';
  }
  iVar7 = *param_1;
  if (*(char *)(iVar7 + 0x38) != '\0') {
    if (*(int *)(iVar7 + 0x58) == 0) {
      uVar6 = 0x2c6e2bf3;
    }
    else {
      func_0x0c06b0e8(7,0x2c6e3608);
      iVar1 = func_0x0c06683a(*(undefined4 *)(iVar7 + 0x58),0x2c6e361f);
      if (iVar1 == 0) {
        uVar6 = 0x2c6e36b4;
      }
      else {
        func_0x0c1bba44(uRam200d06ac,0x10);
        uVar6 = uRam200d06ac;
        uVar2 = func_0x0c1bf09c(uRam200d06ac);
        func_0x0c1c309a(uVar2,0x30,0);
        func_0x0c1baf58(uVar2,0x144,0x27d1);
        func_0x0c1f0074(uVar2,0);
        func_0x0c1c2efa(uVar2,0x14,0);
        uVar3 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar2,uVar3,0);
        func_0x0c1c2f4a(uVar2,0x19,0);
        func_0x0c1be9ee(uVar2,0);
        func_0x0c1c2faa(uVar2,0);
        uVar6 = func_0x0c1c073c(uVar6,1);
        func_0x0c1bc8b8(uVar2,uVar6,0xe,0,0x20);
        func_0x0c269448(uVar2);
        uVar6 = func_0x0c1debbc(uVar2);
        func_0x0c44f0b8();
        uVar3 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar6,uVar3,0);
        func_0x0c1c304a(uVar6,0xff,0);
        func_0x0c1e44d8(uVar6,0);
        func_0x0c1b913a(uVar6,0x130);
        func_0x0c1c308a(uVar6,1,0);
        func_0x0c1bafe2(uVar6,1,0x14);
        if (*(int *)(iVar7 + 0x3c) != 0) {
          func_0x0c1e3e08(uVar6);
        }
        if ((1 < *(ushort *)(iVar7 + 0x48)) && (1 < *(ushort *)(iVar7 + 0x50))) {
          uVar6 = func_0x0c1debbc(uVar2);
          func_0x0c433730();
          uVar3 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar6,uVar3,0);
          func_0x0c1c304a(uVar6,0x7f,0);
          func_0x0c1e44d8(uVar6,0);
          func_0x0c1b913a(uVar6,0x130);
          func_0x0c1bafe2(uVar6,1,0x14,0x41);
          func_0x0c1c308a(uVar6,1,0);
          func_0x0c1e3e08(uVar6,*(undefined4 *)(*(int *)(iVar7 + 0x4c) + 0xc));
          func_0x0c06a09c(0x2c6e3640,*(undefined4 *)(*(int *)(iVar7 + 0x4c) + 0xc));
          func_0x0c06a09c(0x2c6e3654,*(undefined4 *)(*(int *)(iVar7 + 0x4c) + 0x10));
          func_0x0c06a09c(0x2c6e3669,*(undefined4 *)(*(int *)(iVar7 + 0x4c) + 0x14));
          iVar1 = 0;
          while( true ) {
            iVar4 = func_0x0c1c075e(uVar2);
            uVar6 = func_0x0c1debbc(uVar2);
            if (iVar1 == 0) {
              func_0x0c2eebd0();
              func_0x0c1c0d2c(uVar6,0x200cafa0,0);
              func_0x0c1c2d28(uVar6,0x200cafa0,0);
              func_0x0c1c0d2c(uVar6,0x200c9090,0);
              func_0x0c1c2d28(uVar6,0x200c9090,0);
            }
            else {
              func_0x0c2eebd0();
              func_0x0c1c0d2c(uVar6,0x200cafa0,0);
              func_0x0c1c2d28(uVar6,0x200cafa0,0);
              func_0x0c1c0d2c(uVar6,0x200ca8d0,0);
              func_0x0c1c2d28(uVar6,0x200ca8d0,0);
              iVar5 = func_0x0c06683a(*(undefined4 *)(*(int *)(iVar7 + 0x54) + 0x10),0x2c6de710);
              if (iVar5 == 0) {
                uVar3 = 0xff34ff61;
              }
              else {
                uVar3 = 0xffff3434;
              }
              func_0x0c1c303a(uVar6,uVar3,0);
            }
            func_0x0c1c304a(uVar6,0xff,0);
            func_0x0c1e44d8(uVar6,0);
            func_0x0c1b913a(uVar6,0x130);
            func_0x0c1c308a(uVar6,1,0);
            uVar3 = func_0x0c1c073c(uVar2,iVar4 + -1);
            iVar4 = iVar1 * 0xc;
            func_0x0c1bc8b8(uVar6,uVar3,0xd,0,10);
            func_0x0c1e3e08(uVar6,*(undefined4 *)(*(int *)(iVar7 + 0x54) + iVar4));
            func_0x0c06a09c(0x2c6e3680,*(undefined4 *)(*(int *)(iVar7 + 0x54) + iVar4));
            func_0x0c06a09c(0x2c6e3690,*(undefined4 *)(*(int *)(iVar7 + 0x54) + iVar4 + 4));
            func_0x0c06a09c(0x2c6e36a1,*(undefined4 *)(*(int *)(iVar7 + 0x54) + iVar4 + 8));
            if (iVar1 != 0) break;
            iVar1 = 1;
          }
          return;
        }
        uVar6 = 0x2c6e3626;
      }
    }
    func_0x0c06b0e8(7,uVar6);
  }
  return;
}



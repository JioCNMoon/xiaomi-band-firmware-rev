//  @ 0xc2d9528  (thumb)

void FUN_0c2d9528(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3352,param_3,param_4,param_4);
  if (*(char *)(iVar5 + 0x1c4) != '\0') {
    uVar7 = *(undefined4 *)(iVar5 + 0x1c8);
    func_0x0c06b0e8(7,0x2c6e336e,uVar7,*(char *)(iVar5 + 0x1c4),param_4);
    if (*(int *)(iVar5 + 0x1c8) != 0) {
      iVar6 = 0x2c6e50ac;
      iVar5 = 0;
      do {
        iVar3 = func_0x0c434c78(uVar7,*(undefined4 *)(iVar6 + 4));
        uVar2 = uRam200bd310;
        if (iVar3 == 0) {
          cVar1 = *(char *)(iVar5 * 0xc + 0x2c6e50ac);
          if (cVar1 == '\x02') {
            uVar7 = func_0x0c1debbc(uRam200d06ac);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar7,uVar4,0);
            func_0x0c1e44d8(uVar7,0);
            func_0x0c1b913a(uVar7,0x130);
            func_0x0c1bafe2(uVar7,2,0,0xf0);
            func_0x0c1c308a(uVar7,2,0);
            func_0x0c1e4450(uVar7,0x2c6e3383,uVar2);
            return;
          }
          uRam200d0644 = func_0x0c1da288(&UNK_0c3569c1,2000,cVar1);
          return;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 != 0x19);
      func_0x0c06b0e8(7,0x2c6e3397);
    }
  }
  return;
}



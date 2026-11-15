//  @ 0xc3d8a08  (thumb)

int FUN_0c3d8a08(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iStack_138;
  undefined *puStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_4 == 0) {
    uVar6 = 0x2c752390;
  }
  else {
    iVar1 = func_0x0c3de648(param_4,param_5,param_6);
    if (iVar1 != 0) {
      iVar2 = func_0x0c1bef90(0x2c754954,param_1);
      func_0x0c1be908();
      func_0x0c1ba638(iVar2);
      func_0x0c1baf58(iVar2,0x27d1);
      func_0x0c1bba44(iVar2,0x4000);
      *(undefined4 *)(iVar2 + 0x3c) = param_5;
      *(undefined4 *)(iVar2 + 0x40) = param_6;
      *(undefined2 *)(iVar2 + 0x30) = 0x100;
      *(int *)(iVar2 + 0x44) = param_4;
      *(int *)(iVar2 + 0x4c) = iVar1;
      func_0x0c45ffc8(param_2,auStack_128);
      func_0x0c478536(auStack_128,0x2c65f041,0x100);
      func_0x0c478536(auStack_128,*(undefined4 *)(iVar1 + 0x10),0x100);
      uVar6 = func_0x0c1d7dd4(auStack_128);
      iVar1 = func_0x0c434c78(uVar6,0x2c75a462);
      if (iVar1 == 0) {
        uVar6 = func_0x0c1bf09c(iVar2);
        *(undefined4 *)(iVar2 + 0x38) = uVar6;
        func_0x0c1ba638();
        func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x38),0x27d1);
        func_0x0c1bba44(*(undefined4 *)(iVar2 + 0x38),0x4000);
        iVar1 = iRam200c8d8c;
        iStack_138 = *(int *)(iVar2 + 0x38);
        puStack_134 = &UNK_0c455855;
        puStack_130 = &UNK_0c452839;
        uStack_12c = param_3;
        if (iRam200c8d8c == 0) {
          func_0x0c06b0e8(3,0x2c752d23,0x2c75a462,0x2c754440);
          *(undefined4 *)(iVar2 + 0x50) = 0;
          return iVar2;
        }
        puVar7 = auStack_128;
        func_0x0c06b0e8(6,0x2c752d39,0x2c75a462,0x2c754440,auStack_128);
        iVar3 = func_0x0c10077c();
        if (iVar3 == 0) {
          func_0x0c06b0e8(3,0x2c752d52,0x2c75a462,0x2c754440,puVar7);
          *(undefined4 *)(iVar2 + 0x50) = 0;
          return iVar2;
        }
        piVar4 = (int *)func_0x0c07112c(0x70);
        if (piVar4 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c6a911d,0x2c75a462,0x2c754440,puVar7);
          *(undefined4 *)(iVar2 + 0x50) = 0;
          return iVar2;
        }
        *piVar4 = iVar3;
        piVar4[1] = iVar1;
        piVar4[0x18] = iStack_138;
        func_0x0c10a8ce(iVar3,&UNK_0c46c0a9,0);
        func_0x0c107ff0(iVar3,auStack_128);
        func_0x0c108804(iVar3,iVar1);
        func_0x0c108804(iVar3,&iStack_138);
        iVar1 = func_0x0c109dcc(iVar3,3,1,0,0,0);
        iVar5 = func_0x0c0fff1c(iVar3,0xffffffff);
        if (iVar1 == 0) {
          if (iVar5 != 0) {
            *(int **)(iVar2 + 0x50) = piVar4;
            piVar4[0x1a] = (int)&UNK_0c451b55;
            uVar6 = func_0x0c3b4534(0x32,&UNK_0c452b1b,0,iVar2);
            *(undefined4 *)(iVar2 + 0x54) = uVar6;
            uVar6 = func_0x0c1deba0(iVar2);
            *(undefined4 *)(iVar2 + 0x34) = uVar6;
            func_0x0c1bafe2(uVar6,1,0,0);
            func_0x0c434d58(*(undefined4 *)(iVar2 + 0x34));
            func_0x0c1bba44(*(undefined4 *)(iVar2 + 0x34),1);
            return iVar2;
          }
        }
        else {
          func_0x0c3ea624(iVar3);
        }
        func_0x0c06b0e8(3,0x2c752d72,0x2c75a462,0x2c754440);
        func_0x0c46d58c(piVar4);
        *(undefined4 *)(iVar2 + 0x50) = 0;
        return iVar2;
      }
    }
    uVar6 = 0x2c752cfb;
  }
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c753cfc);
  return 0;
}



//  @ 0xc275d3c  (thumb)

void FUN_0c275d3c(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    uVar6 = 0x2c68f4b5;
  }
  else {
    iVar2 = func_0x0c071170(0x158);
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,0x158);
      *(int *)(param_1 + 0x38) = iVar2;
      func_0x0c4349f0(iVar2,param_3,0x48);
      iVar3 = func_0x0c27b374(param_3[4]);
      *(int *)(iVar2 + 0x48) = iVar3;
      if (iVar3 != 0) {
        func_0x0c473cd4(param_3,iVar2 + 0x4c);
        func_0x0c4349c0(iVar2 + 0x148,0,0xc);
        iVar3 = FUN_0c272110(*(undefined1 *)(param_3 + 6));
        if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
          iVar4 = func_0x0c0e10b8();
          iVar5 = func_0x0c071170(*(undefined4 *)(iVar3 + 4));
          *(int *)(iVar2 + 0x150) = iVar5;
          if (iVar5 != 0) {
            func_0x0c4349c0(iVar5,0,*(undefined4 *)(iVar3 + 4));
            (**(code **)(iVar3 + 8))(param_3 + 3,*(undefined4 *)(iVar2 + 0x150),0);
            iVar2 = func_0x0c0e10b8();
            func_0x0c06b0e8(4,0x2c6bb13c,0x2c6bf31a,0x2c6bc4a8,iVar2 - iVar4);
          }
        }
        uRam200cdbd4 = func_0x0c0e10b8();
        func_0x0c06b0e8(6,0x2c6bb158,0x2c63f68f,0x2c6bc49e,*param_3,param_3[1],
                        *(undefined1 *)(param_3 + 2),param_3[4],*(undefined1 *)((int)param_3 + 0xf),
                        param_3[3] & 0xffffff,uRam200cdbd4);
        uRam200cdaa0 = 0;
        uRam200cdbd0 = func_0x0c0e10b8();
        func_0x0c06b0e8(6,0x2c6bb1c6,0x2c6bf31a,0x2c6bc580,uRam200cdbd0);
        uRam200cdb10 = func_0x0c1bf09c(param_2);
        func_0x0c2f3a00();
        uVar1 = uRam200cdb10;
        uVar6 = uRam200b3750;
        uVar7 = func_0x0c1d78fc(uRam200b3750);
        uVar6 = func_0x0c1d7920(uVar6);
        func_0x0c1baf58(uVar1,uVar7,uVar6);
        func_0x0c1bafe2(uRam200cdb10,2,0,0);
        func_0x0c1bba44(uRam200cdb10,0x20000);
        uVar6 = func_0x0c1effe4(uRam200cdb10);
        func_0x0c1bafe2(uVar6,9,0,0xffffffe6);
        uVar1 = func_0x0c1debbc(uRam200cdb10);
        func_0x0c1b913a(uVar1,0x130);
        func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
        func_0x0c1c303a(uVar1,0xffaaaaaa,0);
        func_0x0c1c308a(uVar1,2,0);
        uVar7 = func_0x0c0645e0(0x2c6bb1e9);
        func_0x0c1e3e08(uVar1,uVar7);
        func_0x0c1bc8b8(uVar1,uVar6,0xe,0,0x10);
        return;
      }
      uVar1 = 4;
      uVar7 = 0x2c6bf31a;
      uVar6 = 0x2c6bb11c;
      goto LAB_0c275d54;
    }
    uVar6 = 0x2c6ba0e0;
  }
  uVar7 = 0x2c63f68f;
  uVar1 = 3;
LAB_0c275d54:
  func_0x0c06b0e8(uVar1,uVar6,uVar7,0x2c6bc49e);
  return;
}



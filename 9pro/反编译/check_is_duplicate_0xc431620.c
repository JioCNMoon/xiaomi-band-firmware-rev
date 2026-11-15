// check_is_duplicate @ 0xc431620  (thumb)

void check_is_duplicate(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  piVar2 = (int *)func_0x0c1c073c(param_1,0);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x2c6b7108)) {
    uVar3 = func_0x0c3bdbdc(param_1);
    func_0x0c1baf42(uVar3,0);
    func_0x0c3bdbf8(uVar3,0x200addb8);
    func_0x0c3be6bc(uVar3,1);
    func_0x0c1baf58(uVar3,0x150,0x1e0);
    func_0x0c1f0074(uVar3,0);
    func_0x0c1c2eea(uVar3,0x44,0);
    func_0x0c1c2efa(uVar3,0x20,0);
    func_0x0c434f50(uVar3,0x14);
    func_0x0c3c1ff2(uVar3);
    iVar4 = func_0x0c1c073c(param_1,1);
    if (iVar4 == 0) {
      uVar3 = func_0x0c1bf09c(param_1);
      func_0x0c2f3a00();
      func_0x0c1baf58(uVar3,0x150,0x38);
      func_0x0c1bbaba(uVar3,0x10);
      func_0x0c1bba44(uVar3,2);
      func_0x0c1c1158(uVar3,&UNK_0c2db59d,7,0);
      func_0x0c1bafe2(uVar3,2,0,0);
      uVar5 = func_0x0c1deba0(uVar3);
      func_0x0c1e17d8(uVar5,0x2c68b5a5);
      func_0x0c1bafe2(uVar5,7,10,0);
      uVar6 = func_0x0c1debbc(uVar3);
      func_0x0c1b913a(uVar6,0xa4);
      func_0x0c434f78(uVar6,0x2c);
      func_0x0c1e44d8(uVar6,3);
      uVar7 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar6,uVar7,0);
      iVar4 = func_0x0c25867c(*puRam200cd6ec);
      if (iVar4 != 0) {
        func_0x0c1e3e08(uVar6,iVar4);
      }
      func_0x0c1bafe2(uVar6,7,0x2a,0);
      uVar3 = func_0x0c1debbc(uVar3);
      func_0x0c1b913a(uVar3,0x6a);
      func_0x0c434f78(uVar3,0x2c);
      func_0x0c1e44d8(uVar3,3);
      uVar7 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar3,uVar7,0);
      func_0x0c1c308a(uVar3,3,0);
      uVar1 = *(ushort *)(puRam200cd6ec + 100);
      uVar7 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b);
      func_0x0c1e4450(uVar3,uVar7,uVar1 / 0x3c);
      func_0x0c1bafe2(uVar3,8,0xfffffff0,0);
      iVar8 = func_0x0c2e6c74();
      if (iVar8 != 0) {
        func_0x0c1e17d8(uVar5,0x2c76cc58);
        func_0x0c44f130(uVar5,0xff);
        uVar7 = func_0x0c1c13ec();
        func_0x0c44f140(uVar5,uVar7);
        if (iVar4 != 0) {
          func_0x0c1e4450(uVar6,0x2c68410e,iVar4);
        }
        func_0x0c1bafe2(uVar5,8,0xfffffff6,0);
        func_0x0c1bafe2(uVar6,8,0xffffffd6,0);
        func_0x0c1bafe2(uVar3,7,0x10,0);
        func_0x0c1c308a(uVar3,1,0);
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c76cc3a,0x2c6bf31a,0x2c76d8c7);
    func_0x0c3c1ff2(piVar2);
  }
  return;
}



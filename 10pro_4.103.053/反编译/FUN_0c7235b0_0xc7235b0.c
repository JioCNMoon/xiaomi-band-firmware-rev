// FUN_0c7235b0 @ 0xc7235b0  (thumb)

void FUN_0c7235b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if ((iVar2 != 0) && (iVar1 == 7)) {
    FUN_0ca4ef40(6,0,0x2cc80310,0x2cc7fff4,0x2cdd7650);
    iVar1 = *(int *)(iVar2 + 4);
    if (iVar1 != 0) {
      func_0x0c5972e8(iVar1);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar1 = *(int *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    *(undefined1 *)(iVar2 + 0x25) = 2;
    uVar3 = func_0x0c595bb0(iVar1);
    func_0x0c596248(uVar3,0xc0);
    func_0x0c596f60(uVar3,0);
    func_0x0c597238(uVar3,0x2b,0);
    func_0x0c597288(uVar3,0);
    func_0x0c595b40(uVar3,0);
    func_0x0c596ac8(uVar3,iVar1,2,0,0x5e);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc723539,1,iVar2);
    func_0x0c595e50(uVar3,0xc723539,8,iVar2);
    func_0x0c5964b8(uVar3,0x10);
    uVar3 = func_0x0c5965a8(uVar3);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc723539,1,iVar2);
    func_0x0c595e50(uVar3,0xc723539,8,iVar2);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5963e8(uVar3,0x2cc802e4);
    func_0x0c597290(uVar3,9,0);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
    uVar3 = FUN_0c8753e0(iVar1);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    func_0x0c596248(uVar3,0x60);
    uStack_1c = uStack_1c & 0xff000000;
    FUN_0c87552c(*(undefined4 *)(iVar2 + 0x1c),uStack_1c);
    func_0x0c596f60(*(undefined4 *)(iVar2 + 0x1c),0xff,0);
    func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x1c),2);
    func_0x0c595e50(*(undefined4 *)(iVar2 + 0x1c),0xc7234d1,7,iVar2);
    func_0x0c596ac8(*(undefined4 *)(iVar2 + 0x1c),iVar1,5,0,0xffffffec);
    if (*(char *)(iVar2 + 0x24) == '\x03') {
      FUN_0c875458(*(undefined4 *)(iVar2 + 0x1c),0x2cc8022c);
    }
    else {
      if (*(char *)(iVar2 + 0x24) == '\x05') {
        uVar3 = 0x2cc80258;
      }
      else {
        uVar3 = 0x2cc80284;
      }
      FUN_0c875458(*(undefined4 *)(iVar2 + 0x1c),uVar3);
    }
    (*(code *)0x1c02b969)(iVar1);
    return;
  }
  return;
}



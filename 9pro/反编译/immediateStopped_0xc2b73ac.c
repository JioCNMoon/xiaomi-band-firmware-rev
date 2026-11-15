// immediateStopped @ 0xc2b73ac  (thumb)

void immediateStopped(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2b737c(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6d5d9f,0x2c6c1982,0x2c6d725f);
  }
  else {
    uVar2 = func_0x0c1debbc();
    uVar3 = func_0x0c0645e0(0x2c6d5dc1);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar2,uVar3,0);
    func_0x0c44f120(uVar2,0x130);
    func_0x0c1bafe2(uVar2,9,0);
    uVar2 = func_0x0c1da288(&UNK_0c334ca9,1000,iVar1);
    func_0x0c1c1158(iVar1,&UNK_0c334c75,0x23,uVar2);
    func_0x0c1da288(&UNK_0c333d53,3000,0);
  }
  return;
}



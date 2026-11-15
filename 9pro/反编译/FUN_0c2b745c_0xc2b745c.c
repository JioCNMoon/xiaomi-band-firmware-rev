//  @ 0xc2b745c  (thumb)

void FUN_0c2b745c(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lStack_50;
  undefined1 auStack_44 [44];
  undefined4 uStack_18;
  undefined *puStack_14;
  
  iVar1 = FUN_0c2b737c(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6d5d9f,0x2c6c1982,0x2c6d72ac);
  }
  else {
    uVar3 = func_0x0c1debbc();
    uVar4 = func_0x0c0645e0(0x2c6d5dd9);
    func_0x0c1e3e08(uVar3,uVar4);
    func_0x0c1b913a(uVar3,0x130);
    func_0x0c1c308a(uVar3,2,0);
    uVar4 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c44f120(uVar3,0x130);
    func_0x0c1bafe2(uVar3,9,0);
    func_0x0c1bba44(iVar1,2);
    func_0x0c1c1158(iVar1,&UNK_0c333d65,7,0);
    func_0x0c1da288(&UNK_0c333d53,3000,0);
  }
  lStack_50 = func_0x0c06b470(0);
  lStack_50 = lStack_50 + 600;
  func_0x0c0712d4(&lStack_50,auStack_44);
  puStack_14 = &UNK_0c334c1d;
  uStack_18 = 0;
  puVar2 = (undefined8 *)func_0x0c1d7e94(0x200c91a0);
  uVar5 = func_0x0c3ba180(auStack_44);
  *puVar2 = uVar5;
  return;
}



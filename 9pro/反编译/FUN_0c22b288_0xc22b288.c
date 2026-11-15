//  @ 0xc22b288  (thumb)

void FUN_0c22b288(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  func_0x0c06b0e8(6,0x2c69fef6,0x2c6b1b91,0x2c6a0c8a);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6b1b91,0x2c6a0c8a);
  }
  else {
    func_0x0c1c2cf2(param_1);
    func_0x0c1f0074(param_1,0);
    uVar1 = func_0x0c1bf09c(param_1);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    uVar2 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar2,0x2c69ae4d);
    func_0x0c1bafe2(uVar2,2,0,0x46);
    func_0x0c1baf58(uVar2,0x27d1);
    iVar3 = func_0x0c1debbc(uVar1);
    func_0x0c2eee14(iVar3,0x200c90c0,0x99,0);
    func_0x0c1e44d8(iVar3,0);
    func_0x0c1b913a(iVar3,0x130);
    uVar4 = func_0x0c0645e0(0x2c69aebb);
    func_0x0c1e3e08(iVar3,uVar4);
    func_0x0c1c308a(iVar3,2,0);
    func_0x0c1bc8b8(iVar3,uVar2,0xe,0,0x10);
    func_0x0c1bc880(iVar3);
    iVar5 = (*(ushort *)(iVar3 + 0x1a) + 1) - (uint)*(ushort *)(iVar3 + 0x16);
    func_0x0c1bafe2(uVar2,2,0,
                    (int)(short)(0x90 - (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1))
                   );
    func_0x0c1bc8b8(iVar3,uVar2,0xe,0,0x10);
    uVar2 = func_0x0c0645e0(0x2c69fee6);
    uVar1 = func_0x0c22735c(uVar1,uVar2);
    func_0x0c1c1158(uVar1,&UNK_0c2a6f3d,4,0);
    func_0x0c1bafe2(uVar1,5,0,0xfffffff8);
  }
  return;
}



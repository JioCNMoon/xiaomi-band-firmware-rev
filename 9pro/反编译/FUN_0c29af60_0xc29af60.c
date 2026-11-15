//  @ 0xc29af60  (thumb)

void FUN_0c29af60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,*(undefined4 *)(param_2 * 8 + 0x2c6cf904));
  uVar2 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uVar2,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar2,0x110);
  func_0x0c1e44d8(uVar2,3);
  uVar3 = func_0x0c0645e0(*(undefined4 *)(param_2 * 8 + 0x2c6cf908));
  func_0x0c1e3e08(uVar2,uVar3);
  iVar4 = func_0x0c1baf34(param_1,0);
  iVar5 = (int)(short)((short)(param_2 << 3) * 8 + (short)param_2 * -6 + 0x84);
  if (iVar4 == 1) {
    func_0x0c1bafe2(uVar1,3,0xffffffea,iVar5);
    uVar3 = 0x11;
    uVar6 = 0xfffffff6;
  }
  else {
    func_0x0c1bafe2(uVar1,1,0x16,iVar5);
    uVar3 = 0x14;
    uVar6 = 10;
  }
  func_0x0c1bc8b8(uVar2,uVar1,uVar3,uVar6,0);
  return;
}



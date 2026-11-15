//  @ 0xc2bee78  (thumb)

void FUN_0c2bee78(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c6d7e9c,0x2c6d7e8a,0x2c6d9a5f);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 != 0) {
    uVar2 = func_0x0c1c073c(param_2,1,iVar1);
    goto LAB_0c2bef22;
  }
  if (*(int *)(param_1 + 4) == 0x6111) {
    func_0x0c1c2f3a(param_2,0xff33e5b0);
    func_0x0c1c2f5a(param_2,0xff26d6c0,0);
    func_0x0c1c2f6a(param_2,1,0);
    func_0x0c1c2f4a(param_2,0xff,0);
    func_0x0c1c2faa(param_2,0);
    uVar2 = func_0x0c1deba0(param_2);
    uVar3 = 0x2c6d7eb8;
LAB_0c2beee0:
    func_0x0c1e17d8(uVar2,uVar3);
    func_0x0c1bafe2(uVar2,1,8,0xd);
  }
  else if (*(int *)(param_1 + 4) == 0x6011) {
    func_0x0c1c2f3a(param_2,0xff222224);
    func_0x0c1c2f4a(param_2,0xff,0);
    func_0x0c1c2faa(param_2,0);
    func_0x0c1c2f3a(param_2,0xff191919,0);
    uVar2 = func_0x0c1deba0(param_2);
    uVar3 = 0x2c6d7ee0;
    goto LAB_0c2beee0;
  }
  uVar2 = func_0x0c1debbc(param_2);
  func_0x0c1b913a(uVar2,0x76);
  func_0x0c1e44d8(uVar2,3);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1bafe2(uVar2,1,0x13,0x65);
LAB_0c2bef22:
  uVar3 = func_0x0c0645e0(0x2c6cfbad);
  func_0x0c1e3e08(uVar2,uVar3);
  return;
}



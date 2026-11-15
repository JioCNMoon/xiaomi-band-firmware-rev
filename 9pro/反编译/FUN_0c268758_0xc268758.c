//  @ 0xc268758  (thumb)

void FUN_0c268758(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 4);
  }
  uVar1 = func_0x0c1c073c(iVar5,0);
  uVar2 = func_0x0c1c073c(iVar5,1);
  uVar3 = func_0x0c1c073c(iVar5,0xfffffffe);
  uVar4 = func_0x0c1c073c(iVar5,0xffffffff);
  func_0x0c1c2f4a(uVar3,0xff,0);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c2f4a(uVar4,0x99,0);
  func_0x0c1bbaba(uVar4,2);
  func_0x0c3bda96(uVar4,0x2c6b729a);
  func_0x0c3b49f0(uVar1,uRam200cda84 / 1000 - uRam200cd960 / 1000);
  func_0x0c3b49f0(uVar2,(uRam200cda84 % 1000) / 10);
  return;
}



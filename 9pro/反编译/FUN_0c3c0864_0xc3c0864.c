//  @ 0xc3c0864  (thumb)

int FUN_0c3c0864(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  func_0x0c1d9f40(auStack_2c,param_3,*(undefined4 *)(param_2 + 4),(int)*(short *)(param_2 + 0x1e),0,
                  0x1fff,0);
  iVar5 = (int)*(short *)(*(int *)(param_2 + 4) + 8);
  iVar4 = (int)(short)auStack_2c[0];
  iVar1 = func_0x0c3c8688(param_1);
  func_0x0c3cf448(iVar1,iVar4,iVar5,0,5);
  uVar2 = func_0x0c2e6ca0(iVar1 + 0x3c);
  uVar3 = func_0x0c2e6cc0(iVar1 + 0x3c);
  func_0x0c066740(uVar2,uVar3);
  uVar2 = func_0x0c3c86d4(iVar1);
  func_0x0c1bbaba(uVar2,0x10);
  func_0x0c1ba638(uVar2);
  func_0x0c1c2f4a(uVar2,0,0);
  func_0x0c1c2faa(uVar2,0,0);
  func_0x0c1baf58(uVar2,iVar4,iVar5);
  uVar2 = func_0x0c1bf09c(uVar2);
  func_0x0c1ba638();
  func_0x0c1c2f4a(uVar2,0,0);
  func_0x0c1c2faa(uVar2,0,0);
  func_0x0c1baf58(uVar2,iVar4,iVar5);
  uVar2 = func_0x0c1debbc(uVar2);
  func_0x0c1c305a(uVar2,*(undefined4 *)(param_2 + 4),0);
  func_0x0c1c303a(uVar2,*(undefined4 *)(param_2 + 0x10),0);
  func_0x0c1c304a(uVar2,*(undefined1 *)(param_2 + 0x24),0);
  func_0x0c1c306a(uVar2,(int)*(short *)(param_2 + 0x1e),0);
  if ((int)((uint)*(byte *)(param_2 + 0x27) << 0x1f) < 0) {
    func_0x0c1e4584(uVar2,1);
  }
  func_0x0c1e3e08(uVar2,param_3);
  func_0x0c3c86a4(iVar1);
  iVar4 = func_0x0c1b9e44(*(undefined4 *)(iVar1 + 0x50));
  if (iVar4 != 0) {
    *(byte *)(iVar1 + 0xe4) = *(byte *)(iVar1 + 0xe4) | 2;
    *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  }
  return iVar1;
}



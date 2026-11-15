//  @ 0xc236bd8  (thumb)

void FUN_0c236bd8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if (iRam200cb698 != 0) {
    uVar1 = func_0x0c4340b0(param_2,iRam200cb698 + param_3 * 0x188 + 0x41,1,0);
    func_0x0c1f01a2(uVar1,0xffffffff);
    iVar2 = func_0x0c1debbc(param_2);
    func_0x0c1baf58(iVar2,0x130,0x2a);
    func_0x0c1e44d8(iVar2,0);
    uVar1 = func_0x0c0645e0(0x2c6a4d43);
    func_0x0c1e3e08(iVar2,uVar1);
    func_0x0c4336dc(iVar2);
    func_0x0c1bafe2(iVar2,2,0,0x44);
    func_0x0c1c308a(iVar2,1,0);
    func_0x0c1c303a(iVar2,0xffffffff,0);
    func_0x0c1c302a(iVar2,0x66,0);
    uRam200cbd80 = func_0x0c3be1e4();
    uVar5 = 0;
    piVar6 = (int *)0x200cbe28;
    do {
      iVar3 = func_0x0c1f02b4(param_2);
      *piVar6 = iVar3;
      if (uVar5 == 0) {
        uVar1 = func_0x0c0645e0(0x2c6a4d54);
      }
      else {
        if ((uVar5 & 0xff) == 1) {
          uVar1 = 0x2c6a4d6a;
        }
        else {
          uVar1 = 0x2c6a4d7a;
        }
        uVar1 = func_0x0c0645e0(uVar1);
      }
      func_0x0c1f5ad4(iVar3,0,uVar1,0,0,0,6);
      if (*(int *)(*piVar6 + 0x50) != 0) {
        func_0x0c1e44d8(*(int *)(*piVar6 + 0x50),3);
      }
      uVar1 = *(undefined4 *)(*piVar6 + 0x60);
      func_0x0c3be218(uRam200cbd80,uVar1);
      func_0x0c1bba44(uVar1,0x4000);
      iVar3 = iRam200cbe28;
      iVar4 = iVar2;
      if (uVar5 != 0) {
        iVar3 = *piVar6;
        iVar4 = piVar6[-1];
      }
      func_0x0c1bc8b8(iVar3,iVar4,0xe,0,8);
      func_0x0c1c1158(*piVar6,&UNK_0c2be1f1,7,uVar5);
      iVar3 = *piVar6;
      uVar5 = uVar5 + 1;
      *(int *)(iVar3 + 0x10) = param_3;
      if (*(byte *)(iRam200cb698 + param_3 * 0x188 + 0x82) == uVar5) {
        func_0x0c3be240(*(undefined4 *)(iVar3 + 0x60));
      }
      piVar6 = piVar6 + 1;
    } while (uVar5 != 3);
    if (iRam200cbd18 == 0) {
      iRam200cbd18 = func_0x0c3b4534(0x310002,&UNK_0c2ba0fd,param_2);
    }
  }
  return;
}



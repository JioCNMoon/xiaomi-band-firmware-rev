// FUN_0c63eb1c @ 0xc63eb1c  (thumb)

void FUN_0c63eb1c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cc51fc8,0x2cc51ddc,0x2cdc9738,param_1,param_2);
  piVar1 = (int *)FUN_0ca58054(0x48);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar4 = piVar1 + 0xd;
    if ((char)piVar1[0x10] == '\0') {
      func_0x0c5960a0(piVar4);
      func_0x0c597358(piVar4,100);
      func_0x0c596de0(piVar4,0x1f1f1f);
      func_0x0c5976a8(piVar4,0);
      *(undefined1 *)(piVar1 + 0x10) = 1;
    }
    iVar2 = func_0x0c595bb0(param_2);
    piVar1[5] = iVar2;
    func_0x0c596248(iVar2,0x150,0x1e0);
    uStack_30 = uStack_30 & 0xff000000;
    func_0x0c5964d0(piVar1[5],uStack_30,0);
    func_0x0c596f60(piVar1[5],0xff,0);
    func_0x0c597238(piVar1[5],0x30,0);
    func_0x0c597288(piVar1[5],0,0);
    iVar2 = piVar1[5];
    func_0x0c5975c0(iVar2,0,0);
    func_0x0c595bc8(iVar2,0,0);
    func_0x0c596568(iVar2,0,0);
    func_0x0c595d88(iVar2,0,0);
    func_0x0c5964b8(piVar1[5],0x10);
    func_0x0c5964b8(piVar1[5],2);
    func_0x0c597290(piVar1[5],9,0,0);
    iVar2 = func_0x0c5965a8(piVar1[5]);
    piVar1[6] = iVar2;
    func_0x0c5963e8(iVar2,0x2cc51ff8);
    func_0x0c597290(piVar1[6],2,0,8);
    iVar2 = func_0x0c597170(piVar1[5]);
    piVar1[7] = iVar2;
    func_0x0c596248(iVar2,0x200007d1,0x25);
    func_0x0c596f60(piVar1[7],0,0);
    func_0x0c5966a0(piVar1[7],0xffffff,0);
    iVar2 = piVar1[7];
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar2,uVar3,0);
    iVar2 = piVar1[7];
    uVar3 = FUN_0ca41974(0x2cc51d70);
    func_0x0c595c20(iVar2,uVar3);
    func_0x0c597290(piVar1[7],2,0,0x4c);
    iVar2 = func_0x0c597170(piVar1[5]);
    piVar1[8] = iVar2;
    func_0x0c596248(iVar2,0x200007d1,0x55);
    func_0x0c596f60(piVar1[8],0,0);
    func_0x0c5966a0(piVar1[8],0xffffff,0);
    iVar2 = piVar1[8];
    uVar3 = FUN_0c909348(0x2011a43c);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c595b38(piVar1[8],2,0);
    func_0x0c5973b8(piVar1[8],0x2cc52028,0,0,0);
    func_0x0c597290(piVar1[8],2,0,0xc6);
    iVar2 = FUN_0c8753e0(piVar1[5]);
    piVar1[9] = iVar2;
    func_0x0c596248(iVar2,0xa0,0x58);
    FUN_0c875458(piVar1[9],0x2cc52038);
    func_0x0c596930(piVar1[9],piVar4,0);
    func_0x0c597290(piVar1[9],2,0,0x170);
    func_0x0c595e50(piVar1[9],0xc63ead9,7,piVar1);
    iVar2 = FUN_0c8753e0(piVar1[5]);
    piVar1[0xc] = iVar2;
    func_0x0c596cf0(iVar2,1);
    func_0x0c596248(piVar1[0xc],0xa0,0x58);
    FUN_0c875458(piVar1[0xc],0x2cc52068);
    func_0x0c596930(piVar1[0xc],piVar4,0);
    func_0x0c597290(piVar1[0xc],1,4,0x170);
    func_0x0c595e50(piVar1[0xc],0xc63eabd,7,piVar1);
    iVar2 = FUN_0c8753e0(piVar1[5]);
    piVar1[0xb] = iVar2;
    func_0x0c596cf0(iVar2,1);
    func_0x0c596248(piVar1[0xb],0xa0,0x58);
    FUN_0c875458(piVar1[0xb],0x2cc52098);
    func_0x0c596930(piVar1[0xb],piVar4,0);
    func_0x0c597290(piVar1[0xb],1,0xac,0x170);
    func_0x0c595e50(piVar1[0xb],0xc63eaa1,7,piVar1);
    iVar2 = FUN_0c8753e0(piVar1[5]);
    piVar1[10] = iVar2;
    func_0x0c596cf0(iVar2,1);
    func_0x0c596248(piVar1[10],0xa0,0x58);
    FUN_0c875458(piVar1[10],0x2cc52038);
    func_0x0c596930(piVar1[10],piVar4,0);
    func_0x0c597290(piVar1[10],1,0xac,0x170);
    func_0x0c595e50(piVar1[10],0xc63eaf5,7,piVar1);
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
    iVar2 = FUN_0c8f7330(3,0xc63ea6d,param_2,piVar1);
    piVar1[0x11] = iVar2;
  }
  return;
}



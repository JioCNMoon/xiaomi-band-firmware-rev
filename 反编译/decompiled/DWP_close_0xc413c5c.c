/* DWP_close @ 0xc413c5c */

void DWP_close(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *puVar5;
  int unaff_r8;
  
  uVar1 = *(undefined2 *)(unaff_r6 + param_3);
  uVar4 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[4];
  uVar2 = func_0x0c4c8dac(uVar4,uVar1,*unaff_r5);
  iVar3 = func_0x0c4c8f84(uVar4);
  if (*(int *)(unaff_r8 + 4) == 0xc12) {
    *(undefined1 *)((int)puVar5 + 2) = 0x22;
    *(undefined2 *)puVar5 = 0x2224;
    func_0x0c4c8d0c(uVar4,*puVar5,uVar1);
    func_0x0c4c844c(uVar4,0xff,uVar1);
    func_0x0c4c87c4(uVar4,uVar1,uVar1);
    *(undefined1 *)((int)puVar5 + 6) = 0x19;
    *(undefined2 *)(puVar5 + 1) = 0x1919;
    func_0x0c4c8d0c(uVar4,puVar5[1],uVar1);
    func_0x0c4c7ff4(uVar2,uRam0c413e04);
  }
  else if (*(int *)(unaff_r8 + 4) == 0xd12) {
    *(undefined1 *)((int)puVar5 + 10) = 0xff;
    *(undefined2 *)(puVar5 + 2) = 0xc200;
    func_0x0c4c8d0c(uVar4,puVar5[2],uVar1);
    *(undefined1 *)((int)puVar5 + 0xe) = 0xff;
    *(undefined2 *)(puVar5 + 3) = 0xa700;
    func_0x0c4c8aa4(uVar4,puVar5[3],uVar1);
    func_0x0c4c9484(uVar4,1,uVar1);
    func_0x0c4c844c(uVar4,0xff,uVar1);
    func_0x0c4c87c4(uVar4,uVar1,uVar1);
    func_0x0c4c7ff4(uVar2,uRam0c413e08);
  }
  func_0x0c4c91dc(uVar2,1,10);
  func_0x0c3ff8ec(iVar3,uRam0c413df4,0xff,0);
  func_0x0c4c91dc(iVar3,4,0x16,0xfffffff8);
  if (iVar3 != 0) {
    if (*(int *)(iRam0c413df8 + 0x6c) != 0) {
      func_0x0c4c8db4(iVar3,uRam0c413e00);
      return;
    }
    func_0x0c4c94e4(iVar3,uRam0c413dfc);
  }
  return;
}


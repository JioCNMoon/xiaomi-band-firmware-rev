// FUN_0c718150 @ 0xc718150  (FUN_0c3a2658)

int FUN_0c718150(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = func_0x0c714708(0x2cb3df38);
  if (4 < uVar3) {
    func_0x0c6427d0(0x2cc235cc,0x2cd9e5a0,uVar1,param_2,param_4);
  }
  uVar2 = uRam201390b0;
  if (0xc < param_2) {
    uVar2 = uRam201390b2;
  }
  if (*(short *)((param_2 + 4) * 2 + 0x201390ac) == -1) {
    iVar4 = func_0x0c714708(0x2cb3df38,uVar2);
    if (iVar4 != 0) {
      func_0x0c6427d0(0x2cc2361c,0x2cd9e5a0,0xffff);
    }
    iVar4 = 0xe;
  }
  else {
    iVar4 = func_0x0c64eaa4(uVar1);
    if ((iVar4 != 0) && (iVar5 = func_0x0c714708(0x2cb3df38), iVar5 != 0)) {
      func_0x0c6427d0(0x2cc23648,iVar4);
    }
  }
  return iVar4;
}



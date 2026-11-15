// FUN_0c7181f4 @ 0xc7181f4  (FUN_0c3a2658)

int FUN_0c7181f4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar4 = func_0x0c714708(0x2cb3df38);
  if (4 < uVar4) {
    func_0x0c6427d0(0x2cc235cc,0x2cd9e5a0,uVar1,param_2,param_4);
  }
  sVar2 = *(short *)((param_2 + 4) * 2 + 0x201390ac);
  uVar3 = uRam201390b0;
  if (0xc < param_2) {
    uVar3 = uRam201390b2;
  }
  if (sVar2 == -1) {
    iVar5 = func_0x0c714708(0x2cb3df38,uVar3);
    if (iVar5 != 0) {
      func_0x0c6427d0(0x2cc2361c,0x2cd9e5a0,0xffff);
    }
    iVar5 = 0xe;
  }
  else {
    iVar5 = func_0x0c64eaa4(uVar1,uVar3,sVar2,0,param_3,param_4,param_5,param_6);
    if ((iVar5 != 0) && (iVar6 = func_0x0c714708(0x2cb3df38), iVar6 != 0)) {
      func_0x0c6427d0(0x2cc23648,iVar5);
    }
  }
  return iVar5;
}



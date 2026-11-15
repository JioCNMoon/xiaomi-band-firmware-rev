//  @ 0xc300750  (thumb)

int FUN_0c300750(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c300772;
  uVar2 = 0x139;
  while( true ) {
    func_0x0c064b8a(0x2c6f0d6c,uVar2,0);
LAB_0c300772:
    iVar3 = *(int *)(param_4 + 0x1c);
    if (iVar3 != 0) break;
    uVar2 = 0x140;
  }
  iVar1 = func_0x0c069e40(iVar3 + 0xc);
  if (-1 < iVar1) {
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    func_0x0c069ed4(iVar3 + 0xc);
    if ((*(int *)(iVar3 + 0x30) == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
      func_0x0c070790();
    }
    func_0x0c070790(iVar4);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return iVar1;
}



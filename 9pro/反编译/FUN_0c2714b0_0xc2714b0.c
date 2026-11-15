// FUN_0c2714b0 @ 0xc2714b0  (thumb)

int FUN_0c2714b0(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_4 * 0xb + -1) * 8;
  }
  iVar3 = (int)(short)(param_3 + 0x1c + (short)iVar2);
  func_0x0c1f0074(param_1,0);
  if (iVar3 < 0x1e1) {
    if (param_4 == 2) {
      iVar3 = 0x134;
    }
    else {
      iVar3 = 0x18c;
    }
    func_0x0c1b916c(param_1,0x1e0);
    uVar1 = 9;
    iVar2 = (0x1fff4 - iVar2) * 0x8000 >> 0x10;
  }
  else {
    func_0x0c1b916c(param_1,iVar3);
    iVar2 = 8;
    uVar1 = 2;
    iVar3 = (int)(short)(param_3 + 0x18);
  }
  func_0x0c1bafe2(param_2,uVar1,0,iVar2);
  return iVar3;
}



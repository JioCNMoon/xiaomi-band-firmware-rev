// FUN_0c3de17c @ 0xc3de17c  (thumb)

undefined4
FUN_0c3de17c(int *param_1,uint *param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_4);
  }
  iVar2 = func_0x0c434888(0x2c689d53);
  iVar5 = *param_1;
  uVar4 = param_6 + 0x401 + *param_3 + iVar1 + iVar2 & 0xfffffc00;
  if (*param_2 < uVar4) {
    FUN_0c06b0e8(6,0x2c755e6e,0x2c6bae6e,0x2c758171,*param_2,uVar4);
    iVar5 = FUN_0c0710bc(iVar5,uVar4);
  }
  if (iVar5 == 0) {
    FUN_0c06b0e8(3,0x2c755e8b,0x2c6bae6e,0x2c758171);
    if (*param_1 != 0) {
      FUN_0c070790();
      *param_1 = 0;
    }
    uVar3 = 0xffffffff;
  }
  else {
    *param_1 = iVar5;
    *param_2 = uVar4;
    if (*param_3 != 0) {
      *(undefined1 *)(iVar5 + *param_3) = 0x2c;
      *param_3 = *param_3 + 1;
    }
    if (iVar1 != 0) {
      func_0x0c4349f0(*param_3 + iVar5,param_4,iVar1);
      *param_3 = *param_3 + iVar1;
    }
    func_0x0c4349f0(*param_3 + iVar5,param_5,param_6);
    iVar1 = *param_3;
    *param_3 = param_6 + iVar1;
    func_0x0c4349f0(param_6 + iVar1 + iVar5,0x2c689d53,iVar2);
    uVar3 = 0;
    iVar1 = *param_3;
    *param_3 = iVar1 + iVar2;
    *(undefined1 *)(iVar5 + iVar1 + iVar2) = 0;
  }
  return uVar3;
}



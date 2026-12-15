// CreateHandle @ 0xc81f38d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CreateHandle(short *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  short sStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  
  uVar1 = _DAT_0c81f424;
  if (param_1 == (short *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c81f438,_DAT_0c81f428,_DAT_0c81f424);
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 2);
  func_0x0ca4ef40(6,0,_DAT_0c81f42c,_DAT_0c81f428,_DAT_0c81f424,*param_1,uVar2);
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_168 = 0x11;
  sStack_160 = *param_1;
  uStack_15c = *(undefined4 *)(param_1 + 2);
  auStack_170[0] = _DAT_0c81f430;
  if (sStack_160 == 1) {
    uVar2 = *(undefined4 *)(param_1 + 6);
    uStack_158 = uVar2;
    func_0x0ca4ef40(6,0,_DAT_0c81f43c,_DAT_0c81f428,uVar1,uStack_15c,uVar2);
  }
  func_0x0c8ee6ac(auStack_170,0);
  func_0x0ca4ef40(6,0,_DAT_0c81f434,_DAT_0c81f428,uVar1,*param_1,uVar2);
  return;
}



//  @ 0xc0e5640  (thumb)

void FUN_0c0e5640(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_22;
  undefined1 auStack_20 [8];
  
  uStack_22 = 8;
  iVar3 = *param_4;
  if (iVar3 == 2) {
    uVar2 = 0x2c640109;
    uVar1 = 0x2c64015e;
  }
  else if (iVar3 == 8) {
    uVar2 = 0x2c640109;
    uVar1 = 0x2c640179;
  }
  else {
    if (iVar3 != 0xd) goto LAB_0c0e5666;
    uVar2 = 0x2c7439c5;
    uVar1 = 0x2c64019b;
  }
  func_0x0c06b0e8(6,uVar1,uVar2,0x2c6412cf);
LAB_0c0e5666:
  iVar3 = func_0x0c4cd90c(*param_4,auStack_20,&uStack_22);
  if (iVar3 == 0) {
    func_0x0c0f0790(param_2,param_3,auStack_20,uStack_22);
  }
  else {
    func_0x0c06b0e8(3,0x2c6401be,0x2c640109,0x2c6412cf,*param_4,iVar3);
  }
  return;
}



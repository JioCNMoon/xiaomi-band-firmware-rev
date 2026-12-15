// FUN_0c90f660 @ 0xc90f660  (thumb)

int FUN_0c90f660(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [2];
  int iStack_34;
  undefined1 uStack_30;
  
  iVar1 = FUN_0c87e950();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda0ac,0x2ce06654,0x2cccf1c8);
  }
  else {
    func_0x0c596e18(auStack_36,0,0x1e);
    iStack_34 = param_2[4];
    iStack_40 = param_2[1];
    if (iStack_40 == 0) {
      iStack_40 = 0x2cc88768;
    }
    if (iStack_34 == 0) {
      iStack_34 = -1;
    }
    uStack_44 = *param_2;
    uStack_3c = param_2[2];
    uStack_38 = *(undefined2 *)(param_2 + 3);
    uStack_30 = *(undefined1 *)(param_2 + 5);
    FUN_0c87e98c(iVar1,&uStack_44,1);
    FUN_0c87eca4(iVar1);
    func_0x0c596248(iVar1,param_3,param_3);
    uVar2 = *(uint *)(iVar1 + 0x48);
    if ((int)*(uint *)(iVar1 + 0x48) < (int)*(uint *)(iVar1 + 0x44)) {
      uVar2 = *(uint *)(iVar1 + 0x44);
    }
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
    func_0x0c597708(iVar1,(uint)(param_3 << 8) / uVar2);
  }
  return iVar1;
}



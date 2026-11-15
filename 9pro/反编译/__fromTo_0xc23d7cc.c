// __fromTo @ 0xc23d7cc  (thumb)

int __fromTo(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a7966,0x2c6a5183,0x2c6a8687);
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    uVar2 = (uint)*(byte *)(param_1 + 10);
    uVar3 = param_1[5];
    uVar4 = (uint)*(byte *)(param_1 + 2);
    uVar5 = *param_1;
    uVar6 = param_1[1];
    func_0x0c06b0e8(6,0x2c6a7994,0x2c6a5183,0x2c6a8687,uVar6,uVar5,uVar4,uVar3,uVar2);
    func_0x0c238548(param_1);
    iVar1 = func_0x0c23864c(param_2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6a7a38,0x2c6a5183,0x2c6a8687,*(undefined4 *)(param_2 + 0xc),uVar5,uVar4,
                      uVar3,uVar2);
      iVar1 = FUN_0c23d3c4(param_2);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6a7a1d,0x2c6a5183,0x2c6a8687,uVar6,uVar5,uVar4,uVar3,uVar2);
      func_0x0c1ba740(iVar1,param_2,0x38);
      func_0x0c23759c(iVar1);
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return iVar1;
}



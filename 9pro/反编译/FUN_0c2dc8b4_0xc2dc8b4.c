//  @ 0xc2dc8b4  (thumb)

void FUN_0c2dc8b4(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c2de698(param_1,0);
  iVar2 = func_0x0c0e10b8();
  iVar3 = func_0x0c1c073c(iVar1,0);
  if (iVar3 == 0) {
    pcRam200abc2c = param_2;
    iVar3 = func_0x0c25f640(iVar1);
    *(char **)(iVar3 + 0x10) = param_2;
    func_0x0c3c1ff2();
    iVar3 = func_0x0c0e10b8();
    func_0x0c06b0e8(6,0x2c6e3de3,0x2c68b4ac,0x2c6e4e51,iVar3 - iVar2);
  }
  else {
    func_0x0c3c2c24();
  }
  iVar2 = *(int *)(iVar1 + 0x24);
  if (*param_2 == '\0') {
    uVar4 = 0x2c6e3e01;
  }
  else if (*param_2 == '\x02') {
    if ((byte)param_2[1] < 0xb) {
      uVar4 = *(undefined4 *)((uint)(byte)param_2[1] * 0xc + 0x2c69c228);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0x2c6bd703;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  if (iVar2 == 0) {
    func_0x0c4340b0(iVar1,uVar4,1,0);
  }
  else {
    func_0x0c1f01be(iVar2);
  }
  return;
}



//  @ 0xc239600  (thumb)

void FUN_0c239600(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if ((4 < param_2) || (pcVar3 = *(code **)(param_2 * 8 + 0x2c6a8ab0), pcVar3 == (code *)0x0)) {
    func_0x0c06b0e8(3,0x2c6a5913,0x2c68b399,0x2c6a883e,param_2);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = func_0x0c1c073c(param_1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c3be6a0(param_1);
  }
  else {
    if ((*(char *)(iVar2 + 9) == '\x03') && (param_2 == 3)) goto LAB_0c23965a;
    func_0x0c1c2cf2(iVar1);
    func_0x0c1d84c4(iVar2 + 0xc);
  }
  if (cRam200cbd1c != '\x01') {
    FUN_0c236b38(iVar1,iVar2);
  }
LAB_0c23965a:
  *(char *)(iVar2 + 9) = (char)param_2;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  (*pcVar3)(iVar1);
  return;
}



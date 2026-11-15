//  @ 0xc003fec  (thumb)

void FUN_0c003fec(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x200819c6) == '\0') {
    uVar4 = param_2;
    if (param_2 == 0x20) {
      uVar2 = 0x40;
      goto LAB_0c004008;
    }
  }
  else {
    uVar4 = param_2 >> 1;
    if (param_2 >> 1 == 0x10) {
      uVar2 = 0x20;
      goto LAB_0c004008;
    }
  }
  if (uVar4 != 0) {
    return;
  }
  uVar2 = 0x10;
LAB_0c004008:
  if (param_1 == 0) {
    uVar4 = 0x2000000;
  }
  else {
    uVar4 = 0x1000000;
  }
  pcVar3 = *(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64);
  uVar1 = *(uint *)(pcVar3 + 0xc);
  if ((uVar4 < uVar1) && (*pcVar3 == -0x38)) {
    func_0x0c002c28(param_1,0,uVar1,200,param_1,CONCAT13(uVar2,(int3)param_2));
  }
  bchlib_flushsector(param_1);
  FUN_0c00297c(param_1,&stack0xffffffe7,1);
  FUN_0c002a68(param_1,0x77,0);
  FUN_0c003f5c(param_1,0);
  pcVar3 = *(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64);
  if ((uVar4 < *(uint *)(pcVar3 + 0xc)) && (*pcVar3 == -0x38)) {
    func_0x0c002c28(param_1,1);
  }
  if (param_2 == 0) {
    func_0x0c002e7c(param_1);
  }
  else {
    FUN_0c002e38(param_1,param_2);
    func_0x0c002e68(param_1);
  }
  func_0x0c002e90(param_1);
  return;
}



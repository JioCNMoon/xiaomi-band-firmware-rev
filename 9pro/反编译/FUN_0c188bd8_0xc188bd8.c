//  @ 0xc188bd8  (thumb)

void FUN_0c188bd8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xdcd);
  uVar4 = (uint)*(byte *)(param_1 + 0xdcc);
  func_0x0c06b0e8(6,0x2c6711fe,0x2c6711f4,param_2,uVar4,uVar3);
  if ((*(char *)(param_1 + 0xdcc) == '\0') || (param_2 != 4)) {
    if ((*(char *)(param_1 + 0xdcd) == '\0') || (param_2 != 5)) {
      func_0x0c4349c0(param_3,0,param_4);
      goto LAB_0c188c16;
    }
    uVar5 = param_3[5];
    uVar2 = 0x2c671228;
  }
  else {
    uVar5 = param_3[5];
    uVar2 = 0x2c67121a;
  }
  func_0x0c06b0e8(6,uVar2,0x2c6711f4,uVar5,uVar4,uVar3);
LAB_0c188c16:
  uVar2 = func_0x0c06b470(0);
  uVar1 = uRam200be260;
  param_3[1] = uVar2;
  *(undefined1 *)(param_3 + 2) = uVar1;
  uVar2 = func_0x0c0e0ca2(uVar2,0);
  *param_3 = uVar2;
  return;
}



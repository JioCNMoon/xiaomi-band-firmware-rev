// FUN_0c177300 @ 0xc177300  (FUN_0c3a2658)

void FUN_0c177300(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar4 = param_2 + 6;
  uVar2 = (uint)(param_2[4] << 0x17) >> 0x1a;
  *(undefined1 *)((int)puVar4 + uVar2) = 0x80;
  iVar1 = (int)puVar4 + uVar2 + 1;
  if (0x3f - uVar2 < 8) {
    func_0x0c4c8980(iVar1,0,0x3f - uVar2,uVar2,param_4);
    func_0x0c176b5c(param_2,puVar4);
    func_0x0c4c8980(puVar4,0,0x38);
  }
  else {
    func_0x0c4c8980(iVar1,0,0x37 - uVar2,uVar2,param_4);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  func_0x0c176b5c(param_2,puVar4);
  uVar6 = *param_2;
  uVar5 = param_2[2];
  uVar3 = param_2[3];
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  param_1[2] = uVar5;
  param_1[3] = uVar3;
  func_0x0c4c8980(param_2,0,0x58,uVar3,param_4);
  return;
}



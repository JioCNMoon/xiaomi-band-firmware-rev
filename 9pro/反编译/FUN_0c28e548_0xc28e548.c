//  @ 0xc28e548  (thumb)

void FUN_0c28e548(undefined4 param_1,int param_2,int param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  sVar1 = func_0x0c1bbcd8(uRam200cea24);
  *param_4 = sVar1;
  sVar1 = func_0x0c1ba6ac(uRam200cea24,0);
  *param_4 = sVar1 + *param_4;
  sVar1 = func_0x0c1bc44c(uRam200cea24);
  param_4[1] = sVar1;
  sVar1 = func_0x0c1ba6ac(uRam200cea24,0);
  param_4[1] = sVar1 + param_4[1];
  iVar2 = FUN_0c28e4b8(param_1,param_3);
  if (iVar2 == 0) {
    uVar4 = 0x2c6c4dc4;
LAB_0c28e59c:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c600d,uVar4);
  }
  else {
    if (*(uint *)(iVar2 + 0x14) == 0) {
LAB_0c28e5cc:
      func_0x0c46f704(param_3);
      iVar2 = FUN_0c28e4b8(param_1,param_2);
      if (iVar2 == 0) {
        uVar4 = 0x2c69dd60;
        goto LAB_0c28e59c;
      }
      if (*(int *)(iVar2 + 8) == param_3) {
        *param_4 = *param_4 + (short)((uint)(*(short *)(iVar2 + 0xc) * 0xaf) >> 8);
        param_4[1] = param_4[1] + (short)((uint)(*(short *)(iVar2 + 0xe) * 0xaf) >> 8);
      }
    }
    else {
      uVar3 = *(uint *)(iRam200cea38 + 8);
      if (*(uint *)(iVar2 + 0x14) <= uVar3) {
        uVar4 = 0x2c6c4dd1;
LAB_0c28e5c6:
        func_0x0c06b0e8(3,uVar4,0x2c6c4dc9,0x2c6c600d);
        goto LAB_0c28e5cc;
      }
      iVar2 = *(int *)(iVar2 + 0x18);
      if (iVar2 == 0) {
        uVar4 = 0x2c6c4df8;
        goto LAB_0c28e5c6;
      }
      *param_4 = *param_4 + (short)((uint)(*(short *)(iVar2 + uVar3 * 4) * 0xaf) >> 8);
      param_4[1] = param_4[1] + (short)((uint)(*(short *)(iVar2 + uVar3 * 4 + 2) * 0xaf) >> 8);
      param_2 = param_3;
    }
    func_0x0c46f704(param_2);
  }
  return;
}



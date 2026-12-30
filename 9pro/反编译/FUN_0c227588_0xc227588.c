// FUN_0c227588 @ 0xc227588  (thumb)

int FUN_0c227588(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69ed85,0x2c69cf80,0x2c6a0f8f);
LAB_0c2275ba:
    iVar2 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      if ((uint)*(byte *)(param_2 + 9) <= (uVar4 & 0xff)) {
        param_1 = param_1 & 0xffff;
        uVar3 = 0x2c69edb7;
LAB_0c2275ca:
        FUN_0c06b0e8(3,uVar3,0x2c69cf80,0x2c6a0f8f,param_1);
        goto LAB_0c2275ba;
      }
      if (uVar4 == 10) {
        uVar3 = 0x2c69ed9a;
        param_1 = 10;
        goto LAB_0c2275ca;
      }
      uVar1 = uVar4 + 1;
    } while (param_1 != *(uint *)(param_2 + uVar4 * 0x48 + 0xc));
    iVar2 = uVar4 * 0x48 + param_2 + 0xc;
  }
  return iVar2;
}



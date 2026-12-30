// FUN_0c659b30 @ 0xc659b30  (thumb)

uint FUN_0c659b30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uRam201275a4 = *param_1;
  uRam201275a8 = param_1[1];
  uRam201275ac = param_1[2];
  uRam201275b0 = param_1[3];
  iVar5 = 0x2cd4c27c;
  uRam201275b4 = param_1[4];
  uRam201275b8 = param_1[5];
  uRam201275bc = param_1[6];
  uRam201275c0 = param_1[7];
  while( true ) {
    uVar4 = FUN_0c659808(iVar5);
    uVar3 = uRam201275b0;
    uVar2 = uRam201275ac;
    uVar1 = uRam201275a8;
    iVar5 = iVar5 + 0x394;
    if ((uVar4 == 0x25) || (uVar4 == 0xff)) break;
    if (iVar5 == 0x2cd4e2b0) {
      uVar4 = uVar4 & 0xffff | (uint)uRam200e08b2;
      *param_1 = uRam201275a4;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      uVar3 = uRam201275c0;
      uVar2 = uRam201275bc;
      uVar1 = uRam201275b8;
      param_1[4] = uRam201275b4;
      param_1[5] = uVar1;
      param_1[6] = uVar2;
      param_1[7] = uVar3;
      if (uVar4 != 0) {
LAB_0c659ba8:
        uVar4 = 0xff;
      }
      return uVar4;
    }
  }
  *param_1 = uRam201275a4;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar3 = uRam201275c0;
  uVar2 = uRam201275bc;
  uVar1 = uRam201275b8;
  param_1[4] = uRam201275b4;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  goto LAB_0c659ba8;
}



// FUN_0c64f0c8 @ 0xc64f0c8  (thumb)

int FUN_0c64f0c8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                byte param_6,undefined4 *param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sStack_266;
  undefined4 uStack_264;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined1 auStack_258 [8];
  byte bStack_250;
  
  uVar3 = (uint)param_6;
  uVar2 = uVar3;
  if (5 < uVar3 - 1) {
    uVar2 = 0;
  }
  sStack_266 = 0;
  iVar1 = FUN_0c64eef8(*(undefined4 *)(param_8 + 0x1c),uVar2,&sStack_266);
  if ((iVar1 == 0) || (sStack_266 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc54bc8,0x2cdca78c,uVar3);
    iVar1 = -1;
  }
  else {
    func_0x0c596e18(auStack_258,0,0x230);
    FUN_0c64ec30(*(undefined4 *)(param_8 + 0x18),0,auStack_258);
    uStack_264 = *param_7;
    uStack_260 = param_7[1];
    uStack_25c = (uint)bStack_250;
    iVar1 = FUN_0c6544ac(iVar1,&uStack_264,0xc,0,0,param_4,param_5,param_2,param_2 + param_5,0x10);
    if (iVar1 == 0) {
      return param_5 + 0x10;
    }
    iVar1 = 0;
  }
  return iVar1;
}



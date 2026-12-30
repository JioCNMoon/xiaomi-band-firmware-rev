// FUN_0c322b54 @ 0xc322b54  (thumb)

void FUN_0c322b54(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  if (-1 < param_2 << 0xf) {
    iVar2 = *piRam200d4eac;
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 5;
    }
    iVar1 = FUN_0c312630(iVar2 + 0x10,0xc,2,param_1 + 0xc,param_4);
    for (puVar3 = *(uint **)(iVar2 + 0x20); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[-2]) {
      if (((*puVar3 & 0xff00) == 0x600) && (iVar2 = FUN_0c31690c(iVar1 + 4,puVar3[4]), iVar2 != 0))
      {
        FUN_0c31b45c(puVar3,1,0,uVar4);
        if (iVar1 != 0) {
          FUN_0c322b28(iVar1,0);
        }
        break;
      }
    }
  }
  if (param_1 != 0) {
    FUN_0c070790(param_1 + -8);
  }
  return;
}



// FUN_0c31fb0c @ 0xc31fb0c  (thumb)

void FUN_0c31fb0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  if (-1 < (int)(param_2 << 0xf)) {
    iVar2 = *piRam200d4eac;
    iVar1 = FUN_0c312630(iVar2 + 0x10,0xc,2,param_1 + 0xc,param_4);
    for (puVar3 = *(uint **)(iVar2 + 0x20); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[-2]) {
      if ((*puVar3 & 0xff00) == 0xc00) {
        if ((((uint)*(ushort *)(iVar1 + 0xe) << 0x14) >> 0x1c == (uint)*(byte *)(puVar3[4] + 8)) &&
           (iVar2 = FUN_0c31690c(iVar1 + 4), iVar2 != 0)) {
          FUN_0c31b45c(puVar3,1,0,param_2 & 0xffff);
          break;
        }
      }
    }
  }
  if (param_1 != 0) {
    FUN_0c070790(param_1 + -8);
  }
  return;
}



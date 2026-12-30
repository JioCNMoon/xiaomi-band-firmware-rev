// FUN_0c77c210 @ 0xc77c210  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c77c210(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 & 0xff00) < 0x300) {
    puVar1 = (uint *)ctrl_data_init(0x10);
    *puVar1 = param_1;
    uVar2 = FUN_0c72afbc(param_5 + 1,0xc);
    puVar1[2] = uVar2;
    *(undefined1 *)(uVar2 + 8) = 1;
    *(byte *)(puVar1[2] + (uint)*(ushort *)(puVar1[2] + 2) + 4) = (byte)param_2 & 0xf | 0xa0;
    func_0x0c4c8db0(puVar1[2] + (uint)*(ushort *)(puVar1[2] + 2) + 5,param_4,param_5);
    if (param_6 == 0) {
      uVar3 = 7;
    }
    else {
      uVar3 = 0x19;
    }
    FUN_0c72b9cc(uRam2013c488,_FUN_0c77c2d4,_FUN_0c77c2d4,puVar1,uVar3);
    return;
  }
  if ((param_1 & 0xff00) != 0x400) {
    FUN_0c77dda4();
    return;
  }
  if (param_6 == 0) {
    FUN_0c77ec50(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_0c77ebfc(param_1,param_2,param_4,param_5);
  return;
}



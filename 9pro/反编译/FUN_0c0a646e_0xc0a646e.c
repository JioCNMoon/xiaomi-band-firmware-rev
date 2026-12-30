// FUN_0c0a646e @ 0xc0a646e  (thumb)

void FUN_0c0a646e(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4;
  if (param_2 == 1) {
    iVar3 = 0x202;
    if (param_3 != 0x302) {
      iVar3 = 0x201;
    }
    uVar4 = (iVar3 - param_3) - 1;
    param_3 = uVar4 & 0xffff;
  }
  uVar1 = param_3 >> 8 & 0xff;
  uVar2 = (param_3 & 0xff) << 8;
  FUN_0c0a6458(param_1,uVar2 | uVar1,
               (param_3 >> 0x10) << 0x18 | (param_3 >> 0x18) << 0x10 | uVar2 | uVar1,uVar4,param_4);
  return;
}



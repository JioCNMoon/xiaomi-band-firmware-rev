// FUN_0ca2f9a8 @ 0xca2f9a8  (thumb)

int FUN_0ca2f9a8(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,uint *param_6
                )

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0xe0);
  uVar3 = uVar2 - 0x20;
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    uVar3 = param_4 >> (uVar3 & 0xff);
  }
  uVar2 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
  if (bVar4) {
    uVar2 = uVar2 | uVar3;
  }
  if (*(uint *)(param_1 + 0xe4) == 1) {
    param_3 = param_3 & *(uint *)(param_1 + 0xe8);
  }
  else {
    uVar2 = uVar2 / *(uint *)(param_1 + 0xe4);
    lVar1 = (ulonglong)uVar2 * (ulonglong)*(uint *)(param_1 + 200);
    param_1 = (int)((ulonglong)lVar1 >> 0x20);
    param_3 = param_3 - (int)lVar1;
  }
  *param_5 = uVar2;
  *param_6 = param_3;
  return param_1;
}



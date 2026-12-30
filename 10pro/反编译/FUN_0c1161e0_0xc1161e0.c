// FUN_0c1161e0 @ 0xc1161e0  (thumb)

int FUN_0c1161e0(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,uint *param_6
                )

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0xd8);
  uVar3 = uVar2 - 0x20;
  bVar4 = -1 < (int)uVar3;
  if (bVar4) {
    uVar3 = param_4 >> (uVar3 & 0xff);
  }
  uVar2 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
  if (bVar4) {
    uVar2 = uVar2 | uVar3;
  }
  if (*(uint *)(param_1 + 0xdc) == 1) {
    param_3 = param_3 & *(uint *)(param_1 + 0xe0);
  }
  else {
    uVar2 = uVar2 / *(uint *)(param_1 + 0xdc);
    lVar1 = (ulonglong)uVar2 * (ulonglong)*(uint *)(param_1 + 0xc0);
    param_1 = (int)((ulonglong)lVar1 >> 0x20);
    param_3 = param_3 - (int)lVar1;
  }
  *param_5 = uVar2;
  *param_6 = param_3;
  return param_1;
}



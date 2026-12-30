// FUN_0c45e832 @ 0xc45e832  (thumb)

void FUN_0c45e832(undefined4 param_1,byte *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_3,param_1);
  uVar2 = (uint)*param_2;
  if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c45e84a;
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < param_3) {
    do {
      uVar4 = FUN_0c064b80();
LAB_0c45e84a:
      uVar3 = uVar2 >> 1;
    } while (uVar2 >> 1 < (uint)((ulonglong)uVar4 >> 0x20));
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = uVar3 - iVar1;
  if (param_4 <= uVar3) {
    uVar3 = param_4;
  }
  FUN_0c0781a8((int)uVar4,param_2 + iVar1,uVar3);
  return;
}



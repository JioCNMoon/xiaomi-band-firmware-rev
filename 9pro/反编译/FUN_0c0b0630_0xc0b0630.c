// FUN_0c0b0630 @ 0xc0b0630  (thumb)

undefined4 FUN_0c0b0630(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0xc0) < 0) {
    uVar3 = 1;
    for (uVar4 = *(uint *)(iVar2 + 0xbc) / *(uint *)(iVar2 + 0xb8) + 1; uVar4 != 0;
        uVar4 = uVar4 >> 1) {
      uVar3 = uVar3 + 1 & 0xff;
    }
    iVar2 = param_1[3];
    param_1[3] = iVar2 + 1;
    if ((int)uVar3 < iVar2 + 1) {
      return 0;
    }
  }
  param_1[0x37] = 0x16;
  param_1[0x38] = 4;
  *(undefined1 *)param_1[0x36] = 0;
  uVar1 = FUN_0c0a093e();
  return uVar1;
}



// FUN_0ca06d98 @ 0xca06d98  (thumb)

uint FUN_0ca06d98(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_lr;
  bool bVar6;
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  puVar3 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x8064);
  uVar2 = *puVar3;
  bVar6 = uVar2 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar3);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = in_lr == 0;
  }
  while( true ) {
    if ((bVar6) || (uVar2 = FUN_0ca67ca8(puVar3), -1 < (int)uVar2)) {
      if ((((int)(param_3 << 0x1f) < 0) && ((*(uint *)(param_2 + 8) & 0xffff3e00) != 0)) ||
         ((param_3 & 6) != 0)) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = param_3 & 0x10;
        if ((param_3 & 0x10) != 0) {
          uVar2 = FUN_0ca06c48(uVar4);
          uVar5 = uVar2;
        }
      }
      ExclusiveAccess(puVar3);
      bVar6 = *puVar3 != (*puVar3 & 0x7fffffff);
      if (!bVar6) {
        *puVar3 = 0x7fffffff;
        uVar2 = 0;
      }
      if (bVar6 || uVar2 != 0) {
        FUN_0ca67ffc(puVar3);
      }
      return uVar5;
    }
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) break;
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar6 = *puVar3 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar3), bVar6)) {
      *puVar3 = uVar2;
    }
  }
  return uVar2;
}



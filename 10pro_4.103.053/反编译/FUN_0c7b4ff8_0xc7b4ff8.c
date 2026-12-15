// FUN_0c7b4ff8 @ 0xc7b4ff8  (thumb)

undefined4 FUN_0c7b4ff8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 auStack_24 [2];
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 0x10);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0c76ba24(2);
  uVar2 = FUN_0c76ba24(0xb);
  uVar2 = uVar2 & 0xff;
  bVar6 = uVar2 != 0;
  if (bVar6) {
    uVar2 = uVar2 - 1;
  }
  if (bVar6) {
    uVar2 = uVar2 & 0xffff;
  }
  auStack_24[0] = 0;
  FUN_0c76e0cc(uVar1,auStack_24);
  iVar3 = FUN_0c77eb38(auStack_24);
  if ((iVar3 == 0) || (*(byte *)(iVar3 + 8) <= uVar2)) {
    FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cc93848,0x2cde4ec4,uVar1);
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar3 + uVar2 * 0xc + 0xe);
    uVar2 = *(uint *)(iVar5 + 0x48);
    if (uVar2 < uVar4) {
      uVar4 = uVar4 - uVar2;
      uVar2 = uVar4 / 0x3c;
      uVar4 = uVar4 % 0x3c;
      goto LAB_0c7b5064;
    }
  }
  uVar4 = 0;
  uVar2 = 0;
LAB_0c7b5064:
  FUN_0c77ea48(iVar3);
  func_0x0c5973b8(param_1,0x2cc8fd40,uVar2,uVar4);
  return 0;
}



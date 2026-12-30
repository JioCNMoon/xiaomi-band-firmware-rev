// FUN_0c331294 @ 0xc331294  (thumb)

void FUN_0c331294(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_20 [2];
  short sStack_1e;
  int iStack_1c;
  
  puVar2 = puRam200d5140;
  if ((((puRam200d5140 != (undefined4 *)0x0) && (*(int *)*puRam200d5140 != 0)) &&
      (sVar1 = param_4[1], sVar1 != 0)) && (iVar3 = FUN_0c33108c(param_1,3), iVar3 != 0)) {
    uVar4 = iVar3 + 0x28;
    uVar5 = uVar4 + (uint)*(ushort *)(iVar3 + 0x26) * 8;
    while (uVar4 < uVar5) {
      if ((*(short *)(iVar3 + 0x2a) == *param_4) || (*(short *)(iVar3 + 0x2c) == *param_4))
      goto LAB_0c3312e2;
    }
    if (uVar4 == uVar5) goto LAB_0c3312c6;
LAB_0c3312e2:
    auStack_20[0] = *(undefined1 *)(iVar3 + 0x29);
    iStack_1c = (int)param_4 + 7;
    sStack_1e = sVar1;
    (**(code **)*puVar2)(*(undefined4 *)(iVar3 + 8),6,auStack_20);
  }
LAB_0c3312c6:
  FUN_0c070790(param_4);
  return;
}



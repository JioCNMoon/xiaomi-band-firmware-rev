// FUN_0c1cda54 @ 0xc1cda54  (thumb)

undefined8 FUN_0c1cda54(undefined4 param_1,undefined4 param_2,int param_3)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  uint uVar4;
  int unaff_r10;
  undefined8 uVar5;
  int iStack00000000;
  
  uVar4 = unaff_r5 + param_3 & ~(unaff_r5 + param_3 >> 0x1f);
  iStack00000000 = 0;
  iVar2 = FUN_0c1c6130();
  if (iVar2 != 0) {
    return 0x600000000;
  }
  unaff_r7[1] = unaff_r5;
  iVar3 = unaff_r5;
  if ((2 < unaff_r7[10]) && (*(int *)(unaff_r10 + 0x14) != 3)) {
    iStack00000000 = iVar2;
    iVar2 = FUN_0c1c6130();
    if (iVar2 != 0) {
      return 0x600000000;
    }
    iVar3 = unaff_r7[1];
  }
  iVar2 = unaff_r5 - uVar4;
  iVar3 = iVar3 - *unaff_r7;
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
  if (0 < iVar3) {
    if (*(char *)(*(int *)(*(int *)(unaff_r4[8] + 0xc) + 0x20) + 4) != '\0') {
      uVar5 = ActResBP();
      return uVar5;
    }
    sVar1 = *(sbyte *)(*(ushort *)((int)unaff_r4 + 6) + 0x2cce9e6b);
    func_0x0c4c7d80(unaff_r4[9] + (uVar4 << sVar1),(*unaff_r7 << sVar1) + unaff_r4[9],iVar3 << sVar1
                   );
  }
  *unaff_r4 = *unaff_r4 + 1;
  return CONCAT44(0xffffffff,unaff_r4);
}



// FUN_0c331cb0 @ 0xc331cb0  (thumb)

uint FUN_0c331cb0(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [7];
  undefined1 uStack_21;
  
  uVar3 = param_3 & 0xf;
  if ((int)(param_3 << 0x1c) < 0) {
    if (*(int *)(param_1 + 0x20) << 0x18 < 0) {
      uVar3 = param_3 & 7;
      if (param_4 == 0) {
        return uVar3;
      }
      goto LAB_0c331d7c;
    }
    iVar2 = *(int *)*puRam200d4e84;
    if (((((iVar2 == 0) || ((*(uint *)(iVar2 + 0x8c) & 0x80) == 0)) ||
         (-1 < (int)(*(uint *)(iVar2 + 0x8c) << 5))) ||
        ((-1 < (int)((uint)*(byte *)(iVar2 + 0x148) << 0x1e) ||
         (-1 < (int)((uint)*(byte *)(iVar2 + 0x102) << 0x1f))))) ||
       (bVar1 = *(byte *)(param_2 + 0xd), (bVar1 & 1) == 0)) {
      uVar3 = param_3 & 7;
    }
    else if (((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x4e) << 0x1d) < 0) &&
            (*(int *)(param_1 + 0x20) << 0x19 < 0)) {
      func_0x0c4349f0(auStack_28,*(int *)(param_1 + 0xc) + 0x38,8);
      uStack_21 = 2;
      iVar2 = FUN_0c315838(auStack_28);
      if (((iVar2 != 0) &&
          (((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x15) < 0 && (*(byte *)(iVar2 + 0x36) - 7 < 2))
          )) && (((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x1c) < 0 || ((bVar1 & 4) == 0)))) {
        uVar3 = param_3 & 7;
      }
      goto LAB_0c331d60;
    }
    if (param_4 == 0) {
      return uVar3;
    }
  }
  else {
LAB_0c331d60:
    if (param_4 == 0) {
      return uVar3;
    }
    if (*(int *)(param_1 + 0x20) << 0x18 < 0) goto LAB_0c331d7c;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x16) << 0x1f) < 0) &&
     ((*(byte *)(param_1 + 0x15) & 0xc0) == 0x40)) {
    return uVar3;
  }
LAB_0c331d7c:
  return uVar3 & 0xfd;
}



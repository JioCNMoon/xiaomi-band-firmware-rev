// FUN_0c27ef58 @ 0xc27ef58  (thumb)

int FUN_0c27ef58(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = param_3;
  if ((param_2 != 0) && (uVar2 = param_2, param_3 == 0)) {
    param_3 = param_2;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  if (0xfffe < param_3) {
    param_3 = 0xffff;
  }
  iStack_24 = uVar2 << 6;
  iStack_20 = param_3 << 6;
  uStack_1c = 0;
  uStack_18 = 0;
  auStack_28[0] = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + 0x28) + 0xc) = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
  pcVar3 = *(code **)(iVar4 + 0x58);
  if (pcVar3 != (code *)0x0) {
    iVar4 = (*pcVar3)(*(undefined4 *)(param_1 + 0x58),auStack_28);
    return iVar4;
  }
  if ((*(uint *)(param_1 + 8) & 3) == 2) {
    if (-1 < (int)(*(uint *)(param_1 + 8) << 0x1e)) {
      return 0x23;
    }
    iVar1 = FUN_0c27d378(param_1,auStack_28,0,&iStack_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((iStack_2c < 0) || (*(int *)(param_1 + 0x1c) <= iStack_2c)) {
      return 6;
    }
    pcVar3 = *(code **)(iVar4 + 0x5c);
    if (pcVar3 != (code *)0x0) {
      iVar4 = (*pcVar3)(*(undefined4 *)(param_1 + 0x58));
      return iVar4;
    }
    FUN_0c27ecf8(param_1);
  }
  else {
    FUN_0c27ed60(param_1,auStack_28);
  }
  return 0;
}



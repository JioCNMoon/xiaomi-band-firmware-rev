// FUN_0c34ac40 @ 0xc34ac40  (thumb)

uint FUN_0c34ac40(uint param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  
  uVar2 = param_1;
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0x7c), uVar2 != 0)) {
    FUN_0c3485bc(uVar2,0,param_2);
    iVar3 = FUN_0c348674(*(undefined4 *)(param_1 + 0x7c));
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0x7c) = 0;
      FUN_0c34bb44(param_1,uVar4);
      cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x33);
      return (uint)(cVar1 == '\0' && cStack_2e0 == '\0');
    }
    uVar2 = 1;
  }
  return uVar2;
}



// FUN_0ca10b54 @ 0xca10b54  (thumb)

uint FUN_0ca10b54(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x148) == '\0') {
    if ((*(ushort *)(*(int *)(iVar2 + 0x10) + 0x10) & 0xf) == 7) {
      puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x10) + 0x14);
      pcVar3 = (code *)*puVar4;
      if (pcVar3 != (code *)0x0) {
        uVar1 = param_1[7] * param_2;
        uVar1 = (*pcVar3)(puVar4,uVar1,uVar1 / *(uint *)(iVar2 + 0x18),0,
                          (uint)param_1[7] / *(uint *)(iVar2 + 0x18));
        return uVar1 & (int)uVar1 >> 0x1f;
      }
      return 0xffffffda;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}



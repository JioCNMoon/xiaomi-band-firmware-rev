// FUN_0c14be04 @ 0xc14be04  (thumb)

int FUN_0c14be04(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((*(byte *)(param_2 + 0xb) & 0xc0) == 0xc0) {
    iVar2 = *(int *)(param_2 + 0xc);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(*(int *)(param_1 + 0x34) +
                    (*(int *)(param_1 + 0x24) - 1U & *(uint *)(param_2 + 8) & 0x3fffffff) * 4);
    while (uVar4 = CONCAT44(param_2,iVar1), iVar3 = *(int *)(iVar1 + iVar2 * 4), param_2 != iVar3) {
      if (iVar2 == 0) {
        uVar4 = FUN_0c064b8a(0x2c65dea0,0xb4d);
      }
      iVar1 = (int)uVar4;
      iVar2 = *(int *)(iVar3 + 0xc);
      param_2 = (int)((ulonglong)uVar4 >> 0x20);
    }
  }
  return iVar2;
}



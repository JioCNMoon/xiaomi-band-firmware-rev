// FUN_0c2b9120 @ 0xc2b9120  (thumb)

int FUN_0c2b9120(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_18 [16];
  
  if ((param_1 | param_2) == 0) {
    return 0;
  }
  if ((int)param_2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
  }
  else {
    uVar1 = FUN_0c2be744(auStack_18,param_1 | param_2,param_1);
    iVar2 = FUN_0ca293e0(0,0,0,0,uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == -1) {
      piVar3 = (int *)FUN_0ca40254();
      iVar2 = *piVar3 + -4;
      if (iVar2 != 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
  }
  return -1;
}



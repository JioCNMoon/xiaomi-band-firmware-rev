// FUN_0c3c5024 @ 0xc3c5024  (thumb)

void FUN_0c3c5024(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_118 [260];
  
  iVar1 = func_0x0c597140(param_1,0x2cc774f8);
  if (((iVar1 != 0) && (iVar1 = func_0x0c597140(param_1,0x2cbef188), iVar1 != 0)) &&
     (iVar1 = FUN_0ca53f70(param_1,0), iVar1 != 0)) {
    if (*(int *)(param_2 + 0x58) == 1) {
      FUN_0ca4ee20(auStack_118,param_1,0xff);
      puVar4 = (undefined1 *)FUN_0ca4eed4(auStack_118,0x2f);
      if (puVar4 == (undefined1 *)0x0) {
        return;
      }
      *puVar4 = 0;
      FUN_0c3c5024(auStack_118,param_2);
    }
    iVar1 = FUN_0ca27f7c(param_1,0x1ff);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0c3c5000(3,0x2cc11e78,0x2cc11e68,0x1cd,param_1,*puVar2);
      piVar3 = (int *)FUN_0ca40254();
      *(int *)(param_2 + 0x40) = -*piVar3;
    }
  }
  return;
}



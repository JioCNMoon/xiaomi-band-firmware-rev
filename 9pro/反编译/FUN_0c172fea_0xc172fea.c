// FUN_0c172fea @ 0xc172fea  (thumb)

void FUN_0c172fea(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_3 + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = (int *)puVar3[2];
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      FUN_0c14ad54();
      piVar1 = extraout_r1;
    }
    FUN_0c14c1a0(param_1,piVar1,*puVar3,puVar3[1]);
    FUN_0c14ad54(param_1,puVar3);
  }
  return;
}



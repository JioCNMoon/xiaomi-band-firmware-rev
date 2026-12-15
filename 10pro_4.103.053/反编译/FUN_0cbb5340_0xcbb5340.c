// FUN_0cbb5340 @ 0xcbb5340  (thumb)

void FUN_0cbb5340(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0cbb5f3c(8);
  *piVar1 = param_1;
  puVar2 = (undefined4 *)FUN_0cb5fbec(0xc);
  FUN_0cb5fc0c(param_1 + 8,puVar2);
  piVar1[1] = (int)puVar2;
  uVar3 = uRam2014fb34;
  *(undefined1 *)(puVar2 + 2) = param_3;
  puVar2[1] = param_2;
  uVar3 = FUN_0cb60258(uVar3,20000,1,0xcbb4175,piVar1,0x2cd75df4,1);
  *puVar2 = uVar3;
  return;
}



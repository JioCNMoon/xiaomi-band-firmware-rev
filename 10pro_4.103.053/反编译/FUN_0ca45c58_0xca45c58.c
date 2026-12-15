// FUN_0ca45c58 @ 0xca45c58  (thumb)

int * FUN_0ca45c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piStack_14;
  
  piStack_14 = *(int **)(iRam200b8060 + 0x74);
  if (piStack_14 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xca45cc6);
    (*pcVar1)();
  }
  iVar3 = *piStack_14;
  piStack_14 = (int *)0x0;
  iVar2 = *(int *)(iVar3 + 0x130);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca58054(0x50);
    *(int *)(iVar3 + 0x130) = iVar2;
  }
  iVar2 = FUN_0ca45ccc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,iVar3 + 0xf0,iVar2,
                       0x50,&piStack_14);
  if (iVar2 == 0) {
    return piStack_14;
  }
  return (int *)0;
}



// FUN_0c2b69ba @ 0xc2b69ba  (thumb)

undefined4 FUN_0c2b69ba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_440;
  undefined1 auStack_43c [20];
  int iStack_428;
  undefined1 auStack_420 [1028];
  
  iVar1 = FUN_0c2a51ec(0x2cbeba10);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    uVar3 = FUN_0ca54610();
    iVar2 = FUN_0ca45c0c(uVar3,auStack_43c,auStack_420,0x400,&iStack_440);
    if (((iVar2 != 0) || (iStack_440 == 0)) || (iVar2 = iStack_428, iStack_428 == 0)) {
      return 1;
    }
  }
  iVar2 = FUN_0c2b2178(0x2cbeba18,iVar2,0x2cbef188);
  if (iVar2 == 0) {
    (*pcRam200d3014)(iVar1);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0c2b6684(param_1,param_2,param_3,iVar2);
    (*pcRam200d3014)(iVar2);
    (*pcRam200d3014)(iVar1);
  }
  return uVar3;
}



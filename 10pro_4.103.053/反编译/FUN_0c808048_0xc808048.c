// FUN_0c808048 @ 0xc808048  (thumb)

void FUN_0c808048(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_20;
  int iStack_1c;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_0c807bc8();
    iVar2 = func_0x0c5971f8(param_1);
    iStack_20 = *(int *)(iVar2 + 0x18);
    iStack_1c = 0;
    FUN_0ca4ef40(6,0,0x2ccab290,0x2ccaadec,0x2cdeaa14,iStack_20,piVar1[0x10]);
    piVar1[0x10] = iStack_20;
    piVar1[0x11] = iStack_1c;
    (**(code **)(*piVar1 + 0xc))();
    FUN_0ca4ef40(6,0,0x2ccab2d4,0x2ccaadec,0x2cdeaa14,piVar1[0x10]);
    if ((piVar1[4] != 0) &&
       (puVar3 = (undefined4 *)FUN_0ca52fa8(&iStack_20), puVar3 != (undefined4 *)0x0)) {
      func_0x0c5973b8(piVar1[4],0x2cbef4ac,puVar3[2],puVar3[1],*puVar3);
      FUN_0ca4ef40(6,0,0x2ccab310,0x2ccaadec,0x2cdeaa14,puVar3[2],puVar3[1],*puVar3);
    }
  }
  return;
}



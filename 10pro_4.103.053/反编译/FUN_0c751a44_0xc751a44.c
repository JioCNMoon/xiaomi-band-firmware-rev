// FUN_0c751a44 @ 0xc751a44  (thumb)

void FUN_0c751a44(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((iRam2010d340 != 0) && (param_1 == 0)) && (*(int *)(iRam2010d340 + 4) != 0)) &&
     (((*(char *)(iRam2010d340 + 0x1c) == '\0' &&
       (iVar1 = func_0x0c597210(*(int *)(iRam2010d340 + 4),0), iVar1 != 0)) &&
      (iVar2 = func_0x0c596e28(iVar1,0x2cdfa760), iVar2 != 0)))) {
    if (param_2 == 0) {
      *(undefined4 *)(iRam2010d340 + 0x18) = 0;
      FUN_0c88ee60(iVar1,0,0x2cbd9654);
      uVar3 = FUN_0ca41990(0x2cc881c0,0x2cc881a0,0);
      FUN_0c88ee60(iVar1,1,uVar3);
      FUN_0c7519e4(iVar1);
    }
    else {
      FUN_0c88ee60(iVar1,0,0x2cc8e008,param_2);
      *(int *)(iRam2010d340 + 0x18) = param_2;
      uVar3 = FUN_0ca41990(0x2cc881c0,0x2cc881a0,param_2);
      FUN_0c88ee60(iVar1,1,uVar3);
    }
    (*(code *)0x1c02afdd)(iVar1,2,0,0x98);
    return;
  }
  return;
}



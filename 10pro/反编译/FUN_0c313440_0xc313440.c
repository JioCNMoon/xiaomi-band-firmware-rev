// FUN_0c313440 @ 0xc313440  (thumb)

int FUN_0c313440(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    iVar4 = -0x16;
  }
  else {
    iVar1 = FUN_0c110a98(param_1,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5b6ac,0x2cd00b94,0xf7,param_1);
      piVar5 = (int *)FUN_0c1245bc();
      return -*piVar5;
    }
    iVar2 = FUN_0c110524(iVar1,2,0,0,2);
    uVar6 = report_screen_on_count_power_event(iVar2 + 1);
    iVar3 = (int)uVar6;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb5b6d0,0x2cd00b94,0xfe,param_1);
      FUN_0c0f9e48(iVar1);
      iVar4 = -0xc;
    }
    else {
      FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
      iVar4 = FUN_0c11129c(iVar1,iVar3,iVar2);
      *(undefined1 *)(iVar3 + iVar2) = 0;
      *param_2 = iVar3;
      FUN_0c0f9e48(iVar1);
    }
  }
  return iVar4;
}



// watchface_config_get_watchface_config @ 0xc97d4e8  (FUN_0c3a2658)

int watchface_config_get_watchface_config(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_r7;
  
  piVar5 = (int *)unaff_r7[2];
  if (param_2 == 0) {
    iVar3 = *unaff_r4;
    if (iVar3 == 0) {
      func_0x0c130d20(3,0x2cca91ec);
      iVar3 = -1;
    }
    else {
      iVar3 = (**(code **)(iVar3 + 100))(iVar3,*unaff_r7,0,param_3,(uint)unaff_r4 >> 0x12,0);
    }
    return iVar3;
  }
  iVar2 = *piVar5;
  piVar4 = (int *)piVar5[4];
  iVar3 = piVar5[3];
  if (piVar4 != (int *)0x0) {
    cVar1 = (char)piVar4;
    piVar4 = (int *)0x2013dbbc;
    iVar3 = iRam2013dbbc;
    if (iRam2013dbbc != 0) goto LAB_0c97d52e;
    iVar2 = func_0x0c97d368(*unaff_r7,(int)cVar1,(uint)unaff_r4 >> 0x12,(uint)(unaff_r7 + 3) >> 0x12
                            ,param_3 & 0xff);
    iVar3 = iVar2;
  }
  *piVar4 = iVar2;
LAB_0c97d52e:
  return -(uint)(iVar3 == 0);
}



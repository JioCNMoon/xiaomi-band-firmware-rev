// FUN_0c300bcc @ 0xc300bcc  (thumb)

int * FUN_0c300bcc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c129b1c(0x20104754);
  if (((cRam20104730 != '\0') && (cRam20104731 != '\x05')) &&
     (piVar2 = (int *)screen_init(0x54), piVar2 != (int *)0x0)) {
    if (param_2 != 0) {
      FUN_0c130ab8(piVar2 + 3,param_2,0x40);
    }
    piVar2[2] = 0;
    iVar1 = (int)piRam2010474c;
    cRam20104731 = cRam20104731 + '\x01';
    piVar2[0x13] = param_1;
    *piVar2 = iVar1;
    piVar2[1] = 0x2010474c;
    piVar2[0x14] = param_3;
    *(int **)((int)piRam2010474c + 4) = piVar2;
    piRam2010474c = piVar2;
    FUN_0c144f08(0x20104754);
    return piVar2;
  }
  FUN_0c144f08(0x20104754);
  return (int *)0x0;
}



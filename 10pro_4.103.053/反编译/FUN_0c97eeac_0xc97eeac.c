// FUN_0c97eeac @ 0xc97eeac  (thumb)

void FUN_0c97eeac(undefined4 param_1,byte *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_2;
  if ((int)(uVar2 << 0x1f) < 0) {
    if (*param_3 == '\0') {
      cVar1 = param_3[1];
      if (cVar1 != '\0') goto LAB_0c97ef9a;
LAB_0c97eec8:
      cVar1 = param_3[2];
      if (cVar1 != '\0') goto LAB_0c97efb4;
LAB_0c97eece:
      cVar1 = param_3[3];
    }
    else {
      FUN_0c97e774(param_1,0x43,1,*param_3,param_4);
      FUN_0c97e774(param_1,0x45,param_2[0x16]);
      FUN_0c97e774(param_1,0x43,3);
      FUN_0c97e774(param_1,0x45,param_2[0x16]);
      cVar1 = param_3[1];
      if (cVar1 == '\0') goto LAB_0c97eec8;
LAB_0c97ef9a:
      FUN_0c97e774(param_1,0x43,4,cVar1,param_4);
      FUN_0c97e774(param_1,0x45,param_2[0x18]);
      cVar1 = param_3[2];
      if (cVar1 == '\0') goto LAB_0c97eece;
LAB_0c97efb4:
      FUN_0c97e774(param_1,0x43,5,cVar1,param_4);
      FUN_0c97e774(param_1,0x45,param_2[0x1a]);
      cVar1 = param_3[3];
    }
    if (cVar1 != '\0') {
      FUN_0c97e774(param_1,0x43,7,cVar1,param_4);
      FUN_0c97e774(param_1,0x45,param_2[0x1c]);
    }
    uVar2 = (uint)*param_2;
  }
  if (-1 < (int)(uVar2 << 0x1e)) goto LAB_0c97eefc;
  if (*param_3 == '\0') {
    cVar1 = param_3[1];
    if (cVar1 != '\0') goto LAB_0c97f014;
LAB_0c97eeea:
    cVar1 = param_3[2];
    if (cVar1 != '\0') goto LAB_0c97f030;
LAB_0c97eef2:
    cVar1 = param_3[3];
  }
  else {
    FUN_0c97e774(param_1,0x43,1,*param_3,param_4);
    FUN_0c97e774(param_1,0x48,param_2[2]);
    FUN_0c97e774(param_1,0x43,3);
    FUN_0c97e774(param_1,0x48,param_2[4]);
    cVar1 = param_3[1];
    if (cVar1 == '\0') goto LAB_0c97eeea;
LAB_0c97f014:
    FUN_0c97e774(param_1,0x43,4,cVar1,param_4);
    FUN_0c97e774(param_1,0x48,param_2[6]);
    cVar1 = param_3[2];
    if (cVar1 == '\0') goto LAB_0c97eef2;
LAB_0c97f030:
    FUN_0c97e774(param_1,0x43,5,cVar1,param_4);
    FUN_0c97e774(param_1,0x48,param_2[8]);
    cVar1 = param_3[3];
  }
  if (cVar1 != '\0') {
    FUN_0c97e774(param_1,0x43,7,cVar1,param_4);
    FUN_0c97e774(param_1,0x48,param_2[10]);
  }
  uVar2 = (uint)*param_2;
LAB_0c97eefc:
  if ((int)(uVar2 << 0x1d) < 0) {
    if (*param_3 == '\0') {
      cVar1 = param_3[3];
    }
    else {
      FUN_0c97e774(param_1,0x43,0,*param_3,param_4);
      FUN_0c97e774(param_1,0x48,param_2[0xc]);
      FUN_0c97e774(param_1,0x43,2);
      FUN_0c97e774(param_1,0x48,param_2[0xe]);
      cVar1 = param_3[3];
    }
    if (cVar1 != '\0') {
      FUN_0c97e774(param_1,0x43,6,cVar1,param_4);
      FUN_0c97e774(param_1,0x48,param_2[0x14]);
    }
    uVar2 = (uint)*param_2;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    if (*param_3 == '\0') {
      cVar1 = param_3[1];
    }
    else {
      FUN_0c97e774(param_1,0x43,0,*param_3,param_4);
      FUN_0c97e774(param_1,0x44,param_2[0x1e] | 0x40);
      FUN_0c97e774(param_1,0x43,1);
      FUN_0c97e774(param_1,0x44,param_2[0x1e] | 0x40);
      FUN_0c97e774(param_1,0x43,2);
      FUN_0c97e774(param_1,0x44,param_2[0x1e] | 0x40);
      FUN_0c97e774(param_1,0x43,3);
      FUN_0c97e774(param_1,0x44,param_2[0x1e] | 0x40);
      cVar1 = param_3[1];
    }
    if (cVar1 == '\0') {
      cVar1 = param_3[2];
    }
    else {
      FUN_0c97e774(param_1,0x43,4,cVar1,param_4);
      FUN_0c97e774(param_1,0x44,param_2[0x1f] | 0x40);
      cVar1 = param_3[2];
    }
    if (cVar1 == '\0') {
      cVar1 = param_3[3];
    }
    else {
      FUN_0c97e774(param_1,0x43,5);
      FUN_0c97e774(param_1,0x44,param_2[0x20] | 0x40);
      cVar1 = param_3[3];
    }
    if (cVar1 != '\0') {
      FUN_0c97e774(param_1,0x43,6);
      FUN_0c97e774(param_1,0x44,param_2[0x21] | 0x40);
      FUN_0c97e774(param_1,0x43,7);
      FUN_0c97d694(param_1,0x44,&stack0xfffffff7);
      return;
    }
    return;
  }
  return;
}



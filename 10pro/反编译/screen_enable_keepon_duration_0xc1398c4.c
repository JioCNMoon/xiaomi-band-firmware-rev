// screen_enable_keepon_duration @ 0xc1398c4  (FUN_0c3a2658)

int screen_enable_keepon_duration(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 4), param_4 == 0)) {
    func_0x0c124180(0x2cb2ac78,0x184,0);
  }
  else {
    cVar1 = *(char *)(param_1 + 1);
    if (cVar1 == '\x01') {
LAB_0c1398fe:
      if ((byte)(*(char *)(param_4 + 0x3c) - 1U) < 0xfe) {
        *(char *)(param_4 + 0x3c) = *(char *)(param_4 + 0x3c) + '\x01';
        return param_1;
      }
      goto LAB_0c13992a;
    }
    if (cVar1 == '\x06') {
      sVar2 = *(short *)(param_1 + 2);
      if ((sVar2 == 0) || (sVar2 == 6)) goto LAB_0c1398fe;
      if (sVar2 != 0x11) {
        return param_1;
      }
    }
    else if (cVar1 != '\x02') {
      return param_1;
    }
    if ((byte)(*(char *)(param_4 + 0x36) - 1U) < 0xfe) {
      *(char *)(param_4 + 0x36) = *(char *)(param_4 + 0x36) + '\x01';
      return param_1;
    }
  }
  func_0x0c124180(0x2cb2ac78,0x197,0);
LAB_0c13992a:
  uVar4 = 0;
  uVar5 = 0xc139937;
  uVar6 = func_0x0c124180(0x2cb2ac78,0x18c,0);
  if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
    return -0x5c;
  }
  iVar3 = func_0x0c139fb0((int)uVar6,uVar4,param_4,unaff_r7,param_4,&stack0x000001d8,
                          &stack0xfffffff8,uVar5);
  return iVar3;
}



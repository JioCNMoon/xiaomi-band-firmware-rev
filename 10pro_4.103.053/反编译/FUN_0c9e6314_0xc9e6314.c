// FUN_0c9e6314 @ 0xc9e6314  (thumb)

int FUN_0c9e6314(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  
  cVar5 = *param_1;
  if (cVar5 == '\x04') {
    cVar5 = param_1[1];
    if (cVar5 == ',') {
      FUN_0c9d6b48(1);
      if (*param_1 == '\x04') {
        cVar5 = param_1[1];
        goto LAB_0c9e63fc;
      }
    }
    else {
LAB_0c9e63fc:
      if (cVar5 == '\x05') {
        FUN_0c9d6b48(0);
        if (*param_1 != '\x04') goto LAB_0c9e640c;
        cVar5 = param_1[1];
      }
      if (cVar5 == '\x0e') {
        if (((param_1[2] == '\x04') && (param_1[4] == -0x2c)) && (param_1[5] == -4)) {
          FUN_0ca4ef40(3,0,0x2cbd9670,0x2ce24e38,param_4);
          return param_2;
        }
      }
      else {
        if (cVar5 == -1) {
          return param_2;
        }
        if (cVar5 == -2) {
          return *(ushort *)(param_1 + 2) + 4;
        }
      }
    }
LAB_0c9e640c:
    cVar5 = '\x01';
  }
  else if (cVar5 != '\x05') {
    if (cVar5 != '\x02') {
      return -0x16;
    }
    cVar5 = '\x03';
  }
  FUN_0c9e5990(param_1,param_2);
  FUN_0c1f1fac(param_1,param_2);
  uVar2 = (uint)bRam2012d644;
  if (uVar2 < 3) {
    pcVar3 = *(code **)(uVar2 * 0x9c + 0x200edf2c);
    if (pcVar3 == (code *)0x0) goto LAB_0c9e6380;
    iVar1 = (*pcVar3)(0x2012d5fc,param_1,param_2);
    uVar2 = (uint)bRam2012d644;
    if (iVar1 != 0) {
      uVar4 = uVar2 + 1;
      uVar2 = uVar4 & 0xff;
      bRam2012d644 = (byte)uVar4;
    }
  }
  if ((uVar2 == 3) && (cRam2012d631 == '\0')) {
    cRam2012d631 = '\x01';
    FUN_0ca6818c(0x2012d620,0);
    if (iRam2012d634 < 1) {
      if (iRam2012d638 << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(0x98,0xc9e646c);
        (*pcVar3)();
      }
      if (iRam2012d634 < 0) {
        FUN_0ca67ffc(0x2012d634);
      }
      else if (iRam2012d634 != 0x7fffffff) {
        iRam2012d634 = iRam2012d634 + 1;
        ExclusiveAccess(0x2012d634);
      }
    }
  }
LAB_0c9e6380:
  iVar1 = (*pcRam2012d60c)(0x2012d5fc,cVar5,param_1 + iRam2012d5fc,param_2 - iRam2012d5fc);
  if (iVar1 < 0) {
    return iVar1;
  }
  return iVar1 + iRam2012d5fc;
}



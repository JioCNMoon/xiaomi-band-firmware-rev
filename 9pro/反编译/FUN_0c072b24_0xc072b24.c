// FUN_0c072b24 @ 0xc072b24  (thumb)

int FUN_0c072b24(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (cRam2007657c != '\0') {
    FUN_0c06d924(0x2c5e66a6);
    iVar2 = param_2;
    if (0x18 < param_2) {
      iVar2 = 0x19;
    }
    func_0x0c434840(0x2c7a497f,1,iVar2,param_1);
  }
  cVar1 = *param_1;
  if (cVar1 != '\x04') {
    if (cVar1 == '\x02') {
      cVar1 = '\x03';
    }
    else if (cVar1 != '\x05') {
      return -0x16;
    }
    goto LAB_0c072bec;
  }
  if ((param_1[1] == '\x0e') && (param_1[2] == '\x04')) {
    if (param_1[4] == '\x03') {
      if (param_1[5] == '\f') {
        FUN_0c4a62e0(0x200980c8,0xc);
        iVar2 = file_upload_send_start(uRam200af850,uRam200af851,0x200980c8,0xc);
        if (iVar2 < 0) {
          FUN_0c06b0e8(3,0x2c5e66ad,0x2c5e6f61);
          FUN_0c064b8a(0x2c5e66ce,0x11a,0);
        }
        if (param_1[2] == '\x04') goto LAB_0c072b74;
      }
    }
    else {
LAB_0c072b74:
      if ((param_1[4] == 'w') && (param_1[5] == -4)) {
        if (cRam200af861 != '\0') {
          return param_2;
        }
        cRam200af861 = 1;
        FUN_0c03ccbc(0x200af854);
        RQc3eQp1gEFboPYr(0x200af864);
        return param_2;
      }
    }
  }
  cVar1 = '\x01';
LAB_0c072bec:
  iVar2 = (*pcRam200af844)(0x200af834,cVar1,param_1 + iRam200af834,param_2 - iRam200af834);
  if (-1 < iVar2) {
    iVar2 = iVar2 + iRam200af834;
  }
  return iVar2;
}



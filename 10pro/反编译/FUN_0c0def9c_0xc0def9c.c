// FUN_0c0def9c @ 0xc0def9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c0def9c(char *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = *param_1;
  if (cVar2 == '\x04') {
    cVar2 = param_1[1];
    if (cVar2 == ',') {
      FUN_0c16a6c8(1);
      if (*param_1 == '\x04') {
        cVar2 = param_1[1];
        goto LAB_0c0df026;
      }
    }
    else {
LAB_0c0df026:
      if (cVar2 == '\x05') {
        FUN_0c16a6c8(0);
        if (*param_1 != '\x04') goto LAB_0c0df036;
        cVar2 = param_1[1];
      }
      if (cVar2 == '\x0e') {
        if (((param_1[2] == '\x04') && (param_1[4] == -0x2c)) && (param_1[5] == -4)) {
          FUN_0c130d20(3,0x2ccbbf4c,0x2ccbe004);
          return param_2;
        }
      }
      else {
        if (cVar2 == -1) {
          return param_2;
        }
        if (cVar2 == -2) {
          return *(ushort *)(param_1 + 2) + 4;
        }
      }
    }
LAB_0c0df036:
    cVar2 = '\x01';
  }
  else if (cVar2 != '\x05') {
    if (cVar2 != '\x02') {
      return -0x16;
    }
    cVar2 = '\x03';
  }
  FUN_0c0dec48(param_1,param_2);
  if (((*param_1 != '\x04') || (param_1[1] != '\x0e')) || (param_1[2] != '\x04')) goto LAB_0c0defd0;
  cVar3 = param_1[4];
  if (cVar3 == '\x03') {
    if (param_1[5] != '\f') goto LAB_0c0defd0;
    FUN_0c167d7c(0x200c8110,0xc);
    iVar1 = FUN_0c1714dc(uRam200ee824,uRam200ee825,0x200c8110,0xc);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb23a30,0x2ccbe004);
      FUN_0c124180(0x2cb239e4,0x1b5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_1[2] != '\x04') goto LAB_0c0defd0;
    cVar3 = param_1[4];
  }
  if ((cVar3 == 'w') && (param_1[5] == -4)) {
    if (cRam200ee835 != '\0') {
      return param_2;
    }
    cRam200ee835 = 1;
    FUN_0c1471fc(0x200ee828);
    X18j(0x200ee838);
    return param_2;
  }
LAB_0c0defd0:
  iVar1 = (*pcRam200ee814)(0x200ee804,cVar2,param_1 + iRam200ee804,param_2 - iRam200ee804);
  if (iVar1 < 0) {
    return iVar1;
  }
  return iVar1 + iRam200ee804;
}



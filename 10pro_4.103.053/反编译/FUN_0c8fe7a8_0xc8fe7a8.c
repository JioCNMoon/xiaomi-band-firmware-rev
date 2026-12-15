// FUN_0c8fe7a8 @ 0xc8fe7a8  (thumb)

void FUN_0c8fe7a8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  undefined1 auStack_178 [356];
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce053cc,*param_1);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x114);
  if (*pcVar4 == '\x02') {
    if (pcVar4[1] != '\x15') goto LAB_0c8fe89e;
    if (*(short *)(pcVar4 + 2) != 4) {
      FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar4 + 2));
      return;
    }
    if (*(short *)(pcVar4 + 8) != 0x13) {
      FUN_0ca4ef40(3,0,0x2ccd6634,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar4 + 8));
      return;
    }
    if (pcVar4[0x10] != '\x01') {
      iVar1 = FUN_0c901054();
      if (*(char *)(iVar1 + 0x120) != '\0') {
        pcVar2 = (char *)func_0x0c596e18(auStack_178,0,0x160);
        cVar5 = '\x03';
        cVar3 = pcVar4[1];
        *pcVar2 = *pcVar4;
        goto LAB_0c8fe7f8;
      }
      goto LAB_0c8fe8aa;
    }
    iVar1 = FUN_0c86f958();
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x194,0);
LAB_0c8fe89e:
    FUN_0ca3dfe4(0x2ccd6538,0x195,0);
LAB_0c8fe8aa:
    iVar1 = FUN_0c86f6e8(*(undefined4 *)(pcVar4 + 0x14));
  }
  pcVar2 = (char *)func_0x0c596e18(auStack_178,0,0x160);
  cVar5 = '\0';
  if (iVar1 == 0) {
    cVar5 = '\x03';
  }
  cVar3 = pcVar4[1];
  *pcVar2 = *pcVar4;
LAB_0c8fe7f8:
  pcVar2[2] = 'd';
  pcVar2[3] = '\0';
  pcVar2[1] = cVar3;
  pcVar2[8] = cVar5;
  FUN_0c8ee6ac(pcVar2,0);
  FUN_0ca4ef40(6,0,0x2ccd6664,0x2ccd64ec,0x2ce053cc);
  return;
}



// FUN_0c7676c4 @ 0xc7676c4  (thumb)

void FUN_0c7676c4(int param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x114);
  if (((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (iRam2010e020 != 0)) {
    if (*pcVar3 == '\0') {
      FUN_0ca4ef40(6,0,0x2cc8bd3c,0x2cc8b690,0x2cddbf00,pcVar3[4]);
      cVar5 = pcVar3[4];
      cVar2 = cVar5;
      if (cVar5 != '\0') {
        cVar2 = '\x01';
      }
      if (*(char *)(iRam2010e020 + 0x8c) != cVar2) {
        *(char *)(iRam2010e020 + 0x8c) = cVar2;
        FUN_0c767a38(3,0);
        cVar5 = pcVar3[4];
      }
      if (cVar5 == '\0') {
        uStack_20 = uRam2cddbf20;
        uStack_1c = uRam2cddbf24;
        FUN_0c7664e4(1,0);
        uVar6 = FUN_0ca4fa14(0);
        FUN_0c8fa7bc(0xb,2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,&uStack_20,2);
      }
    }
    else if (*pcVar3 == '\x01') {
      FUN_0ca4ef40(6,0,0x2cc8bd1c,0x2cc8b690,0x2cddbf00,pcVar3[4]);
      cVar5 = pcVar3[4];
      cVar2 = cVar5;
      if (cVar5 != '\0') {
        cVar2 = '\x01';
      }
      if (*(char *)(iRam2010e020 + 0x8d) != cVar2) {
        *(char *)(iRam2010e020 + 0x8d) = cVar2;
        FUN_0c767a38(3,0);
        cVar5 = pcVar3[4];
      }
      if (cVar5 == '\0') {
        uStack_20 = uRam2cddbf20;
        uStack_1c = uRam2cddbf24;
        FUN_0c7664e4(2,0);
        uVar6 = FUN_0ca4fa14(0);
        FUN_0c8fa7bc(0xb,2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,&uStack_20,2);
      }
      else {
        uVar4 = *(uint *)(pcVar3 + 8);
        if ((int)(uVar4 << 0x14) < 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = ((uVar4 ^ 0x10) << 0x1b) >> 0x1f;
        }
        FUN_0c76765c(uVar1);
        if (iRam2010e020 != 0) {
          if ((uVar4 & 0x10) == 0) {
            *(undefined1 *)(iRam2010e020 + 0x79) = 0;
          }
          else {
            *(undefined1 *)(iRam2010e020 + 0x79) = 1;
          }
        }
      }
    }
  }
  return;
}



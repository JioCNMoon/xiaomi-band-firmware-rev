// FUN_0c8d8530 @ 0xc8d8530  (thumb)

void FUN_0c8d8530(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
  do {
    param_2 = param_2 + param_4 * 4;
    iVar3 = *(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14) * 0x3c;
    if (param_3 != param_2) {
      if (param_3 < param_2) {
        if (iVar3 < param_3) goto LAB_0c8d85a2;
      }
      else if (param_3 <= iVar3) goto LAB_0c8d854e;
      if (param_2 <= iVar3) {
LAB_0c8d85a2:
        FUN_0ca4ef40(6,0,0x2cccd1f4,0x2cccc978);
        goto LAB_0c8d8416;
      }
    }
LAB_0c8d854e:
    *(undefined1 *)(unaff_r6 + 0x290) = 5;
    if (*(char *)(unaff_r6 + 0x549) != '\x02') goto LAB_0c8d83fe;
    FUN_0c8d7988(0x2cccd1e8,1);
LAB_0c8d8410:
    *(undefined1 *)(unaff_r6 + 0x290) = 0;
LAB_0c8d8416:
    do {
      iVar3 = unaff_r4;
      if ((*(char *)(unaff_r6 + 0x77a) == '\x01') && (*(char *)(unaff_r6 + 0x298) == '\0')) {
        FUN_0c8d4f50();
        FUN_0c8d59b4();
        *(undefined4 *)(unaff_r6 + 0x438) = 0;
        FUN_0c280bc0(0x20117c48,0xc8d5f4d,2000,0);
      }
joined_r0x0c8d8454:
      while( true ) {
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r11 == unaff_r10) {
          return;
        }
        unaff_r4 = iVar3 + 0x10;
        FUN_0ca4ef40(6,0,0x2cccd158);
        cVar2 = *(char *)(unaff_r6 + 0x549);
        if (cVar2 != '\x03') break;
        FUN_0ca4ef40(6,0,0x2cccd188);
        iVar3 = unaff_r4;
      }
      piVar1 = (int *)(iVar3 + 0x18);
      if (*piVar1 != 1) {
        iVar3 = unaff_r4;
        if (*piVar1 == 2) {
          if (*(char *)(unaff_r6 + 0x298) == '\0') {
            FUN_0c280a18(0x20117c48);
            if ((*(char *)(unaff_r6 + 0x77a) == '\x01') &&
               (FUN_0c8d5428(), *(char *)(unaff_r6 + 0x77a) == '\x01')) {
              FUN_0c8d5a80();
            }
            if ((*(char *)(unaff_r6 + 0x1b0) == '\0') || (*(char *)(unaff_r6 + 0x298) == '\0'))
            goto joined_r0x0c8d8454;
            cVar2 = *(char *)(unaff_r6 + 0x549);
          }
          else if (*(char *)(unaff_r6 + 0x1b0) == '\0') goto joined_r0x0c8d8454;
          if (((cVar2 == '\x02') && (*(char *)(unaff_r6 + 0x1bc) == '\0')) &&
             (*(char *)(unaff_r6 + 0x1bd) == '\0')) {
            *(undefined1 *)(unaff_r6 + 0x290) = 5;
            FUN_0c8d81b8(0x2cccd254,4);
            *(undefined1 *)(unaff_r6 + 0x290) = 0;
          }
        }
        goto joined_r0x0c8d8454;
      }
      FUN_0ca4ef40(6,0,0x2cccd1c8);
      FUN_0c8f7474(0x6a,1,1);
    } while (*(char *)(unaff_r6 + 0x154) == '\0');
    if (*(char *)(unaff_r6 + 0x549) == '\x02') {
      FUN_0c8d7988(0x2cccd1e8,1);
      goto LAB_0c8d8416;
    }
    if (*(char *)(unaff_r6 + 0x60) != '\x01') {
      *(undefined1 *)(unaff_r6 + 0x290) = 5;
LAB_0c8d83fe:
      iVar3 = FUN_0c8a6800();
      if (iVar3 == 0) {
        FUN_0c8d7798(0x2cccd1e8,5);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18);
      }
      goto LAB_0c8d8410;
    }
    FUN_0ca4fa14();
    FUN_0ca52f8c();
    FUN_0ca4ef40(6,0,0x2ccccea8,0x2cccc978);
    param_3 = *(int *)(unaff_r6 + 0x15c) + *(int *)(unaff_r6 + 0x160) * 0x3c;
    param_2 = *(int *)(unaff_r6 + 0x188);
    param_4 = *(int *)(unaff_r6 + 0x18c) * 0xf;
  } while( true );
}



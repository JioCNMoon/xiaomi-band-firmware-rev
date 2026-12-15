// FUN_0c70d87c @ 0xc70d87c  (thumb)

void FUN_0c70d87c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  char *pcVar6;
  
  FUN_0ca4ef40(6,0,0x2cc79fac,0x2cc7b4b4,0x2cdd5c74);
  pcVar6 = *(char **)(param_1 + 0x114);
  uVar5 = (uint)(byte)pcVar6[1];
  FUN_0ca4ef40(6,0,0x2cc79fdc,0x2cc7b4b4,0x2cdd5c74,*pcVar6,uVar5);
  if (*pcVar6 == '\a') {
    if (pcVar6[1] != '\x01') goto LAB_0c70d95c;
    FUN_0ca4ef40(3,0,0x2cc7a004,0x2cc7b4b4,0x2cdd5c74,*(undefined2 *)(pcVar6 + 8),uVar5);
    if (*(short *)(pcVar6 + 8) == 4) {
      if (*(short *)(pcVar6 + 0xc) == 0) {
        return;
      }
      iVar1 = 0;
      do {
        iVar4 = FUN_0c8fff2c();
        iVar2 = *(int *)(pcVar6 + 0x10);
        iVar3 = iVar1 * 0x10;
        if (iVar4 == 1) {
          iVar4 = *(int *)(iVar2 + iVar3 + 4);
          if (((iVar4 != 0) && (*(int *)(iVar2 + iVar3) == 0)) &&
             (iVar4 = FUN_0ca4eea8(iVar4,0x2cc7b4b4,5), iVar4 == 0)) {
            uRam2010a118 = 0;
            if (iRam2010a11c == 0) {
              uRam2010a118 = 0;
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(iRam2010a11c + 4);
            goto LAB_0c70d948;
          }
        }
        else {
          iVar4 = *(int *)(iVar2 + iVar3);
          if (iVar4 == 0) goto LAB_0c70d93a;
        }
        iVar1 = iVar1 + 1;
        if ((int)(uint)*(ushort *)(pcVar6 + 0xc) <= iVar1) {
          return;
        }
      } while( true );
    }
    if (*(short *)(pcVar6 + 8) != 2) {
      return;
    }
    iVar1 = FUN_0c8fff2c();
    if (iVar1 != 1) {
      iVar4 = *(int *)(pcVar6 + 0xc);
      if (iVar4 != 0) {
        return;
      }
      goto LAB_0c70d93a;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc79f50,0xfd,0);
LAB_0c70d95c:
    FUN_0ca3dfe4(0x2cc79f50,0xfe,0);
  }
  if (*(int *)(pcVar6 + 0x10) == 0) {
    return;
  }
  if (*(int *)(pcVar6 + 0xc) != 0) {
    return;
  }
  iVar1 = FUN_0ca4eea8(*(int *)(pcVar6 + 0x10),0x2cc7b4b4,5);
  if (iVar1 != 0) {
    return;
  }
  iVar4 = 0;
LAB_0c70d93a:
  uRam2010a118 = (undefined1)iVar4;
  if (iRam2010a11c == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iRam2010a11c + 4);
LAB_0c70d948:
                    /* WARNING: Could not recover jumptable at 0x0c70d950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



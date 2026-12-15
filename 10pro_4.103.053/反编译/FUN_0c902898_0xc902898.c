// FUN_0c902898 @ 0xc902898  (thumb)

undefined4 FUN_0c902898(uint param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 - 1 < 8) {
    if (bRam201196dc == param_1) {
      iVar3 = 0;
    }
    else if (bRam201196ec == param_1) {
      iVar3 = 1;
    }
    else if (bRam201196fc == param_1) {
      iVar3 = 2;
    }
    else if (bRam2011970c == param_1) {
      iVar3 = 3;
    }
    else if (bRam2011971c == param_1) {
      iVar3 = 4;
    }
    else if (bRam2011972c == param_1) {
      iVar3 = 5;
    }
    else if (bRam2011973c == param_1) {
      iVar3 = 6;
    }
    else {
      if (bRam2011974c != param_1) {
        return 0;
      }
      iVar3 = 7;
    }
    iVar3 = iVar3 * 0x10;
    if ((*(byte *)(iVar3 + 0x201196dd) - 1 < 0x32) &&
       (uVar5 = (uint)*(ushort *)(iVar3 + 0x201196e4), uVar5 != 0)) {
      iVar3 = *(int *)(iVar3 + 0x201196e8);
      if (iRam201196d8 != 0) {
        FUN_0ca57f88();
        iRam201196d8 = 0;
      }
      uRam201196d4 = 0;
      if ((iVar3 == 0) || (0x32 < uVar5)) {
        FUN_0ca4ef40(3,0,0x2ccd7904,0x2cc843f0,0x2ce0593c,uVar5);
      }
      else {
        iRam201196d8 = ps_record_2(uVar5,6);
        if (iRam201196d8 != 0) {
          iVar4 = 0;
          do {
            iVar1 = iRam201196d8;
            *(undefined4 *)(iRam201196d8 + iVar4) = *(undefined4 *)(iVar3 + iVar4);
            *(undefined2 *)(iVar1 + iVar4 + 4) = *(undefined2 *)(iVar3 + iVar4 + 4);
            cVar2 = *(char *)(iVar3 + iVar4);
            if (cVar2 == '\0') {
LAB_0c902936:
              *(char *)(iRam201196d8 + iVar4 + 5) = cVar2;
            }
            else {
              cVar2 = *(char *)(iVar3 + 5 + iVar4);
              if (cVar2 != '\0') {
                if (cVar2 == '\x01') {
                  cVar2 = -0x80;
                }
                else {
                  cVar2 = '3';
                }
                goto LAB_0c902936;
              }
              *(undefined1 *)(iRam201196d8 + iVar4 + 5) = 0xff;
            }
            if (iVar4 + 6 == uVar5 * 6) {
              uRam201196d4 = uVar5;
              return 0x201196d4;
            }
            iVar4 = iVar4 + 6;
          } while( true );
        }
        FUN_0ca4ef40(3,0,0x2ccd792c,0x2cc843f0,0x2ce0593c);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccd78e4,0x2cc843f0,0x2ce0594c,param_1);
  }
  return 0;
}



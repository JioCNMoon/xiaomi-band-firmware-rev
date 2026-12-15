// FUN_0c55d876 @ 0xc55d876  (thumb)

void FUN_0c55d876(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
code_r0x0c55d876:
  iVar1 = FUN_0ca47178(unaff_r7 + 3,1);
  if (iVar1 != 1) {
    iVar1 = FUN_0ca47c08();
    if (iVar1 == 0) {
      FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined8 *)(unaff_r7 + 0x10) = 0;
    *(undefined8 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 2;
    iVar1 = FUN_0ca26840();
    if (iVar1 < 0) {
      FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c);
    }
    FUN_0ca47014();
    FUN_0ca4ef40(6,0,0x2cc2f6ec,0x2cc2ef2c);
    return;
  }
  switch(*(undefined1 *)(unaff_r7 + 3)) {
  case 1:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(short *)(unaff_r5 + 8) = (short)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 2:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 10) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 3:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0xb) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 4:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 5:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0xd) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 6:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0xe) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 7:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0xf) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 8:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 9:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      iVar1 = *(int *)(unaff_r7 + 4);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(unaff_r5 + 0x18) = (char)iVar1;
      goto code_r0x0c55d876;
    }
    break;
  case 10:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0xb:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0xc:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0xd:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x28) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0xe:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0xf:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x10:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x34) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x11:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x38) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x12:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x3c) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x13:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x14:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x44) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x15:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x48) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x16:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x17:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x54) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x18:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0x50) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x19:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(char *)(unaff_r5 + 0x58) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x1a:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x5c) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x1b:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x60) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x1c:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 100) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x1d:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x1e:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      iVar1 = *(int *)(unaff_r7 + 4);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(unaff_r5 + 0x6c) = (char)iVar1;
      goto code_r0x0c55d876;
    }
    break;
  case 0x1f:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x70) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
    break;
  case 0x20:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      iVar1 = *(int *)(unaff_r7 + 4);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(unaff_r5 + 0x74) = (char)iVar1;
      goto code_r0x0c55d876;
    }
    break;
  default:
    goto code_r0x0c55d876;
  case 0x22:
    iVar1 = FUN_0ca47178(unaff_r7 + 4,1);
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r5 + 0x78) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c55d876;
    }
  }
  FUN_0ca40254();
  FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
  goto code_r0x0c55d876;
}



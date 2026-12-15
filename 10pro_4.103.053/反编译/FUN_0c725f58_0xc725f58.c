// FUN_0c725f58 @ 0xc725f58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7f6e) */
/* WARNING: Removing unreachable block (ram,0x0c8f7e92) */
/* WARNING: Removing unreachable block (ram,0x0c8f7efc) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f36) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f00) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f66) */
/* WARNING: Removing unreachable block (ram,0x0c8f7e98) */
/* WARNING: Removing unreachable block (ram,0x0c8f7ea2) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f2e) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f04) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f32) */
/* WARNING: Removing unreachable block (ram,0x0c8f896c) */
/* WARNING: Removing unreachable block (ram,0x0c8f89ec) */
/* WARNING: Removing unreachable block (ram,0x0c8f89a6) */
/* WARNING: Removing unreachable block (ram,0x0c8f89b6) */
/* WARNING: Removing unreachable block (ram,0x0c8f89be) */
/* WARNING: Removing unreachable block (ram,0x0c8f89ce) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d0) */
/* WARNING: Removing unreachable block (ram,0x0c8f89bc) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d8) */
/* WARNING: Removing unreachable block (ram,0x0c8f89de) */
/* WARNING: Removing unreachable block (ram,0x0c8f89e4) */

void FUN_0c725f58(int param_1)

{
  FUN_0ca4ef40(6,0,0x2cc75a74,0x2cc805e4);
  if (-1 < *(int *)(param_1 + 0xc)) {
    uRam2010c884 = *(undefined4 *)(param_1 + 4);
    switch(*(undefined1 *)(param_1 + 8)) {
    case 0x24:
      FUN_0ca4ef40(6,0,0x2cc7e1d8,0x2cc805e4);
      return;
    default:
      FUN_0ca4ef40(6,0,0x2cc7e228,0x2cc805e4);
      break;
    case 0x33:
      FUN_0ca4ef40(6,0,0x2cc7dc7c,0x2cc805e4);
      return;
    case 0x34:
      FUN_0ca4ef40(6,0,0x2cc7dc90,0x2cc805e4);
      return;
    case 0x36:
      FUN_0ca4ef40(6,0,0x2cc7dd74,0x2cc805e4);
      iRam2010c3e8 = *(int *)(param_1 + 4);
      cRam2010c3ec = '$';
      if ((((((iRam2010c3e8 == iRam20118c14) || (iRam2010c3e8 == iRam20118c3c)) ||
            (iRam20118c64 == iRam2010c3e8)) ||
           ((iRam20118c8c == iRam2010c3e8 || (iRam20118cb4 == iRam2010c3e8)))) ||
          ((iRam2010c3e8 == iRam20118cdc ||
           ((iRam2010c3e8 == iRam20118d04 || (iRam2010c3e8 == iRam20118d2c)))))) ||
         ((iRam2010c3e8 == iRam20118d54 || (iRam20118d7c == iRam2010c3e8)))) {
        lv_subject_set_int_2(0x2010c3e4);
        if (cRam2010c3ec == '\x18') {
          if (iRam2010c3f0 != 0) {
            FUN_0ca57f88();
            iRam2010c3f0 = 0;
          }
          if (iRam2010c3f4 != 0) {
            FUN_0ca57f88();
            iRam2010c3f4 = 0;
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
      }
      return;
    case 0x38:
      FUN_0ca4ef40(6,0,0x2cc7dd44,0x2cc805e4);
      return;
    case 0x3e:
      FUN_0ca4ef40(6,0,0x2cc7e184,0x2cc805e4);
      return;
    }
  }
  return;
}



// FUN_0c8d5690 @ 0xc8d5690  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c8d5690(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (bRam20117640 != param_1) {
    bRam20117640 = (byte)param_1;
    if (((param_1 != 0) && (cRam2011762c != '\0')) && (iRam201176d4 == 0)) {
      iVar3 = FUN_0c8fb9f4();
      if (iVar3 == 0) {
        iRam201176d4 = 600;
      }
      else {
        iRam201176d4 = 0xff;
      }
    }
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc7a8,0x2cccd450,0x2ce00118,param_1);
    }
    if (cRam20117641 == '\x02') {
      if (bRam20117640 == 0) {
        iVar3 = iRam20117634;
        if (cRam2011762c != '\0') {
          iVar3 = iRam201176d4;
        }
      }
      else {
        if (cRam20117648 != '\0') {
          FUN_0c283d44(0x2011764c);
          cRam20117648 = '\0';
          uRam201176e0 = 0;
          uRam201176d8 = 0;
          uRam201176e8 = 0;
          FUN_0ca4ef40(6,0,0x2cccc604,0x2cccd450,0x2ce00184);
        }
        iVar3 = FUN_0c8fb9f4();
        if (iVar3 == 0) {
          iVar3 = 600;
        }
        else {
          iVar3 = 0xff;
        }
      }
      if (-1 < iRam20117644) {
        if (cRam20117800 == '\0') {
          iVar1 = FUN_0c278a10(0x201176f0);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,iVar3,0);
          iVar1 = FUN_0c278a10(0x201176f0);
        }
        iRam20117638 = iVar3;
        if ((iVar1 == 0) || (uRam20117758 = 0, cRam20117750 == '\0')) {
          uRam20117758 = 0;
          cRam20117750 = 1;
          FUN_0c2789f0(uRam20117628);
          iVar3 = FUN_0c8fb964();
          if (iVar3 == 0) {
            uVar2 = FUN_0c8fbaa4();
          }
          else {
            uVar2 = 0x10;
          }
          FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar2,0);
          return;
        }
      }
      return;
    }
  }
  return;
}



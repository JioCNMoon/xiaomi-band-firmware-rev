// FUN_0c5dba34 @ 0xc5dba34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5dba34(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_lr;
  char in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    in_lr = 1;
  }
  uStack00000000 = in_lr;
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd42200);
  if (unaff_r4 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0);
    iVar1 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
    }
  }
  else if (unaff_r5 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0);
    iVar1 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x02') {
      FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,2);
      *(undefined1 *)(iVar1 + 0xc) = 2;
      return;
    }
  }
  else if (unaff_r6 != 0) {
    iVar1 = FUN_0c130b48(0x201233b0,unaff_r6 + 8,0x220);
    if (iVar1 != 0) {
      func_0x0c4c8db0(0x201233b0,unaff_r6 + 8,0x220);
      iVar1 = *(int *)(iRam2012339c + 0x18);
      if (*(char *)(iVar1 + 0xc) == '\x03') {
        FUN_0c5db184();
      }
      else {
        FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,3);
        *(undefined1 *)(iVar1 + 0xc) = 3;
      }
      if (cRam201234b4 != '\0') {
        FUN_0c5dd17c(uRam201234fe);
      }
    }
  }
  return;
}



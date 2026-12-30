// FUN_0c5dba1c @ 0xc5dba1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5dba1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    iVar2 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd42200,iVar2,param_1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0,0,0x220);
    iVar2 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,1);
      *(undefined1 *)(iVar2 + 0xc) = 1;
    }
  }
  else if (param_1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0,0,0x220);
    iVar2 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x02') {
      FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,2);
      *(undefined1 *)(iVar2 + 0xc) = 2;
      return;
    }
  }
  else if (param_2 != 0) {
    iVar2 = FUN_0c130b48(0x201233b0,param_2 + 8,0x220);
    if (iVar2 != 0) {
      func_0x0c4c8db0(0x201233b0,param_2 + 8,0x220);
      iVar2 = *(int *)(iRam2012339c + 0x18);
      if (*(char *)(iVar2 + 0xc) == '\x03') {
        FUN_0c5db184();
      }
      else {
        FUN_0c5d62f8(iRam2012339c,_FUN_0c5dbb30,4,3);
        *(undefined1 *)(iVar2 + 0xc) = 3;
      }
      if (cRam201234b4 != '\0') {
        FUN_0c5dd17c(uRam201234fe);
      }
    }
  }
  return;
}



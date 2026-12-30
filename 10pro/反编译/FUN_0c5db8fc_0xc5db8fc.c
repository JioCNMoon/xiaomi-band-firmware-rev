// FUN_0c5db8fc @ 0xc5db8fc  (thumb)

void FUN_0c5db8fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd421e0,iVar1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0,0,0x220);
    iVar1 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam2012339c,0x200dda58,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      return;
    }
  }
  return;
}



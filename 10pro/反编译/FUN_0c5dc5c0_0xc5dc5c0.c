// FUN_0c5dc5c0 @ 0xc5dc5c0  (thumb)

void FUN_0c5dc5c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd42310);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x20123e18,0,0x220);
    iVar1 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      return;
    }
  }
  else if (unaff_r5 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x20123e18);
    iVar1 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x02') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,2);
      *(undefined1 *)(iVar1 + 0xc) = 2;
    }
  }
  else if (param_2 != 0) {
    func_0x0c4c8db0(0x20123e18,param_2 + 8,0x220);
    iVar1 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x03') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,3);
      *(undefined1 *)(iVar1 + 0xc) = 3;
    }
  }
  return;
}



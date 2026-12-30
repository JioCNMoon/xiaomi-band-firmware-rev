// FUN_0c5dc5b8 @ 0xc5dc5b8  (thumb)

void FUN_0c5dc5b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    iVar2 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd42310,iVar2,param_1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x20123e18,0,0x220);
    iVar2 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,1);
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return;
    }
  }
  else if (param_1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x20123e18,0,0x220);
    iVar2 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x02') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,2);
      *(undefined1 *)(iVar2 + 0xc) = 2;
    }
  }
  else if (param_2 != 0) {
    func_0x0c4c8db0(0x20123e18,param_2 + 8,0x220);
    iVar2 = *(int *)(iRam20123df8 + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x03') {
      FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,3);
      *(undefined1 *)(iVar2 + 0xc) = 3;
    }
  }
  return;
}



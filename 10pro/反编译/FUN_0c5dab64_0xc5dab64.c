// FUN_0c5dab64 @ 0xc5dab64  (thumb)

void FUN_0c5dab64(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd42138,iVar3);
  if (iVar3 == 0) {
    func_0x0c4c8980(0x20123178,0,0x220);
    iVar3 = iRam20123154;
    iVar4 = *(int *)(iRam20123154 + 0x18);
    uVar1 = FUN_0c5d6c14();
    uVar2 = FUN_0c5da860();
    if (*(char *)(iVar4 + 0xc) != '\x01') {
      uRam20123168 = uVar1;
      uRam20123169 = uVar2;
      FUN_0c5d62f8(iVar3,0x200dd9b4,6,1);
      *(undefined1 *)(iVar4 + 0xc) = 1;
    }
  }
  return;
}



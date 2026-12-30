// FUN_0c5d856c @ 0xc5d856c  (thumb)

void FUN_0c5d856c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd41f74,iVar1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201227b8,0,0x220);
    iVar2 = *(int *)(iRam201227a4 + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x01') {
      uRam20122a30 = 0;
      uRam20122a34 = 0;
      uRam20122a20 = 0;
      uRam20122a24 = 0;
      uRam20122a10 = 0;
      uRam20122a14 = 0;
      uRam201229d8 = uRam20122994;
      uRam201229dc = uRam20122998;
      uRam201229e0 = uRam2012299c;
      uRam201229e4 = uRam201229a0;
      uRam201229e8 = uRam201229a4;
      uRam201229ec = uRam201229a8;
      uRam201229f0 = uRam201229ac;
      uRam201229f4 = uRam201229b0;
      uRam201229f8 = uRam201229b4;
      iRam20122a08 = iVar1;
      iRam20122a18 = iVar1;
      iRam20122a28 = iVar1;
      iRam20122a38 = iVar1;
      FUN_0c5d62f8(iRam201227a4,0x200dd6c8,4,1);
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return;
    }
  }
  return;
}



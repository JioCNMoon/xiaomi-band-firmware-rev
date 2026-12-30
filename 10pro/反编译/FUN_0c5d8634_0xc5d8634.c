// FUN_0c5d8634 @ 0xc5d8634  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d8634(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    iVar3 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd41f94,iVar3,param_1);
  if (iVar1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201227b8,0,0x220);
    iVar3 = iRam201227a4;
    iVar2 = *(int *)(iRam201227a4 + 0x18);
    if (*(char *)(iVar2 + 0xc) != '\x01') {
      uRam20122a30 = 0;
      uRam20122a34 = 0;
      uRam20122a20 = 0;
      uRam20122a24 = 0;
      uRam20122a10 = 0;
      uRam20122a14 = 0;
      iRam20122a18 = iVar1;
      iRam20122a28 = iVar1;
      iRam20122a38 = iVar1;
      *_FUN_0c5d87c8 = 0;
      uRam201229d8 = _uRam20122994;
      uRam201229dc = uRam20122998;
      uRam201229e0 = uRam2012299c;
      uRam201229e4 = uRam201229a0;
      uRam201229e8 = uRam201229a4;
      uRam201229ec = uRam201229a8;
      uRam201229f0 = uRam201229ac;
      uRam201229f4 = uRam201229b0;
      uRam201229f8 = uRam201229b4;
      FUN_0c5d62f8(iVar3,0x200dd6c8,4,1);
      *(undefined1 *)(iVar2 + 0xc) = 1;
    }
  }
  else if (param_1 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201227b8,0,0x220);
    iVar3 = iRam201227a4;
    iVar1 = *(int *)(iRam201227a4 + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x02') {
      uRam20122a30 = 0;
      uRam20122a34 = 0;
      uRam20122a20 = 0;
      uRam20122a24 = 0;
      uRam20122a10 = 0;
      uRam20122a14 = 0;
      iRam20122a18 = param_1;
      iRam20122a28 = param_1;
      iRam20122a38 = param_1;
      *_FUN_0c5d87c8 = 0;
      uRam201229d8 = _uRam20122994;
      uRam201229dc = uRam20122998;
      uRam201229e0 = uRam2012299c;
      uRam201229e4 = uRam201229a0;
      uRam201229e8 = uRam201229a4;
      uRam201229ec = uRam201229a8;
      uRam201229f0 = uRam201229ac;
      uRam201229f4 = uRam201229b0;
      uRam201229f8 = uRam201229b4;
      FUN_0c5d62f8(iVar3,0x200dd6c8,4,2);
      *(undefined1 *)(iVar1 + 0xc) = 2;
      return;
    }
  }
  else if (param_2 != 0) {
    iVar3 = FUN_0c130b48(0x201227b8,param_2 + 8,0x220);
    if (iVar3 != 0) {
      func_0x0c4c8db0(0x201227b8,param_2 + 8,0x220);
      FUN_0c130d20(6,0x2cbf6ac0,0x2cbf5f50,0x2cd41f94,(int)uRam20122994._2_1_,
                   (int)(char)uRam20122994);
      FUN_0c5d7914(iRam201227a4,3);
      return;
    }
  }
  return;
}



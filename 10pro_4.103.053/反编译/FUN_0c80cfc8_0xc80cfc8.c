// FUN_0c80cfc8 @ 0xc80cfc8  (thumb)

void FUN_0c80cfc8(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [36];
  
  func_0x0c596e18(auStack_38,0,0x20);
  if (*(char *)(param_2 + 0x19) == '\x02') {
    uVar2 = FUN_0ca41974(0x2ccabd28);
    FUN_0ca46938(auStack_38,0x20,0x2ccabe98,uVar2,*(undefined2 *)(param_2 + 0x28),
                 *(undefined2 *)(param_2 + 0x28));
  }
  else {
    uVar4 = (uint)*(ushort *)(param_2 + 0x28);
    if (uVar4 != 0) {
      iVar3 = *(int *)(param_2 + 0x2c);
      iVar5 = iVar3 + uVar4 * 0xc;
      uVar4 = 0;
      do {
        pcVar1 = (char *)(iVar3 + 1);
        iVar3 = iVar3 + 0xc;
        if (*pcVar1 == '\x02') {
          uVar4 = (uint)(char)((char)uVar4 + '\x01');
        }
      } while (iVar5 != iVar3);
    }
    uVar2 = FUN_0ca41974(0x2ccabd28);
    FUN_0ca46938(auStack_38,0x20,0x2ccabe98,uVar2,uVar4,*(undefined2 *)(param_2 + 0x28));
  }
  func_0x0c595c20(*(undefined4 *)(param_1 + 0x48),auStack_38);
  return;
}



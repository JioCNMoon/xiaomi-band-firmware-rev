// FUN_0c80d12c @ 0xc80d12c  (thumb)

void FUN_0c80d12c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [24];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = func_0x0c597170(param_2);
  *(undefined4 *)(param_2 + 0x48) = uVar2;
  uVar3 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar2,uVar3,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
  func_0x0c5966a0(*(undefined4 *)(param_2 + 0x48),uStack_20,0);
  if (*(int *)(param_1 + 0xc) == 1) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x666666);
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x48),uStack_1c,0);
  }
  func_0x0c596248(*(undefined4 *)(param_2 + 0x48),0xe5,0x25);
  func_0x0c596e18(auStack_38,0,0x20);
  if (*(char *)(param_3 + 0x19) == '\x02') {
    uVar2 = FUN_0ca41974(0x2ccabd28);
    FUN_0ca46938(auStack_38,0x20,0x2ccabe98,uVar2,*(undefined2 *)(param_3 + 0x28),
                 *(undefined2 *)(param_3 + 0x28));
  }
  else {
    uVar5 = (uint)*(ushort *)(param_3 + 0x28);
    if (uVar5 != 0) {
      iVar4 = *(int *)(param_3 + 0x2c);
      iVar6 = iVar4 + uVar5 * 0xc;
      uVar5 = 0;
      do {
        pcVar1 = (char *)(iVar4 + 1);
        iVar4 = iVar4 + 0xc;
        if (*pcVar1 == '\x02') {
          uVar5 = (uint)(char)((char)uVar5 + '\x01');
        }
      } while (iVar6 != iVar4);
    }
    uVar2 = FUN_0ca41974(0x2ccabd28);
    FUN_0ca46938(auStack_38,0x20,0x2ccabe98,uVar2,uVar5,*(undefined2 *)(param_3 + 0x28));
  }
  func_0x0c595c20(*(undefined4 *)(param_2 + 0x48),auStack_38);
  return;
}



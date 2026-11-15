//  @ 0xc2fc784  (thumb)

undefined4 FUN_0c2fc784(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  iVar2 = func_0x0c434c78(param_1,0x2c624ff5);
  if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(param_1,0x2c6f05bd), iVar2 == 0)) {
LAB_0c2fc7a4:
    uVar4 = 0x4124;
  }
  else {
    iVar2 = 0x2c6f0a7c;
    do {
      iVar3 = func_0x0c434c78(param_1 + 4,*(undefined4 *)(iVar2 + 4));
      if (iVar3 == 0) {
        cVar1 = *(char *)(iVar5 * 0xc + 0x2c6f0a7c);
        if (cVar1 == '\b') goto LAB_0c2fc7e0;
        if (cVar1 == '\x04') goto LAB_0c2fc7a4;
        break;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar5 != 5);
    if (*(int *)(param_2 + 8) != 0) goto LAB_0c2fc7aa;
    iVar2 = func_0x0c067596(param_1);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6f0587,0x2c6f0a14);
      return 0xfffffff4;
    }
    func_0x0c06669c();
    iVar5 = FUN_0c2f788c();
    func_0x0c0707a4(iVar2);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c6f05a1,0x2c6f0a14,param_1);
      return 0xfffffffe;
    }
LAB_0c2fc7e0:
    uVar4 = 0x8124;
  }
  *(undefined4 *)(param_2 + 8) = uVar4;
LAB_0c2fc7aa:
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined2 *)(param_2 + 0x50) = 0;
  return 0;
}



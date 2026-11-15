//  @ 0xc332dc0  (thumb)

void FUN_0c332dc0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined *puStack_28;
  undefined2 uStack_24;
  byte bStack_22;
  undefined1 uStack_21;
  
  pcVar4 = (char *)param_3[1];
  puVar5 = *(undefined2 **)(pcVar4 + 4);
  if ((param_1 == 0) || (iVar1 = FUN_0c330f78(*param_3), iVar1 == 0)) {
LAB_0c332dee:
    if (puVar5 != (undefined2 *)0x0) {
      func_0x0c070790(puVar5 + -2);
    }
  }
  else {
    uVar2 = iVar1 + 0x28;
    uVar3 = uVar2 + (uint)*(ushort *)(iVar1 + 0x26) * 8;
    do {
      if (uVar3 <= uVar2) {
        if (uVar2 == uVar3) goto LAB_0c332dee;
        break;
      }
    } while ((*(char *)(iVar1 + 0x29) != *pcVar4) || (*(char *)(iVar1 + 0x28) != pcVar4[1]));
    *puVar5 = *(undefined2 *)(iVar1 + 0x2a);
    puStack_28 = &UNK_0c3b35d9;
    uStack_24 = *(undefined2 *)(iVar1 + 0x10);
    uStack_21 = 1;
    bStack_22 = (byte)*(undefined4 *)(iVar1 + 8) & 0x1f | 0x60;
    if (pcVar4[2] == '\0') {
      iVar1 = FUN_0c32a3a4(&puStack_28,0x70);
      func_0x0c30e976(iVar1 + 0xc,puVar5);
      func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar1,1);
    }
    else {
      func_0x0c426510(iVar1 + 0x68,&puStack_28);
      FUN_0c32a5a0(&puStack_28,puVar5);
    }
  }
  func_0x0c070790(pcVar4);
  func_0x0c070790(param_3);
  return;
}



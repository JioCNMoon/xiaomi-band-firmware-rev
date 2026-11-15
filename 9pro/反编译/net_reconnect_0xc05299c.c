// net_reconnect @ 0xc05299c  (thumb)

undefined4 net_reconnect(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x24), iVar1 == 0)) || (param_3 == (uint *)0x0)
     ) {
    param_3 = (uint *)0x0;
    uVar5 = func_0x0c064b8a(0x2c5dc1d0,0x56a);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    param_1 = (int)uVar5;
  }
  if (*(char *)(iVar1 + 0x1077) == '\0') {
    uVar4 = *param_3;
    if (uVar4 != 0) {
      uVar3 = *(uint *)(param_1 + 0x28);
      uVar2 = uVar3 * *(int *)(param_1 + 4);
      if (uVar2 < uVar4) {
        *param_3 = uVar2;
      }
      else if (uVar4 < uVar3) {
        *param_3 = uVar3;
      }
      uVar4 = *(uint *)(param_1 + 0x28);
      *param_3 = uVar4 * (((*param_3 - 1) + uVar4) / uVar4 & 0xffff);
    }
    uVar4 = *param_3;
    if (((uVar4 != *(uint *)(param_1 + 0x2c)) && (uVar4 != 0)) &&
       (*(uint *)(param_1 + 0x2c) = uVar4, *(char *)(iVar1 + 0x1076) != '\0')) {
      *(undefined1 *)(iVar1 + 0x1078) = 1;
    }
  }
  return 0;
}



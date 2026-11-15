// _at_port_thread_new @ 0xc03ff34  (thumb)

int _at_port_thread_new(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                       undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0x1e) & 3;
  if (bVar2 == 1) {
    func_0x0c064b8a(0x2c5d9bc2,99,0);
  }
  iVar1 = FUN_0c03e2fc();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0c03bb00(*(undefined4 *)(param_1 + 8),param_8);
  if ((iVar1 < 0) || (iVar1 = FUN_0c03fe3c(param_1), iVar1 < 0)) {
LAB_0c03fffc:
    if (param_4 != 0) goto LAB_0c040000;
  }
  else {
    if (param_4 != 0) {
      if (*(int *)(param_1 + 0x44) != 0) {
        func_0x0c070866(param_1,*(ushort *)(param_1 + 0x1e) & 3);
      }
      *(int *)(param_1 + 0x44) = param_4;
      *(int *)(param_1 + 0x48) = param_4;
      *(uint *)(param_1 + 0x40) = (param_5 + param_4 & 0xfffffff8U) - param_4;
      func_0x0c06eca4(param_4);
LAB_0c03ffa4:
      iVar1 = daily_remind(param_1);
      if (((-1 < iVar1) &&
          (iVar1 = FUN_0c03c4f8(param_1,param_3,&UNK_0c0c256d,param_6,bVar2), -1 < iVar1)) &&
         (iVar1 = FUN_0c03c6c0(param_1,param_2,param_7), -1 < iVar1)) {
        FUN_0c03b20c(param_1);
        return iVar1;
      }
      goto LAB_0c03fffc;
    }
    iVar1 = func_0x0c0713bc(param_1,param_5,bVar2);
    if (-1 < iVar1) goto LAB_0c03ffa4;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c070866(param_1,bVar2);
  }
LAB_0c040000:
  FUN_0c03f608(param_1);
  return iVar1;
}



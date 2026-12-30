// FUN_0c757bd8 @ 0xc757bd8  (thumb)

undefined4 FUN_0c757bd8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0x106;
  }
  if (param_2 == 0) {
    return 0x106;
  }
  puVar1 = (undefined4 *)ctrl_data_init(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  iVar3 = param_1 + 7;
  do {
    uVar2 = FUN_0c72ac14(0x4e);
    func_0x0c4c8db0(uVar2,iVar3,0x4e);
    iVar3 = iVar3 + 0x57;
    FUN_0c72ac34(puVar1,uVar2);
  } while (iVar3 != (short)((short)param_2 - 1U & 0xff) * 0x57 + param_1 + 0x5e);
  uVar2 = FUN_0c752288(1,&UNK_0c8151fd,puVar1);
  return uVar2;
}



// miwear_dfx_file_manager_set_sync_buffer_to_file_space @ 0xc1f5500  (thumb)

int miwear_dfx_file_manager_set_sync_buffer_to_file_space
              (undefined4 param_1,int param_2,int param_3,undefined *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c1bef90(0x2c68dab8,param_1);
  func_0x0c1be908();
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68b57b,0x2c68b56c,0x2c68cbdf);
    return iVar2;
  }
  func_0x0c1bafe2(iVar2,2,0);
  *(undefined4 *)(iVar2 + 0x34) = 0x38;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  uVar3 = func_0x0c44f104(iVar2);
  *(undefined4 *)(iVar2 + 0x30) = uVar3;
  func_0x0c1bafe2(uVar3,8,0xfffffff0,0);
  uVar3 = *(undefined4 *)(iVar2 + 0x30);
  func_0x0c1c30aa(uVar3,0,0);
  func_0x0c3bfb10(uVar3,0x2c68b59f);
  func_0x0c3bfa3c(uVar3,0x2c62996e,0x2c62996e,0x2c77db45);
  if (param_3 == 0) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
    uVar3 = FUN_0c1debbc(iVar2);
    *(undefined4 *)(iVar2 + 0x28) = uVar3;
    func_0x0c44f120(uVar3,0xca);
    uVar3 = func_0x0c1d1dec(iVar2,0);
    func_0x0c1c303a(*(undefined4 *)(iVar2 + 0x28),uVar3,0);
  }
  else {
    uVar3 = FUN_0c1debbc(iVar2);
    *(undefined4 *)(iVar2 + 0x28) = uVar3;
    func_0x0c44f120(uVar3,0xb0);
    uVar3 = func_0x0c1d1dec(iVar2,0);
    func_0x0c1c303a(*(undefined4 *)(iVar2 + 0x28),uVar3,0);
    func_0x0c1c2eea(*(undefined4 *)(iVar2 + 0x28),7,0);
    func_0x0c1c2efa(*(undefined4 *)(iVar2 + 0x28),7,0);
    uVar3 = FUN_0c1deba0(iVar2);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    uVar1 = func_0x0c1c427c(iVar2,0,0x48);
    uVar3 = func_0x0c1c427c(iVar2,0,0x47);
    func_0x0c44f130(*(undefined4 *)(iVar2 + 0x24),uVar1);
    func_0x0c44f140(*(undefined4 *)(iVar2 + 0x24),uVar3);
    ingore_call_or_msg(*(undefined4 *)(iVar2 + 0x24),0x2c68b5a5);
    iVar5 = func_0x0c1baf34(iVar2,0);
    if (iVar5 == 1) {
      pl_PL(*(undefined4 *)(iVar2 + 0x24),0x708);
    }
  }
  FUN_0c1f01be(iVar2,param_2);
  if (param_4 == (undefined *)0x0) {
    if (param_3 != 1) goto LAB_0c1f562e;
    param_4 = &UNK_0c26f6d9;
  }
  if (*(int *)(iVar2 + 0x24) != 0) {
    func_0x0c1bba44(*(int *)(iVar2 + 0x24),2);
    func_0x0c1c1158(*(undefined4 *)(iVar2 + 0x24),param_4,7,param_5);
    iVar4 = func_0x0c1bae24(*(undefined4 *)(iVar2 + 0x24),0);
    iVar5 = func_0x0c1bae32(*(undefined4 *)(iVar2 + 0x24),0);
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    func_0x0c1be9dc(*(undefined4 *)(iVar2 + 0x24),(int)(short)iVar5);
  }
  func_0x0c1bba44(*(undefined4 *)(iVar2 + 0x28),2);
  func_0x0c1c1158(*(undefined4 *)(iVar2 + 0x28),param_4,7,param_5);
  iVar5 = func_0x0c1bae32(*(undefined4 *)(iVar2 + 0x24),0);
  iVar4 = func_0x0c1ba7f6(*(undefined4 *)(iVar2 + 0x28),0);
  func_0x0c1be9dc(*(undefined4 *)(iVar2 + 0x28),
                  (int)(short)(*(short *)(iVar4 + 10) + (short)(iVar5 << 1)));
LAB_0c1f562e:
  iVar5 = func_0x0c1baf34(param_1,0);
  if (iVar5 == 1) {
    FUN_0c1ef778(iVar2);
  }
  return iVar2;
}



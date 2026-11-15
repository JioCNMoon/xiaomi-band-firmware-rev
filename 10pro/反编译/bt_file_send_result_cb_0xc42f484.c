// bt_file_send_result_cb @ 0xc42f484  (FUN_0c3a2658)

void bt_file_send_result_cb(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 0x38) = param_2;
  *(char *)(param_1 + 0x3a) = (char)param_3;
  *(char *)(param_1 + 0x3b) = (char)param_4;
  func_0x0c4c7ab0(*(undefined4 *)(param_1 + 0x34),0xc000,param_3,param_4,param_4);
  uVar1 = (uint)*(ushort *)(param_1 + 0x3e);
  uVar5 = (uint)((uint)(int)*(char *)(param_1 + 0x40) < 3);
  uVar6 = uVar1 - uVar5;
  if (uVar5 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0xc;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  uVar5 = (((uVar6 + 1 + (uVar6 >> 2) + uVar6 / 400) - uVar6 / 100) +
          ((iVar3 + *(char *)(param_1 + 0x40)) * 0x1f - 0x3eU) / 0xc) % 7;
  if ((iVar2 != 0) && (uVar6 = (uint)*(ushort *)(param_1 + 0x48), uVar6 != 0)) {
    iVar3 = 0;
    do {
      iVar4 = iVar2 + iVar3 * 6;
      if ((*(ushort *)(iVar2 + iVar3 * 6) == uVar1) &&
         (*(char *)(iVar4 + 2) == *(char *)(param_1 + 0x40))) {
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),(int)*(char *)(iVar4 + 3) + uVar5 + 6,0x8000
                       );
        uVar6 = (uint)*(ushort *)(param_1 + 0x48);
        uVar1 = (uint)*(ushort *)(param_1 + 0x3e);
        if (uVar6 <= (iVar3 + 1U & 0xffff)) break;
      }
      else if (uVar6 <= (iVar3 + 1U & 0xffff)) break;
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(param_1 + 0x44);
    } while( true );
  }
  if ((*(ushort *)(param_1 + 0x38) == uVar1) &&
     (*(char *)(param_1 + 0x40) == *(char *)(param_1 + 0x3a))) {
    func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),uVar5 + (int)*(char *)(param_1 + 0x3b) + 6,
                    0x4000);
    return;
  }
  return;
}



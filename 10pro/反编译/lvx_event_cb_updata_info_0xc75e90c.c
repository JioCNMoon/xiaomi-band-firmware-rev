// lvx_event_cb_updata_info @ 0xc75e90c  (FUN_0c3a2658)

void lvx_event_cb_updata_info(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*piRam2013c3bc + 8);
    if (iVar1 != 0) {
      if (*(short *)(param_3 + 0x6c) == 4) {
        do {
          if (*(char *)(iVar1 + 10) == '\x01') {
            if (*(short *)(iVar1 + 0xe) == -1) goto LAB_0c75e962;
          }
          else if (*(short *)(iVar1 + 0xc) == 4) goto LAB_0c75e962;
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar1 + 10) != '\x01') &&
             (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 0x6c))) goto LAB_0c75e962;
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
    }
  }
LAB_0c75e93a:
  func_0x0c780c60(param_3);
  return;
LAB_0c75e962:
  if (*(short *)(param_3 + 0x72) != 0) {
    *(undefined2 *)(iVar1 + 0xc) = 0;
    func_0x0c75e678();
    func_0x0c780c60(param_3);
    return;
  }
  uVar2 = *(ushort *)(param_3 + 0x1c);
  if (*(ushort *)(param_3 + 0x48) <= *(ushort *)(param_3 + 0x1c)) {
    uVar2 = *(ushort *)(param_3 + 0x48);
  }
  if (uVar2 < 0x30) {
    uVar2 = 0x30;
  }
  *(ushort *)(iVar1 + 4) = uVar2;
  if (*(char *)(param_3 + 0x74) == '\x01') {
    *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 4;
  }
  if (*(char *)(iVar1 + 9) == '\x01') {
    func_0x0c75e4c8();
    func_0x0c780c60(param_3);
    return;
  }
  goto LAB_0c75e93a;
}



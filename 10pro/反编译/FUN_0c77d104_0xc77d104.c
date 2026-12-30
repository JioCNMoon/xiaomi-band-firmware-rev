// FUN_0c77d104 @ 0xc77d104  (thumb)

void FUN_0c77d104(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (piRam2013c488 != (int *)0x0) {
    uVar3 = (uint)(param_3 << 0x10) >> 0x18;
    if ((uVar3 & 0x18) == 0) {
      iVar1 = *(int *)(*piRam2013c488 + ((uVar3 & 0x1f) + 2) * 4);
      if (((iVar1 != 0) && ((*(uint *)(iVar1 + 8) & 0xff00) == 0x300)) &&
         (iVar4 = *(int *)(iVar1 + 0x18), iVar4 != 0)) {
        if ((uint)(param_3 << 8) >> 0x18 == 2) {
          FUN_0c77cf6c(iVar1,*(undefined1 *)(param_4 + 2),2,0x300,param_4);
          status_init(param_4);
          return;
        }
        if (6 < *(ushort *)(param_4 + 2)) {
          puVar2 = (undefined4 *)ctrl_data_init(0x18);
          *(undefined4 **)(iVar4 + 0x24) = puVar2;
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          **(undefined2 **)(iVar4 + 0x24) = 0x18;
          *(ushort *)(*(int *)(iVar4 + 0x24) + 0x10) = (ushort)*(byte *)(param_4 + 7);
          *(undefined2 *)(*(int *)(iVar4 + 0x24) + 10) = *(undefined2 *)(param_4 + 8);
          *(undefined2 *)(*(int *)(iVar4 + 0x24) + 0xc) = *(undefined2 *)(param_4 + 10);
          *(undefined2 *)(*(int *)(iVar4 + 0x24) + 0xe) = *(undefined2 *)(param_4 + 0xc);
          status_init(param_4);
          return;
        }
      }
    }
  }
  status_init(param_4);
  return;
}



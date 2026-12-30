// FUN_0c714ad8 @ 0xc714ad8  (thumb)

int FUN_0c714ad8(byte param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  iVar1 = hidd_receive_report_cb(0x48);
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,0x48);
    iVar2 = hidd_receive_report_cb(param_2 + 8);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(uint *)(iVar1 + 0x18) = uRam200e16b0;
      bVar4 = 0xfffffffe < uRam200e16b0;
      uRam200e16b0 = uRam200e16b0 + 1;
      *(int *)(iVar1 + 0x1c) = iRam200e16b4;
      iRam200e16b4 = iRam200e16b4 + (uint)bVar4;
      func_0x0c4c8980(iVar2,0,param_2 + 8,iRam200e16b4,param_4);
      puVar3 = *(undefined1 **)(iVar1 + 0x10);
      *puVar3 = 0xa5;
      puVar3[1] = 0xa5;
      *(byte *)(*(int *)(iVar1 + 0x10) + 2) =
           *(byte *)(*(int *)(iVar1 + 0x10) + 2) & 0xf0 | param_1 & 0xf;
      *(short *)(*(int *)(iVar1 + 0x10) + 4) = (short)param_2;
      return iVar1;
    }
    FUN_0c5f9cf0(iVar1);
  }
  return 0;
}



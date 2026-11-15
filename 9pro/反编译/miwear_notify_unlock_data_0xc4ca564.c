// miwear_notify_unlock_data @ 0xc4ca564  (thumb)

int miwear_notify_unlock_data(byte param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  iVar1 = func_0x0c0e0a8c(0x40);
  if (iVar1 != 0) {
    func_0x0c4349c0(iVar1,0,0x40);
    uVar5 = func_0x0c0e0a8c(param_2 + 8);
    iVar2 = (int)uVar5;
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      func_0x0c0e0aa0(iVar1,(int)((ulonglong)uVar5 >> 0x20),param_2 + 8);
      iVar1 = 0;
    }
    else {
      *(uint *)(iVar1 + 0x18) = uRam200aef38;
      bVar4 = 0xfffffffe < uRam200aef38;
      uRam200aef38 = uRam200aef38 + 1;
      *(int *)(iVar1 + 0x1c) = iRam200aef3c;
      iRam200aef3c = iRam200aef3c + (uint)bVar4;
      func_0x0c4349c0(iVar2,0);
      puVar3 = *(undefined1 **)(iVar1 + 0x10);
      *puVar3 = 0xa5;
      puVar3[1] = 0xa5;
      *(byte *)(*(int *)(iVar1 + 0x10) + 2) =
           *(byte *)(*(int *)(iVar1 + 0x10) + 2) & 0xf0 | param_1 & 0xf;
      *(short *)(*(int *)(iVar1 + 0x10) + 4) = (short)param_2;
    }
  }
  return iVar1;
}



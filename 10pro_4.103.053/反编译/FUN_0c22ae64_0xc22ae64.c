// FUN_0c22ae64 @ 0xc22ae64  (thumb)

undefined8
FUN_0c22ae64(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_58 [64];
  
  if (((param_4 != -1) || (param_7 + 0x1fU != (uint)*(ushort *)(param_3 + 6))) ||
     (iVar4 = *(int *)(param_3 + 0x20), iVar4 == 0)) {
    uVar3 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_58,
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + (param_7 + 0x1fU) * 0x18 + 4)
                        );
    FUN_0c22687c(param_1,0x2cbe2410,uVar3);
    return 0x600000000;
  }
  uVar3 = *param_6;
  iVar2 = param_6[1];
  if ((0x11 < iVar2 + 0xbU) && (iVar1 = FUN_0ca9d8dc(uVar3,iVar2 + 0x7ff8000c,0,0), iVar1 != 0)) {
    uVar3 = 0;
    iVar2 = 0;
  }
  iVar4 = FUN_0c215610(param_1,iVar4,uVar3,iVar2);
  if (iVar4 != 0) {
    return 0x100000001;
  }
  return 0x100000000;
}



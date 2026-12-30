// FUN_0c442138 @ 0xc442138  (thumb)

void FUN_0c442138(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  
  if (*(char *)(param_4 + 7) < '\0') {
    func_0x0c4349f0(param_1,param_2 + 0x10,param_3 << 1);
  }
  else {
    pbVar2 = (byte *)(param_4 + 0xf);
    for (iVar1 = 0; param_3 != iVar1; iVar1 = iVar1 + 1) {
      pbVar2 = pbVar2 + 1;
      *(ushort *)(param_1 + iVar1 * 2) = (ushort)*pbVar2;
    }
  }
  return;
}



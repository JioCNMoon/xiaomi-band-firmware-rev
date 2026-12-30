// FUN_0c3169f8 @ 0xc3169f8  (thumb)

void FUN_0c3169f8(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)*puRam200d4e84;
  if (iVar3 == 0) {
    if (param_1 != 0) {
      FUN_0c4286b8(2,*param_3,param_3,(int *)*puRam200d4e84,param_4);
    }
  }
  else {
    if (*param_3 == '\x01') {
      iVar1 = FUN_0c06674e(iVar3 + 0x122,param_3,5);
      if (iVar1 != 0) {
        func_0x0c4349f0(iVar3 + 0x122,param_3,5);
        *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 0x40;
      }
      bVar2 = *(byte *)(iVar3 + 0x120) | 0x40;
    }
    else {
      bVar2 = *(byte *)(iVar3 + 0x120) & 0xbf;
    }
    *(byte *)(iVar3 + 0x120) = bVar2;
    FUN_0c314450(iVar3);
  }
  FUN_0c070790(param_3);
  return;
}



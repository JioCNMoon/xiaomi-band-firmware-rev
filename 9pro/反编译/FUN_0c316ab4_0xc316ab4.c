// FUN_0c316ab4 @ 0xc316ab4  (thumb)

void FUN_0c316ab4(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)*puRam200d4e84;
  if (iVar3 == 0) {
    if (param_1 != 0) {
      FUN_0c4286b8(5,*param_3,param_3,(int *)*puRam200d4e84,param_4);
    }
  }
  else {
    if (*param_3 == '\x01') {
      iVar1 = FUN_0c06674e(iVar3 + 0x127,param_3,5);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar3 + 0x127) = 1;
        *(char *)(iVar3 + 299) = param_3[4];
        *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 0x20000;
      }
      if ((int)(*(uint *)(iVar3 + 0x8c) << 0xe) < 0) {
        *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0xfffdffff;
        FUN_0c3147dc(iVar3,param_3[1],param_3[2],param_3[3]);
      }
      bVar2 = *(byte *)(iVar3 + 0x120) | 0x80;
    }
    else {
      bVar2 = *(byte *)(iVar3 + 0x120) & 0x7f;
    }
    *(byte *)(iVar3 + 0x120) = bVar2;
    FUN_0c314450(iVar3);
  }
  FUN_0c070790(param_3);
  return;
}



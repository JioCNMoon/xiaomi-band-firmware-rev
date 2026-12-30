// FUN_0c676ae4 @ 0xc676ae4  (thumb)

undefined4 FUN_0c676ae4(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cc1ae20,0x2cd52aec);
  iVar3 = 0;
  iVar4 = param_3;
  while( true ) {
    iVar1 = FUN_0c65f38c();
    uVar2 = (param_2 & 0x3f) * 4 + iVar3 & 0xff;
    if (iVar1 == 1) {
      iVar1 = timestamp(uVar2,iVar4);
    }
    else {
      iVar1 = FUN_0c65d6ac(uVar2,iVar4);
    }
    if (iVar1 != 0) break;
    iVar4 = iVar4 + 0x10;
    if (iVar3 == 3) {
      *(undefined4 *)(param_3 + 0x30) = *param_1;
      *(undefined2 *)(param_3 + 0x34) = *(undefined2 *)(param_1 + 1);
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  if (cRam20128e99 == '\0') {
    cRam20128e99 = '\x01';
    YUV_TILED_INPUT(0x3939360f,0x2cc1ae50,param_2,iVar3);
  }
  return 0xffffffff;
}



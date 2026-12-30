// FUN_0c30b1ce @ 0xc30b1ce  (thumb)

undefined4 FUN_0c30b1ce(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pbVar1 = (byte *)FUN_0c30ad68();
  if (pbVar1 != (byte *)0x0) {
    if (*(int *)(*(int *)(pbVar1 + 8) + 0xe8) == 0) {
      uVar4 = param_2[1];
      *(undefined4 *)(pbVar1 + 0x58) = *param_2;
      *(undefined4 *)(pbVar1 + 0x5c) = uVar4;
      uVar4 = param_2[2];
      uVar3 = param_2[3];
      *pbVar1 = *pbVar1 | 0x40;
      *(undefined4 *)(pbVar1 + 0x60) = uVar4;
      *(undefined4 *)(pbVar1 + 100) = uVar3;
      iVar2 = setting_render_sub_page_title(pbVar1,0);
      if (iVar2 == 1) {
        return 0;
      }
      return 0xffffffff;
    }
    FUN_0c2ff1ae(0xffffffe2);
  }
  return 0xffffffff;
}



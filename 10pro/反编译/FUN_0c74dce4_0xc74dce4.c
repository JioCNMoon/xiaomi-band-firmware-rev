// FUN_0c74dce4 @ 0xc74dce4  (thumb)

void FUN_0c74dce4(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte *pbVar2;
  
  uVar1 = **(ushort **)(param_3 + 0x10);
  BlendAxisTypes(((uint)uVar1 << 0x1c) >> 0x1f);
  FUN_0c72ac34(*piRam2013c118 + 0x20,param_3);
  *(undefined4 *)(param_3 + 0x14) = 0x8878c1a;
  pbVar2 = (byte *)ctrl_data_init(1);
  *pbVar2 = (byte)(((uint)uVar1 << 0x1d) >> 0x1e);
  FUN_0c73e50c(param_3,pbVar2,0x8878c1a,*param_3,param_4);
  return;
}



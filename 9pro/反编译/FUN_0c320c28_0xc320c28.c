// FUN_0c320c28 @ 0xc320c28  (thumb)

void FUN_0c320c28(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  
  uVar1 = **(ushort **)(param_3 + 0x10);
  pluginsInstalled(uRam200d4e84,&UNK_0c38e379,&UNK_0c38e379,0,((uint)uVar1 << 0x1c) >> 0x1f);
  FUN_0c30e788(*piRam200d4eac + 0x20,param_3);
  *(undefined4 *)(param_3 + 0x14) = 0x8878c1a;
  pbVar2 = (byte *)FUN_0c071170(1);
  *pbVar2 = (byte)(((uint)uVar1 << 0x1d) >> 0x1e);
  FUN_0c310e54(param_3,pbVar2,0x8878c1a,*param_3);
  return;
}



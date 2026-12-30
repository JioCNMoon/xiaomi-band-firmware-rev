// FUN_0c0896ba @ 0xc0896ba  (thumb)

int FUN_0c0896ba(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_2 < 0x801) {
    pbVar2 = param_1 + param_2;
  }
  else {
    pbVar2 = param_1 + 0x800;
  }
  iVar1 = 0x1505;
  for (; (((param_1 < pbVar2 && (iVar1 = (uint)*param_1 + iVar1 * 0x21, param_1 + 1 < pbVar2)) &&
          (iVar1 = (uint)param_1[1] + iVar1 * 0x21, param_1 + 2 < pbVar2)) &&
         (iVar1 = (uint)param_1[2] + iVar1 * 0x21, param_1 + 3 < pbVar2)); param_1 = param_1 + 4) {
    iVar1 = (uint)param_1[3] + iVar1 * 0x21;
  }
  return iVar1;
}



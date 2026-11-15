/* view_snap_audio_create @ 0xc7e1824 */

int * view_snap_audio_create(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  *(uint *)(*(byte *)(param_1 + 0x1c) + 0xc) = (uint)*(byte *)(param_3 + 0x1d);
  piVar2 = (int *)(uint)*(byte *)(param_3 + 0x1e);
  func_0x0c7ef420();
  iVar1 = iRam0c7e1850;
  piVar2[0x10] = 0;
  *piVar2 = iVar1;
  piVar2[2] = iVar1 + 0x58;
  return piVar2;
}


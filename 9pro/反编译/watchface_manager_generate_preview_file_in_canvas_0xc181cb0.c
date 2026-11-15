// watchface_manager_generate_preview_file_in_canvas @ 0xc181cb0  (thumb)

int watchface_manager_generate_preview_file_in_canvas(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = func_0x0c434888(param_2);
  uVar4 = *(uint *)(param_1 + 0x44);
  iVar5 = 1;
  uVar6 = uVar4 + *(int *)(param_1 + 0x48);
  while( true ) {
    if (uVar6 <= uVar4) {
      return -1;
    }
    iVar2 = func_0x0c434888(uVar4);
    if ((iVar1 == iVar2) && (iVar3 = func_0x0c06674e(param_2,uVar4,iVar1), iVar3 == 0)) break;
    uVar4 = uVar4 + iVar2 + 1;
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}



//  @ 0xc1c414c  (thumb)

void FUN_0c1c414c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar1 = iRam200bf490;
  uVar4 = 0;
  while( true ) {
    if (uRam200bf4a8 <= uVar4) break;
    iVar3 = (uint)uVar4 * 0x2c + iVar1;
    if ((param_1 == 0) ||
       (iVar2 = handle_devices_list_data(param_1,*(undefined4 *)(iVar3 + 4)), iVar2 != 0)) {
      if (*(int *)(iVar3 + 4) != 0) {
        render_list(iVar3);
      }
      func_0x0c066740(iVar3,0x2c);
    }
    uVar4 = uVar4 + 1;
  }
  return;
}



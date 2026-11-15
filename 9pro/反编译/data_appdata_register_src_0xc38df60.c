// data_appdata_register_src @ 0xc38df60  (thumb)

void data_appdata_register_src(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];
  
  for (iVar2 = iRam200d5de0; iVar1 = iRam200d5dec, aiStack_14[0] = param_1, iVar2 != 0x200d5ddc;
      iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + 8) == param_1) {
      start_uv_timer(0x200d5ddc,aiStack_14);
      iVar1 = iRam200d5dec;
      break;
    }
  }
  do {
    iVar2 = iRam200d5df8;
    if (iVar1 == 0x200d5de8) {
LAB_0c38df7e:
      while( true ) {
        if (iVar2 == 0x200d5df4) {
          return;
        }
        if (param_1 == *(int *)(iVar2 + 8)) break;
        iVar2 = *(int *)(iVar2 + 4);
      }
      start_uv_timer(0x200d5df4,aiStack_14);
      return;
    }
    if (param_1 == *(int *)(iVar1 + 8)) {
      start_uv_timer(0x200d5de8,aiStack_14);
      iVar2 = iRam200d5df8;
      goto LAB_0c38df7e;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}



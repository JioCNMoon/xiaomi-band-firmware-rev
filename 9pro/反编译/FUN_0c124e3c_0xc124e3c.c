// FUN_0c124e3c @ 0xc124e3c  (thumb)

void FUN_0c124e3c(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uStack_24;
  
  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x6c), iVar3 != 0)) {
    iVar1 = FUN_0c124bb8(iVar3 + 0x60);
    if (iVar1 != 0) {
      pcVar2 = *(code **)(iVar3 + 0x34);
      if (pcVar2 != (code *)0x0) {
        *(undefined1 *)(iVar3 + 0xe6) = 1;
        pcVar2 = (code *)(*pcVar2)(param_1,param_2,4,*(undefined4 *)(iVar3 + 0x38),
                                   *(undefined4 *)(iVar1 + 0x20));
        *(undefined1 *)(iVar3 + 0xe6) = 0;
      }
      uStack_24 = param_2;
      silent_ota_file_is_exist(iVar1);
      FUN_0c475b8a(iVar3 + 0x60,&uStack_24);
      if (pcVar2 == (code *)0xffffffff) {
        *(undefined1 *)(iVar3 + 0xe8) = 1;
      }
    }
  }
  return;
}



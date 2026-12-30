// FUN_0c08f39c @ 0xc08f39c  (thumb)

undefined4 FUN_0c08f39c(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_210 [512];
  
  cVar1 = (char)param_1[0x2c];
  if ((((cVar1 == '0') || (cVar1 == '\0')) || (cVar1 == '7')) ||
     ((uVar2 = FUN_0c08e9c8(param_1 + 0x1e), (uVar2 & 0xf000) == 0x8000 &&
      ((char)param_1[0x2c] != '1')))) {
    iVar4 = FUN_0c08e9c8(param_1 + 0x24);
    while( true ) {
      if (iVar4 < 1) {
        return 0;
      }
      iVar5 = (**(code **)(*param_1 + 8))(param_1[2],auStack_210,0x200);
      if (iVar5 != 0x200) break;
      iVar4 = iVar4 + -0x200;
    }
    if (iVar5 == -1) {
      return 0xffffffff;
    }
  }
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar3 = 0x16;
  return 0xffffffff;
}



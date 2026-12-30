// fetch_scene_list @ 0xc6f2834  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fetch_scene_list(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [48];
  int iStack_c;
  
  uStack_40 = 0;
  func_0x0c4c8980(auStack_3c,0,0x2e);
  uStack_44 = 0x32;
  iStack_c = 0;
  iStack_c = FUN_0c415c14(&uStack_40,&uStack_44);
  if (iStack_c == 0) {
    uVar1 = func_0x0c4c85b0(&uStack_40);
    if ((uVar1 < 6) || (uVar1 = func_0x0c4c85b0(&uStack_40), 0x20 < uVar1)) {
      FUN_0c6f2da4(_FUN_0c6f28fc,0x2cd8b440,0x2cd8b3ff,0x2cd8b80c,0xbe,&uStack_40);
      iStack_c = 99;
    }
    else {
      iVar2 = func_0x0c4c85b0(&uStack_40);
      *param_2 = iVar2;
      func_0x0c4c8db0(param_1,&uStack_40,*param_2);
      *(undefined1 *)(*param_2 + param_1) = 0;
      iStack_c = 0;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8b448,0x2cd8b440,0x2cd8b3ff,0x2cd8b80c,0xbc,0x2cd8b4e8);
  }
  return iStack_c;
}



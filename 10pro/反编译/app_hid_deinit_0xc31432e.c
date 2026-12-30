// app_hid_deinit @ 0xc31432e  (thumb)

void app_hid_deinit(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    FUN_0c110524();
    iVar3 = extraout_r1;
  }
  else {
    FUN_0c22e790(*(undefined4 *)(param_1 + 0x1f8));
    iVar3 = extraout_r1_00;
  }
  if (-1 < iVar3) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  uVar2 = FUN_0c1306fc(*puVar1);
  FUN_0c130d20(3,0x2cb5bd0c,0x2cd00bb4,0x20f,param_1,uVar2);
  FUN_0c1245bc();
  return;
}



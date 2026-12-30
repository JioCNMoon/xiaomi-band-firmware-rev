// FUN_0c1157bc @ 0xc1157bc  (thumb)

undefined4 FUN_0c1157bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  
  if ((*(char *)(param_1 + 0xc) == '\x04') && ((~uRam200bbe24 & 0x8001) == 0)) {
    if (sRam200bbe3c != *(short *)(param_1 + 0x2a)) goto LAB_0c1157f6;
LAB_0c1157e2:
    auStack_bc[0] = 3;
    launcher_data_reload_app_name(0x28,auStack_bc);
  }
  else {
LAB_0c1157f6:
    if ((uRam200bbe24 & 1) == 0) {
      uRam200bbe24 = 0x101;
      uRam200bbe2c = 0;
      uRam200bbe2e = 0xffff;
      if (*(char *)(param_1 + 0xc) == '\x04') {
        uRam200bbe24 = 0x8101;
        pcRam200bbe28 = (code *)&UNK_0c194d49;
        sRam200bbe3c = *(short *)(param_1 + 0x2a);
        uRam200bbe3e = *(undefined2 *)(param_1 + 0x2c);
      }
      iVar2 = layout_get_line_model_value();
      auStack_bc[0] = (undefined1)iVar2;
      if (iVar2 != 0) {
        uRam200bbe24 = 0;
      }
      pcVar3 = pcRam200bbe28;
      if (*(char *)(param_1 + 0xc) != '\x04') {
        uStack_ba = 0x300;
        goto LAB_0c11580c;
      }
      uVar1 = 0x28;
    }
    else {
      if (*(char *)(param_1 + 0xc) == '\x04') goto LAB_0c1157e2;
      uStack_ba = 0xffff;
      auStack_bc[0] = 3;
      pcVar3 = *(code **)(param_1 + 8);
LAB_0c11580c:
      uVar1 = 0x15;
    }
    (*pcVar3)(uVar1,auStack_bc);
  }
  return 1;
}



// on_volume_data_changed @ 0xc3ce489  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_volume_data_changed(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  iVar1 = func_0x0c3a09a0(param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = func_0x0c3a1014(param_2);
  uVar3 = func_0x0c3a0924(param_2);
  puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    pcVar5 = pcRam00000004;
  }
  else {
    uVar2 = func_0x0c3a0e60(uVar2);
    pcVar5 = (char *)func_0x0c3a0a20(uVar3);
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = uVar2;
    puVar4[4] = 0;
    puVar4[1] = pcVar5;
  }
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    func_0x0c3cdde8(3,_DAT_0c3ce500,_DAT_0c3ce4fc,0x81);
    puVar4[1] = _DAT_0c3ce504;
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar4;
  return;
}



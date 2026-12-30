// FUN_0c0b4a6c @ 0xc0b4a6c  (thumb)

int FUN_0c0b4a6c(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1c [12];
  
  (**(code **)(param_1[0x10] + 0x18))(param_1,auStack_1c,*(byte *)(*param_1 + 4) ^ 1);
  iVar1 = FUN_0c0aa470(param_1,1);
  if (iVar1 != 0) goto LAB_0c0b4aa4;
  if (param_1[0x20] == 0x16) {
    pcVar3 = (char *)param_1[0x1e];
    if (*pcVar3 == '\x14') {
      iVar1 = FUN_0c0a0980(param_1);
      if (param_1[0x2a] != iVar1 + 0xc) {
        FUN_0c0aa374(param_1,2,0x32);
        iVar1 = -0x7300;
        goto LAB_0c0b4aa4;
      }
      iVar1 = FUN_0c09f120(pcVar3 + iVar1,auStack_1c,0xc);
      if (iVar1 != 0) {
        FUN_0c0aa374(param_1,2,0x33);
        iVar1 = -0x6e00;
        goto LAB_0c0b4aa4;
      }
      param_1[0x42] = 0xc;
      func_0x0c4349f0(param_1 + 0x46,auStack_1c);
      iVar2 = *param_1;
      if (*(char *)param_1[0x10] == '\0') {
        iVar1 = param_1[1] + 1;
LAB_0c0b4b20:
        param_1[1] = iVar1;
      }
      else {
        if (*(char *)(iVar2 + 4) == '\0') {
          param_1[1] = 10;
        }
        if (*(char *)(iVar2 + 4) == '\x01') {
          iVar1 = 0xf;
          goto LAB_0c0b4b20;
        }
      }
      iVar1 = 0;
      if (*(char *)(iVar2 + 5) == '\x01') {
        FUN_0c0a65a2(param_1);
      }
      goto LAB_0c0b4aa4;
    }
  }
  FUN_0c0aa374(param_1,2,10);
  iVar1 = -0x7700;
LAB_0c0b4aa4:
  FUN_0c0a64b0(auStack_1c,0xc);
  return iVar1;
}



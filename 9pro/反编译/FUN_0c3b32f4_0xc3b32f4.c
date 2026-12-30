// FUN_0c3b32f4 @ 0xc3b32f4  (thumb)

undefined4 FUN_0c3b32f4(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c44f550(*param_1);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x18);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    func_0x0c4349c0(&uStack_30,0,0x10);
    while (iVar3 = iVar5, iVar3 != iVar2 + 0x14) {
      iVar5 = *(int *)(iVar3 + 4);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        uStack_30 = *param_1;
        uStack_28 = param_1[1];
        uStack_24 = *(undefined4 *)(iVar3 + 0x14);
        uStack_2c = *(undefined4 *)(iVar3 + 0x18);
        (**(code **)(iVar3 + 0x10))(&uStack_30);
      }
    }
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])(*param_1,param_1[1]);
    }
    iVar5 = *(int *)(iVar2 + 0x18);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    do {
      if (iVar5 == iVar2 + 0x14) break;
      pcVar1 = (char *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 4);
      if (*pcVar1 != '\0') {
        FUN_0c3b31d0();
      }
      iVar3 = FUN_0c44f550(*param_1);
    } while (iVar3 != 0);
    uVar4 = 0;
  }
  return uVar4;
}



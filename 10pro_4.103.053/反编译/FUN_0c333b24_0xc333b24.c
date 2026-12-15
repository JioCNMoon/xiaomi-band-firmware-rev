// FUN_0c333b24 @ 0xc333b24  (thumb)

int FUN_0c333b24(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) goto LAB_0c333b46;
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      goto LAB_0c333b46;
    }
  }
  iVar1 = 0x200d32bc;
LAB_0c333b46:
  if (*(int *)(iVar1 + 0xdc) == -0x15eb6a46) {
    return -4;
  }
  switch(param_1) {
  case 2:
    iVar1 = FUN_0c32ec0c();
    *(undefined4 **)(iVar1 + 0x90) = param_2;
    iVar1 = FUN_0c32ec0c();
    *(undefined4 *)(iVar1 + 0x94) = param_3;
    break;
  case 3:
    if (((param_2[4] == 0) || (param_2[6] == 0)) || (param_2[2] == 0)) {
      return -0x18;
    }
    iVar1 = FUN_0c32ec0c();
    if (*(int *)(iVar1 + 0xc4) != 0) {
      iVar1 = FUN_0c32ec0c();
      if ((*(int *)(iVar1 + 200) != 0) &&
         (iVar1 = FUN_0c32ec0c(), *(int *)(*(int *)(iVar1 + 0xc4) + 0xc) != 0)) {
        iVar1 = FUN_0c32ec0c();
        pcVar4 = *(code **)(*(int *)(iVar1 + 0xc4) + 0xc);
        iVar1 = FUN_0c32ec0c();
        (*pcVar4)(*(undefined4 *)(iVar1 + 200));
      }
      iVar1 = FUN_0c32ec0c();
      if (*(int *)(*(int *)(iVar1 + 0xc4) + 4) != 0) {
        iVar1 = FUN_0c32ec0c();
        (**(code **)(*(int *)(iVar1 + 0xc4) + 4))();
      }
      iVar1 = FUN_0c32ec0c();
      *(undefined4 *)(iVar1 + 200) = 0;
    }
    if (((code *)*param_2 != (code *)0x0) && (iVar1 = (*(code *)*param_2)(), iVar1 != 0)) {
      return iVar1;
    }
    pcVar4 = (code *)param_2[2];
    iVar1 = FUN_0c32ec0c();
    uVar3 = (*pcVar4)(1);
    *(undefined4 *)(iVar1 + 200) = uVar3;
    iVar1 = FUN_0c32ec0c();
    if (*(int *)(iVar1 + 200) == 0) {
      if ((code *)param_2[1] == (code *)0x0) {
        return -0x18;
      }
      (*(code *)param_2[1])();
      return -0x18;
    }
    iVar1 = FUN_0c32ec0c();
    *(undefined4 **)(iVar1 + 0xc4) = param_2;
    iVar1 = FUN_0c32ec0c();
    if (*(int *)(iVar1 + 0xcc) != 0) {
      return 0;
    }
  case 5:
    iVar1 = FUN_0c32ec0c();
    *(undefined4 *)(iVar1 + 0xcc) = 2;
    break;
  case 4:
    iVar1 = FUN_0c32ec0c();
    *(undefined4 *)(iVar1 + 0xcc) = 1;
    break;
  case 6:
    iVar1 = FUN_0c32ec0c();
    *(undefined4 **)(iVar1 + 0xd0) = param_2;
    break;
  default:
    iVar1 = FUN_0c32ec0c();
    uVar3 = *(undefined4 *)(iVar1 + 0x90);
    iVar1 = FUN_0c32ec0c();
    uVar5 = *(undefined4 *)(iVar1 + 0x94);
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = FUN_0c32ec0c();
      iVar1 = FUN_0c32e68c(iVar1 + 0x80,param_2,uVar3,uVar5);
      return iVar1;
    }
    iVar1 = FUN_0c32ec0c();
    uVar2 = iVar1 + 0x80;
    if (uVar2 < iVar1 + 0xc4U) {
      *(undefined2 *)(iVar1 + 0x80) = 0;
      *(undefined1 *)(iVar1 + 0x82) = 0;
      do {
        *(undefined1 *)(uVar2 + 3) = 0;
        if (iVar1 + 0xc0U == uVar2) break;
        *(undefined1 *)(uVar2 + 4) = 0;
        *(undefined1 *)(uVar2 + 5) = 0;
        *(undefined1 *)(uVar2 + 6) = 0;
        uVar2 = uVar2 + 4;
      } while (uVar2 != iVar1 + 0xc4U);
    }
    *(undefined4 *)(iVar1 + 0x90) = uVar3;
    *(undefined4 *)(iVar1 + 0x94) = uVar5;
    *(undefined4 *)(iVar1 + 0x84) = 0x2cd9f468;
  }
  return 0;
}



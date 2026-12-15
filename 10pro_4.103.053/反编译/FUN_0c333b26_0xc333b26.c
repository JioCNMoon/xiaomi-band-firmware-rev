// FUN_0c333b26 @ 0xc333b26  (thumb)

int FUN_0c333b26(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  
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
  switch(in_stack_00000000) {
  case 2:
    iVar1 = FUN_0c32ec0c();
    *(undefined4 **)(iVar1 + 0x90) = in_stack_00000004;
    iVar1 = FUN_0c32ec0c();
    *(undefined4 *)(iVar1 + 0x94) = in_stack_00000008;
    break;
  case 3:
    if (((in_stack_00000004[4] == 0) || (in_stack_00000004[6] == 0)) || (in_stack_00000004[2] == 0))
    {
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
    if (((code *)*in_stack_00000004 != (code *)0x0) &&
       (iVar1 = (*(code *)*in_stack_00000004)(), iVar1 != 0)) {
      return iVar1;
    }
    pcVar4 = (code *)in_stack_00000004[2];
    iVar1 = FUN_0c32ec0c();
    uVar3 = (*pcVar4)(1);
    *(undefined4 *)(iVar1 + 200) = uVar3;
    iVar1 = FUN_0c32ec0c();
    if (*(int *)(iVar1 + 200) == 0) {
      if ((code *)in_stack_00000004[1] == (code *)0x0) {
        return -0x18;
      }
      (*(code *)in_stack_00000004[1])();
      return -0x18;
    }
    iVar1 = FUN_0c32ec0c();
    *(undefined4 **)(iVar1 + 0xc4) = in_stack_00000004;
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
    *(undefined4 **)(iVar1 + 0xd0) = in_stack_00000004;
    break;
  default:
    iVar1 = FUN_0c32ec0c();
    uVar3 = *(undefined4 *)(iVar1 + 0x90);
    iVar1 = FUN_0c32ec0c();
    uVar5 = *(undefined4 *)(iVar1 + 0x94);
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar1 = FUN_0c32ec0c();
      iVar1 = FUN_0c32e68c(iVar1 + 0x80,in_stack_00000004,uVar3,uVar5);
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



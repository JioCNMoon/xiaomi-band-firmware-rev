// FUN_0c339c5e @ 0xc339c5e  (thumb)

int FUN_0c339c5e(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *puVar9;
  undefined4 *puStack_1c;
  
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 != 0) goto LAB_0c339c7e;
    iVar2 = ps_record_2(1,0xe4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar2);
      goto LAB_0c339c7e;
    }
  }
  iVar2 = 0x200d32bc;
LAB_0c339c7e:
  uVar3 = in_stack_00000008;
  puVar1 = in_stack_00000004;
  if (*(int *)(iVar2 + 0x7c) == -0x15eb6a46) {
    return -4;
  }
  puVar9 = &stack0x00000004;
  switch(in_stack_00000000) {
  case 1:
    iVar2 = FUN_0c32ec0c();
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = FUN_0c32ec0c();
    uVar8 = *(undefined4 *)(iVar2 + 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar4 = FUN_0c32ec0c();
      iVar2 = FUN_0c32e68c(uVar4,puVar1,uVar3,uVar8,puVar9);
      return iVar2;
    }
    puVar5 = (undefined2 *)FUN_0c32ec0c();
    if (puVar5 < puVar5 + 0x22) {
      *puVar5 = 0;
      *(undefined1 *)(puVar5 + 1) = 0;
      puVar6 = puVar5;
      do {
        *(undefined1 *)((int)puVar6 + 3) = 0;
        if (puVar6 == puVar5 + 0x20) break;
        *(undefined1 *)(puVar6 + 2) = 0;
        *(undefined1 *)((int)puVar6 + 5) = 0;
        *(undefined1 *)(puVar6 + 3) = 0;
        puVar6 = puVar6 + 2;
      } while (puVar6 != puVar5 + 0x22);
    }
    *(undefined4 *)(puVar5 + 8) = uVar3;
    *(undefined4 *)(puVar5 + 10) = uVar8;
    *(undefined4 *)(puVar5 + 2) = 0x2cd9f468;
    break;
  case 2:
    iVar2 = FUN_0c32ec0c();
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    iVar2 = FUN_0c32ec0c();
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    break;
  case 3:
    if (in_stack_00000004[4] == 0) {
      return -0x18;
    }
    if (in_stack_00000004[6] == 0) {
      return -0x18;
    }
    if (in_stack_00000004[2] == 0) {
      return -0x18;
    }
    iVar2 = FUN_0c32ec0c();
    if (*(int *)(iVar2 + 0x44) != 0) {
      iVar2 = FUN_0c32ec0c();
      if ((*(int *)(iVar2 + 0x48) != 0) &&
         (iVar2 = FUN_0c32ec0c(), *(int *)(*(int *)(iVar2 + 0x44) + 0xc) != 0)) {
        iVar2 = FUN_0c32ec0c();
        pcVar7 = *(code **)(*(int *)(iVar2 + 0x44) + 0xc);
        iVar2 = FUN_0c32ec0c();
        (*pcVar7)(*(undefined4 *)(iVar2 + 0x48));
      }
      iVar2 = FUN_0c32ec0c();
      if (*(int *)(*(int *)(iVar2 + 0x44) + 4) != 0) {
        iVar2 = FUN_0c32ec0c();
        (**(code **)(*(int *)(iVar2 + 0x44) + 4))();
      }
      iVar2 = FUN_0c32ec0c();
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
    if (((code *)*puVar1 != (code *)0x0) && (iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
      return iVar2;
    }
    pcVar7 = (code *)puVar1[2];
    iVar2 = FUN_0c32ec0c();
    uVar3 = (*pcVar7)(1);
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    iVar2 = FUN_0c32ec0c();
    if (*(int *)(iVar2 + 0x48) != 0) {
      iVar2 = FUN_0c32ec0c();
      *(undefined4 **)(iVar2 + 0x44) = puVar1;
      iVar2 = FUN_0c32ec0c();
      if (*(int *)(iVar2 + 0x4c) != 0) {
        return 0;
      }
      iVar2 = FUN_0c32ec0c();
      *(undefined4 *)(iVar2 + 0x4c) = 2;
      return 0;
    }
    if ((code *)puVar1[1] == (code *)0x0) {
      return -0x18;
    }
    (*(code *)puVar1[1])();
    return -0x18;
  case 4:
    iVar2 = FUN_0c32ec0c();
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    FUN_0c333b24(4);
    break;
  case 5:
    iVar2 = FUN_0c32ec0c();
    *(undefined4 *)(iVar2 + 0x4c) = 2;
    FUN_0c333b24(5);
    break;
  case 6:
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar2 = FUN_0c32ec0c();
      *(undefined4 **)(iVar2 + 0x70) = puVar1;
    }
    break;
  case 7:
    puStack_1c = in_stack_00000004;
    if ((((((in_stack_00000004 != (undefined4 *)0x0) && ((char *)*in_stack_00000004 != (char *)0x0))
          && (*(char *)*in_stack_00000004 != '\0')) &&
         ((in_stack_00000004[0xb] != 0 && (in_stack_00000004[0x15] != 0)))) &&
        ((in_stack_00000004[0x13] != 0 &&
         ((in_stack_00000004[0x14] != 0 && (in_stack_00000004[0x12] != 0)))))) &&
       (3 < (int)in_stack_00000004[1])) {
      iVar2 = FUN_0c32ec0c();
      iVar2 = FUN_0c32e6f4(iVar2 + 0x50,&puStack_1c);
      return iVar2;
    }
    return -9;
  case 8:
    if ((undefined4 *)0xfe00 < in_stack_00000004 + -0x80) {
      return -9;
    }
    if (((int)in_stack_00000004 - 1U & (uint)in_stack_00000004) != 0) {
      return -9;
    }
    iVar2 = FUN_0c32ec0c();
    *(undefined4 **)(iVar2 + 0x6c) = puVar1;
    break;
  default:
    return -0x18;
  }
  return 0;
}



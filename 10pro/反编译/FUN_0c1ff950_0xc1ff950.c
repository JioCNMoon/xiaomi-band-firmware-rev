// FUN_0c1ff950 @ 0xc1ff950  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c1ff950(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int *in_stack_00000004;
  undefined1 auStack_40 [36];
  
  piVar3 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (0x11 < uVar5 + 0xb) {
    uVar7 = FUN_0c1d5704(piVar3,param_1,10,0);
    goto LAB_0c1ff9b4;
  }
  if (uVar5 < 7) {
    switch(uVar5) {
    case 0:
      FUN_0c12a8bc(auStack_40,0x20,0x2cbbd668,piVar3);
      uVar4 = func_0x0c4c85b0(auStack_40);
      puVar2 = auStack_40;
      goto code_r0x0c1ff9de;
    case 1:
      if (piVar3 == (int *)0x0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
      }
      uVar7 = FUN_0c1d4e28(param_1,uVar4,1);
      break;
    case 2:
      uVar7 = FUN_0c1d4e28(param_1,1);
      break;
    case 3:
      uVar7 = FUN_0c1d4e28(param_1,0x47,1);
      break;
    default:
      goto LAB_0c1ff9da;
    case 6:
      goto LAB_0c1ffa0c;
    }
    goto LAB_0c1ff9b4;
  }
  switch(uVar5) {
  case 0xfffffff8:
    uVar7 = ActResBP(param_1,_FUN_0c1ffae0);
    break;
  case 0xfffffff9:
    *piVar3 = *piVar3 + 1;
    goto code_r0x0c1ff9bc;
  default:
LAB_0c1ff9da:
    uVar4 = 0x12;
    puVar2 = (undefined1 *)0x2cb3a8ec;
    goto code_r0x0c1ff9de;
  case 0xfffffffe:
    uVar4 = 0x13;
    puVar2 = (undefined1 *)0x2cb3a42c;
code_r0x0c1ff9de:
    uVar7 = FUN_0c1d4b50(param_1,puVar2,uVar4);
    break;
  case 0xffffffff:
    *piVar3 = *piVar3 + 1;
    uVar8 = FUN_0c1c4db8(param_1,param_2,piVar3,uVar5,0);
    iVar1 = (int)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (iVar1 == 6) {
      return 0x600000000;
    }
    uVar7 = FUN_0c1bdc28(param_1,iVar1,piVar3,iVar1,0);
    if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar3,iVar1);
    }
  }
LAB_0c1ff9b4:
  piVar3 = (int *)uVar7;
  if ((int)((ulonglong)uVar7 >> 0x20) != 6) {
code_r0x0c1ff9bc:
    iVar6 = *(int *)(param_1 + 0x10);
    iVar1 = FUN_0c1b5b34(iVar6,piVar3,2);
    if (iVar1 != 0) {
      return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar1 * 4));
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
  }
LAB_0c1ffa0c:
  return 0x600000000;
}



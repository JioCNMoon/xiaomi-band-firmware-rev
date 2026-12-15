// FUN_0c25b960 @ 0xc25b960  (thumb)

undefined8 FUN_0c25b960(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int *in_stack_00000004;
  undefined1 auStack_40 [36];
  
  piVar3 = (int *)*in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  if (0x11 < uVar4 + 0xb) {
    uVar7 = FUN_0c231a50(piVar3,param_1,10,0);
    goto LAB_0c25b9c4;
  }
  if (uVar4 < 7) {
    switch(uVar4) {
    case 0:
      FUN_0ca46938(auStack_40,0x20,0x2cc8e008,piVar3);
      puVar6 = auStack_40;
      goto code_r0x0c25b9ec;
    case 1:
      if (piVar3 == (int *)0x0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
      uVar7 = FUN_0c231374(param_1,uVar2,1);
      break;
    case 2:
      uVar7 = FUN_0c231374(param_1,1);
      break;
    case 3:
      uVar7 = FUN_0c231374(param_1,0x47,1);
      break;
    default:
      goto LAB_0c25b9ea;
    case 6:
      goto LAB_0c25ba24;
    }
    goto LAB_0c25b9c4;
  }
  switch(uVar4) {
  case 0xfffffff8:
    uVar7 = FUN_0c22687c(param_1,0x2cbe1cac);
    break;
  case 0xfffffff9:
    *piVar3 = *piVar3 + 1;
    goto code_r0x0c25b9cc;
  default:
LAB_0c25b9ea:
    puVar6 = (undefined1 *)0x2cbe1c98;
    goto code_r0x0c25b9ec;
  case 0xfffffffe:
    puVar6 = (undefined1 *)0x2cbe18a8;
code_r0x0c25b9ec:
    uVar2 = func_0x0c5975d8(puVar6);
    uVar7 = FUN_0c2310e4(param_1,puVar6,uVar2);
    break;
  case 0xffffffff:
    *piVar3 = *piVar3 + 1;
    uVar8 = FUN_0c2215b0(param_1,param_2,piVar3,uVar4,0);
    iVar1 = (int)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (iVar1 == 6) {
      return 0x600000000;
    }
    uVar7 = FUN_0c21a550(param_1,iVar1,piVar3,iVar1,0);
    if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar3,iVar1);
    }
  }
LAB_0c25b9c4:
  piVar3 = (int *)uVar7;
  if ((int)((ulonglong)uVar7 >> 0x20) != 6) {
code_r0x0c25b9cc:
    iVar5 = *(int *)(param_1 + 0x10);
    iVar1 = FUN_0c213b6c(iVar5,piVar3,2);
    if (iVar1 != 0) {
      return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(iVar5 + 0x38) + iVar1 * 4));
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
  }
LAB_0c25ba24:
  return 0x600000000;
}



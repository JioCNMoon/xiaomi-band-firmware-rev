// FUN_0c0197fa @ 0xc0197fa  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0197fa(int *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_stack_00000000;
  int *in_stack_00000004;
  
  if (in_stack_00000000 < 0xfd0) {
    if (0xfa1 < in_stack_00000000) {
      switch(in_stack_00000000) {
      case 0xfa2:
        if ((500 < (int)in_stack_00000004) || (in_stack_00000004 == (int *)0xffffffff)) {
          piVar5 = (int *)(param_1[1] * 260000);
          if ((int)in_stack_00000004 <= param_1[1] * 260000) {
            piVar5 = in_stack_00000004;
          }
          param_1[10] = (int)piVar5;
          return 0;
        }
        break;
      default:
        goto code_r0x0c019884;
      case 0xfa6:
        param_1[0xb] = (int)in_stack_00000004;
        return 0;
      case 0xfaa:
        if (in_stack_00000004 < (int *)0xb) {
          param_1[6] = (int)in_stack_00000004;
          return 0;
        }
        break;
      case 0xfae:
        if (in_stack_00000004 < (int *)0x65) {
          param_1[0xe] = (int)in_stack_00000004;
          return 0;
        }
        break;
      case 0xfb4:
        param_1[0xd] = (int)in_stack_00000004;
        return 0;
      case 0xfbc:
        iVar8 = *param_1;
        iVar7 = param_1[1];
        iVar3 = iVar7 * (*(int *)(iVar8 + 4) + 0x400);
        iVar6 = iVar7 * *(int *)(iVar8 + 8);
        iVar4 = iVar3 * 4 + iVar6 * 2;
        func_0x0c034bd4(param_1 + 0x13,0,(iVar3 + 0x3b + iVar6 * 2) * 4 + -0x4c);
        if (0 < *(int *)(iVar8 + 8) * iVar7) {
          iVar3 = 0;
          puVar2 = (undefined2 *)((int)param_1 + (iVar6 + 0x7fffffff) * 2 + iVar4 + 0xec);
          puVar1 = (undefined2 *)((int)param_1 + iVar4 + 0xea);
          do {
            puVar2 = puVar2 + 1;
            *puVar2 = 0x9000;
            puVar1 = puVar1 + 1;
            *puVar1 = 0x9000;
            iVar3 = iVar3 + 1;
            iVar4 = param_1[1] * *(int *)(*param_1 + 8);
          } while (iVar4 - iVar3 != 0 && iVar3 <= iVar4);
        }
        param_1[0x14] = 2;
        param_1[0x15] = 1;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x34] = 0;
        param_1[0x16] = 0x100;
        return 0;
      case 0xfbf:
        if (in_stack_00000004 != (int *)0x0) {
          *in_stack_00000004 = param_1[0x13];
          return 0;
        }
        break;
      case 0xfc4:
        if (in_stack_00000004 + -2 < (int *)0x11) {
          param_1[0xf] = (int)in_stack_00000004;
          return 0;
        }
        break;
      case 0xfc5:
        *in_stack_00000004 = param_1[0xf];
        return 0;
      case 0xfce:
        if (in_stack_00000004 < (int *)0x2) {
          param_1[0x11] = (int)in_stack_00000004;
          return 0;
        }
        break;
      case 0xfcf:
        if (in_stack_00000004 != (int *)0x0) {
          *in_stack_00000004 = param_1[0x11];
          return 0;
        }
      }
      return 0xffffffff;
    }
  }
  else {
    switch(in_stack_00000000) {
    case 0x2712:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2713:
    case 0x2714:
    case 0x2715:
    case 0x2716:
    case 0x2717:
    case 0x2719:
    case 0x271b:
    case 0x271d:
    case 0x271e:
    case 0x2721:
    case 0x2722:
    case 0x2723:
    case 0x2724:
    case 0x2725:
    case 0x2727:
    case 0x2729:
    case 0x272b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2718:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x271a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x271c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x271f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2720:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2726:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2728:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x272a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x272c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
code_r0x0c019884:
  return 0xfffffffb;
}



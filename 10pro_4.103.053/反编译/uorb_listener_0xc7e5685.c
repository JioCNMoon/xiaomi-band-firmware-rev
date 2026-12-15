// uorb_listener @ 0xc7e5685  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e5720: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e5724) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uorb_listener(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar3;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_lr;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [7];
  char acStack_19 [5];
  
  piVar1 = _DAT_0c7e575c;
  if (*_DAT_0c7e575c == 0) {
    auStack_28[0] = _DAT_0c7e5764;
    func_0x0ca4ef40(3,0,_DAT_0c7e5770,_DAT_0c7e5768);
  }
  else {
    if (*(int *)(*_DAT_0c7e575c + 0x24) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      func_0x0c5971f8();
      uVar2 = func_0x0c597298();
      func_0x0c596e28(uVar2,_DAT_0c7e5760);
      func_0x0c5976f0(param_1);
      switch(uVar3) {
      default:
        goto LAB_0c7e56da;
      case 0x17:
        func_0x0c7e5600();
        if (*(char *)(*piVar1 + 0x1e) != '\0') {
          (**(code **)(*(int *)(*piVar1 + 0x24) + 0x68))();
        }
        uVar2 = 9;
        break;
      case 0x18:
        func_0x0c7e5600();
        if (*(char *)(*piVar1 + 0x1e) != '\0') {
          (**(code **)(*(int *)(*piVar1 + 0x24) + 0x68))();
        }
      case 0x13:
        uVar2 = 8;
        break;
      case 0x22:
        unaff_r5 = 0;
        acStack_19[0] = '\0';
        (**(code **)(*(int *)(*piVar1 + 0x24) + 0xfc))(*(int *)(*piVar1 + 0x24),0x23,acStack_19);
        if (acStack_19[0] == '\0') {
          return;
        }
        unaff_lr = 0xc7e5725;
        uVar2 = 10;
        unaff_r4 = param_1;
        unaff_r6 = piVar1;
        unaff_r7 = auStack_20;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
      *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
      *(int **)((int)register0x00000054 + -0x14) = unaff_r6;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x1c) = unaff_r4;
      func_0x0c5971f8(param_1);
      uVar3 = func_0x0c597298();
      func_0x0c596e28(uVar3,uRam0c7ee6ac);
      func_0x0c5976f0(param_1);
      *(undefined4 *)((int)register0x00000054 + -0x28) = uRam0c7ee6b0;
      *(undefined4 *)((int)register0x00000054 + -0x24) = uVar2;
      func_0x0ca4ef40(6,0,uRam0c7ee6b8,uRam0c7ee6b4);
      func_0x0c77d974(uVar2);
      uVar3 = func_0x0c597408(param_1);
      func_0x0c77d788(uVar2,uVar3);
      return;
    }
    auStack_28[0] = _DAT_0c7e5764;
    func_0x0ca4ef40(3,0,_DAT_0c7e576c,_DAT_0c7e5768);
  }
LAB_0c7e56da:
  return;
}



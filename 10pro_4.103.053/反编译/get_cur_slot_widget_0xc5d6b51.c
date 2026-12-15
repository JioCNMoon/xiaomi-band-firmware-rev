// get_cur_slot_widget @ 0xc5d6b51  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_cur_slot_widget(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(uint *)(param_1 + 4) & 0x3f) == 0) {
    return;
  }
  if (5 < param_2) {
    func_0x0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(uint *)(param_1 + 4) & ~(1 << (param_2 & 0xff));
  *(uint *)(param_1 + 4) = uVar1;
  func_0x0ca4ef40(6,0,0x2cc3cff8,0x2cc3ccc8,uVar1);
  if ((*(uint *)(param_1 + 4) & 0x3f) != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  func_0x0c54f294(*(undefined4 *)(param_1 + 0x10),_DAT_0c5d6d1c,0x19,_DAT_0c5d6d18,1);
  func_0x0c54f294(*(undefined4 *)(param_1 + 0x10),*_DAT_0c5d6d20,0x19,_DAT_0c5d6d24,1);
  if (*(char *)(param_1 + 0x142) == '\0') {
    func_0x0ca4ef40(3,0,_DAT_0c5d6d2c,0x2cc3ccc8);
    if (*(char *)(param_1 + 0x142) == '\0') goto LAB_0c5d6bc6;
  }
  else if (*(char *)(param_1 + 0x144) != '\0') {
    *(undefined1 *)(param_1 + 0x144) = 0;
  }
  *(undefined1 *)(param_1 + 0x142) = 0;
LAB_0c5d6bc6:
  if (*_DAT_0c5d6d28 != '\0') {
    func_0x0c5d540c();
  }
  func_0x0c5d6960(param_1 + 0x90);
  if (*(char *)(param_1 + 300) != '\0') {
    *(undefined1 *)(param_1 + 300) = 0;
    func_0x0ca4ef40(4,0,_DAT_0c5d6d30,*(undefined4 *)(param_1 + 0x138),0,
                    *(undefined4 *)(param_1 + 0x128));
  }
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (*(char *)(param_1 + 0x134) != '\0') {
    *(undefined1 *)(param_1 + 0x134) = 0;
    func_0x0ca4ef40(4,0,_DAT_0c5d6d30,*(undefined4 *)(param_1 + 0x138),1,
                    *(undefined4 *)(param_1 + 0x130));
  }
  iVar2 = *(int *)(param_1 + 0x9c);
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar1 = *(uint *)(param_1 + 0xa4);
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (uVar3 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0xa4) = uVar1;
    }
  }
  else {
    uVar4 = (uVar3 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar3 < uVar1) {
        if (uVar3 + 1 == uVar1) goto LAB_0c5d6c44;
        uVar1 = uVar1 + 1;
        *(uint *)(param_1 + 0xa4) = uVar1;
      }
      *(uint *)(param_1 + 0xa4) = uVar4;
    }
    else {
      if (iVar2 + uVar1 <= uVar3) goto LAB_0c5d6c24;
      while (uVar3 - uVar1 != -1) {
        while( true ) {
          uVar1 = uVar1 + 1;
          *(uint *)(param_1 + 0xa4) = uVar1;
          if (uVar3 < iVar2 + uVar1) break;
LAB_0c5d6c24:
          uVar1 = uVar4;
        }
      }
    }
  }
LAB_0c5d6c44:
  iVar2 = *(int *)(param_1 + 0xb0);
  uVar3 = *(uint *)(param_1 + 0xb4);
  uVar1 = *(uint *)(param_1 + 0xb8);
  if (uVar3 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0xb8) = uVar1;
    }
  }
  else {
    uVar4 = (uVar3 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar3 < uVar1) {
        if (uVar1 == uVar3 + 1) goto LAB_0c5d6c8e;
        uVar1 = uVar1 + 1;
        *(uint *)(param_1 + 0xb8) = uVar1;
      }
      *(uint *)(param_1 + 0xb8) = uVar4;
    }
    else {
      if (iVar2 + uVar1 <= uVar3) goto LAB_0c5d6c6e;
      while (uVar3 - uVar1 != -1) {
        while( true ) {
          uVar1 = uVar1 + 1;
          *(uint *)(param_1 + 0xb8) = uVar1;
          if (uVar3 < iVar2 + uVar1) break;
LAB_0c5d6c6e:
          uVar1 = uVar4;
        }
      }
    }
  }
LAB_0c5d6c8e:
  func_0x0c596e18(param_1 + 0xc0,0,0x38);
  func_0x0c596e18(param_1 + 0xf8,0,0x30);
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}



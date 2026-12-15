// FUN_0c856380 @ 0xc856380  (thumb)

/* WARNING: Possible PIC construction at 0x0c855b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855c06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c855b76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c855c0a) */
/* WARNING: Removing unreachable block (ram,0x0c855b18) */
/* WARNING: Removing unreachable block (ram,0x0c855bf4) */
/* WARNING: Removing unreachable block (ram,0x0c855b58) */
/* WARNING: Removing unreachable block (ram,0x0c855b7a) */

void FUN_0c856380(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_48;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 auStack_18 [4];
  uint in_stack_ffffffec;
  
  piVar1 = piRam2011660c;
  if (piRam2011660c != (int *)0x0) {
    iVar5 = func_0x0c595db0(param_2);
    piVar2 = piRam2011660c;
    piVar1[3] = iVar5;
    if ((char)piVar2[2] != '\0') {
      if (((iRam20116608 != 0) && (piVar2[3] != 0)) && (*(char *)(piVar2[3] + 0x80) != '\0')) {
        FUN_0c854518(1);
        FUN_0c8546e8(iRam20116608);
        iVar5 = iRam20116608;
        uVar4 = *(undefined4 *)(iRam20116608 + 0x38);
        *(undefined1 *)(iRam20116608 + 0xbd) = 1;
        func_0x0c5974f0(uVar4);
        iVar3 = func_0x0c596ae8(uVar4);
        if (iVar3 < 0) {
          func_0x0c596e38(uVar4,0);
        }
        func_0x0c5974f0(uVar4);
        func_0x0c596ef8(uVar4,auStack_18);
        if (in_stack_ffffffec != 0) {
          if ((int)in_stack_ffffffec < 0) {
            iVar3 = func_0x0c596ae8(uVar4);
          }
          else {
            iVar3 = func_0x0c596060();
          }
          if ((int)((in_stack_ffffffec ^ (int)in_stack_ffffffec >> 0x1f) -
                   ((int)in_stack_ffffffec >> 0x1f)) <= iVar3) {
            func_0x0c596530(uVar4,0);
          }
        }
        *(undefined1 *)(iVar5 + 0xbd) = 0;
        if (*(char *)(iVar5 + 0xb2) != '\0') {
          iVar5 = func_0x0c596060(uVar4);
          iVar3 = func_0x0c596ae8(uVar4);
          if (iVar5 + iVar3 < 1) {
            func_0x0c5964b8(uVar4,0x10);
          }
          else {
            func_0x0c596cf0();
          }
        }
        (*(code *)0x2c6af1)(uVar4,0x31,0);
        return;
      }
      if (*piVar2 != 0) {
        func_0x0c5972e8();
        iRam20116608 = 0;
        uRam20116604 = 0;
      }
      FUN_0c854518(1);
      iVar5 = *piRam2011660c;
      if (iVar5 != 0) {
        func_0x0c5964b8(iVar5,0x10);
        uVar4 = FUN_0ca41974(0x2ccbd4ac);
        uVar4 = FUN_0c89e6e4(iVar5,uVar4,0,0,0);
        FUN_0c5f9860(uVar4,0xffffff);
        if (((piRam2011660c == (int *)0x0) || (piRam2011660c[3] == 0)) ||
           (*(char *)(piRam2011660c[3] + 0x80) == '\0')) {
          iVar5 = func_0x0c5965a8(iVar5);
          func_0x0c5963e8(iVar5,0x2ccbd4c4);
          uVar4 = 0x9f;
        }
        else {
          FUN_0c854580(&uStack_78);
          uStack_60 = 0;
          uStack_5c = 8;
          uStack_64 = 1;
          uStack_58 = 8;
          uStack_54 = 1;
          uStack_22 = 1;
          uStack_70 = 0x20;
          uStack_78 = 0x150;
          uStack_74 = 0x9e;
          uStack_24 = 0x101;
          uStack_6c = 0x70;
          uStack_68 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          iVar5 = FUN_0c854534(iVar5);
          uVar4 = 0x38;
          iRam20116608 = iVar5;
        }
        (*(code *)0x1c02afdd)(iVar5,2,0,uVar4);
        return;
      }
      return;
    }
  }
  return;
}



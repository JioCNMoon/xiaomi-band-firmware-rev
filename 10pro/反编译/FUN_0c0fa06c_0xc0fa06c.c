// FUN_0c0fa06c @ 0xc0fa06c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0fa108: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa144: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa1a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa1e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa26c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa2a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa322: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa346: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0fa37a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0fa34a) */
/* WARNING: Removing unreachable block (ram,0x0c0fa326) */
/* WARNING: Removing unreachable block (ram,0x0c0fa5ca) */
/* WARNING: Removing unreachable block (ram,0x0c0fa5d4) */
/* WARNING: Removing unreachable block (ram,0x0c0fa33c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa2ac) */
/* WARNING: Removing unreachable block (ram,0x0c0fa4a2) */
/* WARNING: Removing unreachable block (ram,0x0c0fa4ac) */
/* WARNING: Removing unreachable block (ram,0x0c0fa2c2) */
/* WARNING: Removing unreachable block (ram,0x0c0fa270) */
/* WARNING: Removing unreachable block (ram,0x0c0fa492) */
/* WARNING: Removing unreachable block (ram,0x0c0fa49c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa286) */
/* WARNING: Removing unreachable block (ram,0x0c0fa2c8) */
/* WARNING: Removing unreachable block (ram,0x0c0fa1e6) */
/* WARNING: Removing unreachable block (ram,0x0c0fa482) */
/* WARNING: Removing unreachable block (ram,0x0c0fa48c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa1fc) */
/* WARNING: Removing unreachable block (ram,0x0c0fa1aa) */
/* WARNING: Removing unreachable block (ram,0x0c0fa472) */
/* WARNING: Removing unreachable block (ram,0x0c0fa47c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa1c0) */
/* WARNING: Removing unreachable block (ram,0x0c0fa202) */
/* WARNING: Removing unreachable block (ram,0x0c0fa148) */
/* WARNING: Removing unreachable block (ram,0x0c0fa462) */
/* WARNING: Removing unreachable block (ram,0x0c0fa46c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa15e) */
/* WARNING: Removing unreachable block (ram,0x0c0fa10c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa452) */
/* WARNING: Removing unreachable block (ram,0x0c0fa45c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa122) */
/* WARNING: Removing unreachable block (ram,0x0c0fa164) */
/* WARNING: Removing unreachable block (ram,0x0c0fa37e) */
/* WARNING: Removing unreachable block (ram,0x0c0fa54c) */
/* WARNING: Removing unreachable block (ram,0x0c0fa556) */
/* WARNING: Removing unreachable block (ram,0x0c0fa394) */

uint FUN_0c0fa06c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint *puVar5;
  uint uVar6;
  uint auStack_60 [12];
  uint auStack_30 [8];
  
  puVar5 = (uint *)&stack0xfffffff0;
  FUN_0c0fa01c();
  uVar1 = func_0x0c0fad48(param_1);
  if (-1 < (int)uVar1) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar6 = 0xc0fa0a5;
      func_0x0c124180(0x2cb25918,0x43);
      uVar3 = *(uint *)(param_4 + uVar1);
SUB_0c0fa0a8:
      uVar2 = uVar3;
      if (uVar2 == 0) {
        return 0;
      }
      puVar5[-1] = uVar6;
      puVar5[-2] = unaff_r9;
      puVar5[-3] = unaff_r8;
      puVar5[-4] = (uint)puVar5;
      puVar5[-5] = unaff_r6;
      puVar5[-6] = param_1;
      puVar5[-7] = uVar1;
      puVar5 = puVar5 + -8;
      *puVar5 = param_4;
      param_1 = *(uint *)(uVar2 + 4);
      uVar1 = uVar2;
      if ((*(ushort *)(uVar2 + 0xe) & 0xf) == 8) {
        if (param_1 != 0) goto LAB_0c0fa524;
        if (*(int *)(uVar2 + 8) != 0) goto LAB_0c0fa524;
LAB_0c0fa3e2:
        if (*(int *)(uVar2 + 0x10) != 0) {
          func_0x0c138ff8();
          uVar1 = func_0x0c138ff8(uVar2);
          return uVar1;
        }
LAB_0c0fa3c8:
        uVar1 = func_0x0c138ff8(uVar2);
        return uVar1;
      }
      if (param_1 == 0) {
        param_1 = *(uint *)(uVar2 + 8);
        if (param_1 == 0) goto LAB_0c0fa3c8;
LAB_0c0fa22e:
        unaff_r6 = *(uint *)(param_1 + 4);
        if ((*(ushort *)(param_1 + 0xe) & 0xf) == 8) {
          if (unaff_r6 != 0) goto LAB_0c0fa524;
          if (*(int *)(param_1 + 8) != 0) goto LAB_0c0fa524;
LAB_0c0fa4d0:
          if (*(int *)(param_1 + 0x10) != 0) {
            func_0x0c138ff8();
          }
        }
        else if (unaff_r6 == 0) {
          unaff_r6 = *(uint *)(param_1 + 8);
          if (unaff_r6 != 0) goto LAB_0c0fa2e0;
        }
        else {
          unaff_r8 = *(uint *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            if (*(int *)(unaff_r6 + 8) != 0) goto LAB_0c0fa524;
            if (*(int *)(unaff_r6 + 0x10) != 0) {
              func_0x0c138ff8();
            }
          }
          else {
            if (unaff_r8 != 0) {
              param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
              if (param_4 == 8) {
                if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
                param_4 = *(uint *)(unaff_r8 + 8);
                if (param_4 != 0) goto LAB_0c0fa524;
              }
              uVar6 = 0xc0fa271;
              uVar3 = *(uint *)(unaff_r8 + 4);
              goto SUB_0c0fa0a8;
            }
            unaff_r8 = *(uint *)(unaff_r6 + 8);
            if (unaff_r8 != 0) {
              param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
              if (param_4 == 8) {
                if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
                param_4 = *(uint *)(unaff_r8 + 8);
                if (param_4 != 0) goto LAB_0c0fa524;
              }
              uVar6 = 0xc0fa2ad;
              uVar3 = *(uint *)(unaff_r8 + 4);
              goto SUB_0c0fa0a8;
            }
          }
          func_0x0c138ff8(unaff_r6);
          unaff_r6 = *(uint *)(param_1 + 8);
          if (unaff_r6 != 0) {
LAB_0c0fa2e0:
            unaff_r8 = *(uint *)(unaff_r6 + 4);
            if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
              if (unaff_r8 != 0) goto LAB_0c0fa524;
              if (*(int *)(unaff_r6 + 8) != 0) goto LAB_0c0fa524;
LAB_0c0fa4f2:
              if (*(int *)(unaff_r6 + 0x10) != 0) {
                func_0x0c138ff8();
              }
            }
            else {
              if (unaff_r8 != 0) {
                unaff_r9 = *(uint *)(unaff_r8 + 4);
                param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
                if (param_4 == 8) {
                  if (unaff_r9 != 0) goto LAB_0c0fa524;
                  uVar3 = *(uint *)(unaff_r8 + 8);
                  if (uVar3 != 0) goto LAB_0c0fa524;
                }
                else {
                  if (unaff_r9 != 0) {
                    param_4 = *(ushort *)(unaff_r9 + 0xe) & 0xf;
                    if (param_4 == 8) {
                      if (*(uint *)(unaff_r9 + 4) != 0) goto LAB_0c0fa524;
                      param_4 = *(uint *)(unaff_r9 + 8);
                      if (param_4 != 0) goto LAB_0c0fa524;
                    }
                    uVar6 = 0xc0fa327;
                    uVar3 = *(uint *)(unaff_r9 + 4);
                    goto SUB_0c0fa0a8;
                  }
                  uVar3 = *(uint *)(unaff_r8 + 8);
                }
                uVar6 = 0xc0fa34b;
                goto SUB_0c0fa0a8;
              }
              unaff_r8 = *(uint *)(unaff_r6 + 8);
              if (unaff_r8 != 0) {
                while( true ) {
                  param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
                  if ((param_4 != 8) ||
                     ((*(uint *)(unaff_r8 + 4) == 0 &&
                      (param_4 = *(uint *)(unaff_r8 + 8), param_4 == 0)))) break;
LAB_0c0fa524:
                  func_0x0c124180(0x2cb2593c,0x3b,0);
                  if (*(int *)(unaff_r8 + 0x10) != 0) {
                    func_0x0c138ff8();
                  }
                  func_0x0c138ff8(unaff_r8);
                  unaff_r8 = *(uint *)(unaff_r6 + 8);
                  if (unaff_r8 == 0) {
                    if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) != 8) goto LAB_0c0fa3a6;
                    goto LAB_0c0fa4f2;
                  }
                }
                uVar6 = 0xc0fa37f;
                uVar3 = *(uint *)(unaff_r8 + 4);
                goto SUB_0c0fa0a8;
              }
            }
LAB_0c0fa3a6:
            func_0x0c138ff8(unaff_r6);
          }
          if ((*(ushort *)(param_1 + 0xe) & 0xf) == 8) goto LAB_0c0fa4d0;
        }
        func_0x0c138ff8(param_1);
LAB_0c0fa3be:
        if ((*(ushort *)(uVar2 + 0xe) & 0xf) != 8) goto LAB_0c0fa3c8;
        goto LAB_0c0fa3e2;
      }
      unaff_r6 = *(uint *)(param_1 + 4);
      if ((*(ushort *)(param_1 + 0xe) & 0xf) == 8) {
        if (unaff_r6 != 0) goto LAB_0c0fa524;
        if (*(int *)(param_1 + 8) != 0) goto LAB_0c0fa524;
LAB_0c0fa4bc:
        if (*(int *)(param_1 + 0x10) != 0) {
          func_0x0c138ff8();
        }
      }
      else {
        if (unaff_r6 != 0) {
          unaff_r8 = *(uint *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            if (*(int *)(unaff_r6 + 8) != 0) goto LAB_0c0fa524;
            if (*(int *)(unaff_r6 + 0x10) != 0) {
              func_0x0c138ff8();
            }
LAB_0c0fa170:
            func_0x0c138ff8(unaff_r6);
            unaff_r6 = *(uint *)(param_1 + 8);
            if (unaff_r6 != 0) goto LAB_0c0fa17c;
            goto LAB_0c0fa214;
          }
          if (unaff_r8 == 0) {
            unaff_r8 = *(uint *)(unaff_r6 + 8);
            if (unaff_r8 == 0) goto LAB_0c0fa170;
            param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
            if (param_4 == 8) {
              if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              param_4 = *(uint *)(unaff_r8 + 8);
              if (param_4 != 0) goto LAB_0c0fa524;
            }
            uVar6 = 0xc0fa149;
            uVar3 = *(uint *)(unaff_r8 + 4);
          }
          else {
            param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
            if (param_4 == 8) {
              if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              param_4 = *(uint *)(unaff_r8 + 8);
              if (param_4 != 0) goto LAB_0c0fa524;
            }
            uVar6 = 0xc0fa10d;
            uVar3 = *(uint *)(unaff_r8 + 4);
          }
          goto SUB_0c0fa0a8;
        }
        unaff_r6 = *(uint *)(param_1 + 8);
        if (unaff_r6 == 0) goto LAB_0c0fa220;
LAB_0c0fa17c:
        unaff_r8 = *(uint *)(unaff_r6 + 4);
        if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
          if (unaff_r8 != 0) goto LAB_0c0fa524;
          if (*(int *)(unaff_r6 + 8) != 0) goto LAB_0c0fa524;
          if (*(int *)(unaff_r6 + 0x10) != 0) {
            func_0x0c138ff8();
          }
        }
        else {
          if (unaff_r8 != 0) {
            param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
            if (param_4 == 8) {
              if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              param_4 = *(uint *)(unaff_r8 + 8);
              if (param_4 != 0) goto LAB_0c0fa524;
            }
            uVar6 = 0xc0fa1ab;
            uVar3 = *(uint *)(unaff_r8 + 4);
            goto SUB_0c0fa0a8;
          }
          unaff_r8 = *(uint *)(unaff_r6 + 8);
          if (unaff_r8 != 0) {
            param_4 = *(ushort *)(unaff_r8 + 0xe) & 0xf;
            if (param_4 == 8) {
              if (*(uint *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              param_4 = *(uint *)(unaff_r8 + 8);
              if (param_4 != 0) goto LAB_0c0fa524;
            }
            uVar6 = 0xc0fa1e7;
            uVar3 = *(uint *)(unaff_r8 + 4);
            goto SUB_0c0fa0a8;
          }
        }
        func_0x0c138ff8(unaff_r6);
LAB_0c0fa214:
        if ((*(ushort *)(param_1 + 0xe) & 0xf) == 8) goto LAB_0c0fa4bc;
      }
LAB_0c0fa220:
      func_0x0c138ff8(param_1);
      param_1 = *(uint *)(uVar2 + 8);
      if (param_1 != 0) goto LAB_0c0fa22e;
      goto LAB_0c0fa3be;
    }
    psVar4 = (short *)(*(int *)(param_1 + 4) + 0xc);
    *psVar4 = *psVar4 + 1;
  }
  fzjFD();
  return uVar1;
}



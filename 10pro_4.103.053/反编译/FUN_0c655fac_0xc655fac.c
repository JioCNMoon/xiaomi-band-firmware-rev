// FUN_0c655fac @ 0xc655fac  (thumb)

int FUN_0c655fac(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_58 [48];
  undefined4 uStack_28;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    uStack_28 = 0x2cdcb080;
    FUN_0ca4ef40(3,0,0x2cc5647c,0x2cc5646c);
LAB_0c65619a:
    iVar3 = 0;
  }
  else {
    switch(*(undefined1 *)(param_1 + 0x102)) {
    case 1:
      iVar3 = 0x2cc56528;
      break;
    case 2:
      iVar3 = 0x2cc56554;
      break;
    case 3:
      iVar3 = 0x2cc56580;
      break;
    case 4:
      iVar3 = 0x2cc565a8;
      break;
    case 5:
    case 6:
      uVar1 = *(ushort *)(param_1 + 0x100);
      iVar3 = param_1 + 0x80;
      if (*(char *)(param_1 + 0x1d9) == '\0') {
        if (param_2 != 0) {
LAB_0c655fe8:
          if ((int)((uint)uVar1 << 0x17) < 0) {
            iVar2 = func_0x0c597140(iVar3,0x2cc569cc);
            if ((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar3,0x2cc569d4), iVar2 == 0)) {
              return 0x2cc568f0;
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc569dc);
            if (iVar2 == 0) {
              return 0x2cc56994;
            }
            iVar2 = func_0x0c597140(iVar3,0x2cc569e4);
            if (iVar2 != 0) {
              iVar2 = func_0x0c597140(iVar3,0x2cc569ec);
              if (iVar2 == 0) {
                return 0x2cc56924;
              }
              iVar2 = func_0x0c597140(iVar3,0x2cc569f4);
              if ((((iVar2 != 0) && (iVar2 = func_0x0c597140(iVar3,0x2cc569fc), iVar2 != 0)) &&
                  (iVar2 = func_0x0c597140(iVar3,0x2cc56a04), iVar2 != 0)) &&
                 (iVar2 = func_0x0c597140(iVar3,0x2cc56a0c), iVar2 != 0)) {
                iVar2 = func_0x0c597140(iVar3,0x2cc56a10);
                if (((iVar2 != 0) && (iVar2 = func_0x0c597140(iVar3,0x2cc56a18), iVar2 != 0)) &&
                   (iVar3 = func_0x0c597140(iVar3,0x2cc56a1c), iVar3 != 0)) {
                  return 0x2cc568b4;
                }
                return 0x2cc56780;
              }
              return 0x2cc56880;
            }
            return 0x2cc5695c;
          }
        }
      }
      else {
        iStack_20 = param_2;
        iStack_1c = param_3;
        iVar2 = FUN_0c860000(param_1);
        if (iStack_1c != 0) {
          return iVar2;
        }
        if (iVar2 != 0) {
          return iVar2;
        }
        if (iStack_20 != 0) goto LAB_0c655fe8;
      }
      iVar2 = func_0x0c597140(iVar3,0x2cc569cc);
      if ((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar3,0x2cc569d4), iVar2 == 0)) {
        iVar3 = 0x2cc56718;
      }
      else {
        iVar2 = func_0x0c597140(iVar3,0x2cc569dc);
        if (iVar2 == 0) {
          iVar3 = 0x2cc5681c;
        }
        else {
          iVar2 = func_0x0c597140(iVar3,0x2cc569e4);
          if (iVar2 == 0) {
            iVar3 = 0x2cc567ec;
          }
          else {
            iVar2 = func_0x0c597140(iVar3,0x2cc569ec);
            if (iVar2 == 0) {
              iVar3 = 0x2cc567bc;
            }
            else {
              iVar2 = func_0x0c597140(iVar3,0x2cc569f4);
              if ((((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar3,0x2cc569fc), iVar2 == 0)) ||
                  (iVar2 = func_0x0c597140(iVar3,0x2cc56a04), iVar2 == 0)) ||
                 (iVar2 = func_0x0c597140(iVar3,0x2cc56a0c), iVar2 == 0)) {
                iVar3 = 0x2cc566e8;
              }
              else {
                iVar2 = func_0x0c597140(iVar3,0x2cc56a10);
                if (((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar3,0x2cc56a18), iVar2 == 0)) ||
                   (iVar3 = func_0x0c597140(iVar3,0x2cc56a1c), iVar3 == 0)) {
                  iVar3 = 0x2cc5684c;
                }
                else {
                  iVar3 = 0x2cc56748;
                }
              }
            }
          }
        }
      }
      break;
    case 7:
      iVar3 = 0x2cc565d0;
      break;
    case 8:
      iVar3 = FUN_0ca4ea60(param_1,0x2ccd0094);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca4ea60(param_1,0x2cc56a20);
        if (iVar3 == 0) {
          iVar3 = FUN_0ca4ea60(param_1,0x2cbc8fcc);
          if (iVar3 == 0) {
            FUN_0ca46938(auStack_58,0x40,0x2ccbf614,0x2ccbf5ac,param_1 + 0x1e6);
            piVar4 = (int *)iRam200ead88;
            while( true ) {
              if (piVar4 == (int *)0x200ead88) {
                return 0;
              }
              iVar3 = func_0x0c597140(piVar4 + 2,auStack_58);
              if (iVar3 == 0) break;
              piVar4 = (int *)*piVar4;
            }
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            return (int)(piVar4 + 2);
          }
          iVar3 = 0x2cc566bc;
        }
        else {
          iVar3 = 0x2cc5662c;
        }
      }
      else {
        iVar3 = 0x2cc56690;
      }
      break;
    case 9:
      iVar3 = 0x2cc56600;
      break;
    case 10:
      iVar3 = 0x2cc5665c;
      break;
    default:
      goto LAB_0c65619a;
    }
  }
  return iVar3;
}



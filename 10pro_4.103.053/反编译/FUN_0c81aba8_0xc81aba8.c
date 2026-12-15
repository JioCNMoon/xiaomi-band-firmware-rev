// FUN_0c81aba8 @ 0xc81aba8  (thumb)

/* WARNING: Possible PIC construction at 0x0c81ac20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81ae7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81acaa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81ae7e) */
/* WARNING: Removing unreachable block (ram,0x0c81ac24) */
/* WARNING: Removing unreachable block (ram,0x0c81acae) */

void FUN_0c81aba8(undefined2 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_50;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccaecc0,0x2ccc1534);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccaecf0,0x2ccc1534);
  switch(*param_1) {
  case 0x121:
    FUN_0ca4ef40(6,0,0x2ccaed0c,0x2ccc1534);
    piVar1 = (int *)FUN_0c81e0f4();
    if (*piVar1 != 0) {
      iVar2 = func_0x0c597170(*piVar1);
      FUN_0c909364(iVar2,0x20119f74,0xff,0);
      uStack_50 = CONCAT13(uStack_50._3_1_,0x660000);
      uStack_50 = CONCAT22(uStack_50._2_2_,0x6666);
      func_0x0c5966a0(iVar2,uStack_50,0);
      func_0x0c597290(iVar2,2,0,0xd6);
      piVar1 = (int *)FUN_0ca41974(0x2ccaed2c);
      goto SUB_0c595c20;
    }
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    cRam200e8e54 = '\x01';
    break;
  case 0x122:
    if (*(char *)(param_1 + 0xfb) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccaed8c,0x2ccc1534);
    }
    else {
      func_0x0c596e18(0x20115170,0,200);
      FUN_0ca4ee20(0x20115170,*(undefined4 *)(param_1 + 0xfc),199);
      FUN_0ca4ef40(6,0,0x2ccaedb4,0x2ccc1534);
    }
    break;
  case 0x123:
    if (*(char *)(param_1 + 0xfe) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccaeddc,0x2ccc1534);
    }
    else {
      func_0x0c596e18(0x20115238,0,200);
      FUN_0ca4ee20(0x20115238,*(undefined4 *)(param_1 + 0x100),199);
      cRam20115300 = '\x01';
      FUN_0ca4ef40(6,0,0x2ccaee00,0x2ccc1534);
    }
    break;
  case 0x124:
    if (cRam200e8e54 == '\0') {
      if ((piRam2011516c != (int *)0x0) && ((char)piRam2011516c[0x17a] == '\0')) {
        if ((*(char *)(param_1 + 0x102) == '\0') || (*piRam2011516c == 0)) {
          FUN_0ca4ef40(3,0,0x2ccaee24,0x2ccc1534);
        }
        else {
          FUN_0c81a898(*(undefined4 *)(param_1 + 0x104));
          iVar2 = *piRam2011516c;
          if (iVar2 != 0) {
            FUN_0ca4ef40(6,0,0x2ccaee3c,0x2ccc1534);
            piVar1 = piRam2011516c + 2;
            goto SUB_0c595c20;
          }
        }
      }
    }
    else {
      FUN_0c81a94c(param_1);
      cRam200e8e54 = '\0';
    }
    break;
  case 0x125:
    if (piRam2011516c == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2ccc1534);
    }
    else {
      iVar2 = piRam2011516c[1];
      if (cRam20115300 == '\0') {
        if (((*piRam2011516c != 0) && (iVar2 != 0)) && ((char)piRam2011516c[0x17a] != '\0')) {
          func_0x0c5964b8(iVar2,1);
          piVar1 = (int *)0x2ccaeec0;
SUB_0c595c20:
          (*(code *)0x1c075625)(iVar2,piVar1);
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccaeee4,0x2ccc1534);
      }
      else {
        iVar2 = *piRam2011516c;
        if (cRam200e8e54 != '\0') {
          FUN_0ca4ef40(6,0,0x2ccaee64,0x2ccc1534);
          FUN_0c81a94c(param_1);
          cRam200e8e54 = '\0';
          iVar2 = *piRam2011516c;
        }
        func_0x0c596e18(piRam2011516c + 2,0,0x5dc);
        func_0x0c596e18(0x20115170,0,200);
        FUN_0c81a898(0x20115238);
        if (iVar2 != 0) {
          piVar1 = piRam2011516c + 2;
          goto SUB_0c595c20;
        }
        cRam20115300 = '\0';
        FUN_0ca4ef40(6,0,0x2ccaee90,0x2ccc1534);
      }
    }
    break;
  default:
    FUN_0ca4ef40(6,0,0x2ccaef08,0x2ccc1534);
  }
  return;
}



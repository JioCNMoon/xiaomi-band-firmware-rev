// FUN_0c8183b4 @ 0xc8183b4  (thumb)

/* WARNING: Possible PIC construction at 0x0c81ac20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81ae7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81acaa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81ae7e) */
/* WARNING: Removing unreachable block (ram,0x0c81ac24) */
/* WARNING: Removing unreachable block (ram,0x0c81acae) */

void FUN_0c8183b4(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_50;
  
  puVar1 = (undefined2 *)*param_1;
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccaecc0,0x2ccc1534);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccaecf0,0x2ccc1534);
  switch(*puVar1) {
  case 0x121:
    FUN_0ca4ef40(6,0,0x2ccaed0c,0x2ccc1534);
    piVar2 = (int *)FUN_0c81e0f4();
    if (*piVar2 != 0) {
      iVar3 = func_0x0c597170(*piVar2);
      FUN_0c909364(iVar3,0x20119f74,0xff,0);
      uStack_50 = CONCAT13(uStack_50._3_1_,0x660000);
      uStack_50 = CONCAT22(uStack_50._2_2_,0x6666);
      func_0x0c5966a0(iVar3,uStack_50,0);
      func_0x0c597290(iVar3,2,0,0xd6);
      piVar2 = (int *)FUN_0ca41974(0x2ccaed2c);
      goto code_r0x0c595c20;
    }
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    cRam200e8e54 = '\x01';
    break;
  case 0x122:
    if (*(char *)(puVar1 + 0xfb) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccaed8c,0x2ccc1534);
    }
    else {
      func_0x0c596e18(0x20115170,0,200);
      FUN_0ca4ee20(0x20115170,*(undefined4 *)(puVar1 + 0xfc),199);
      FUN_0ca4ef40(6,0,0x2ccaedb4,0x2ccc1534);
    }
    break;
  case 0x123:
    if (*(char *)(puVar1 + 0xfe) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccaeddc,0x2ccc1534);
    }
    else {
      func_0x0c596e18(0x20115238,0,200);
      FUN_0ca4ee20(0x20115238,*(undefined4 *)(puVar1 + 0x100),199);
      cRam20115300 = '\x01';
      FUN_0ca4ef40(6,0,0x2ccaee00,0x2ccc1534);
    }
    break;
  case 0x124:
    if (cRam200e8e54 == '\0') {
      if ((piRam2011516c != (int *)0x0) && ((char)piRam2011516c[0x17a] == '\0')) {
        if ((*(char *)(puVar1 + 0x102) == '\0') || (*piRam2011516c == 0)) {
          FUN_0ca4ef40(3,0,0x2ccaee24,0x2ccc1534);
        }
        else {
          FUN_0c81a898(*(undefined4 *)(puVar1 + 0x104));
          iVar3 = *piRam2011516c;
          if (iVar3 != 0) {
            FUN_0ca4ef40(6,0,0x2ccaee3c,0x2ccc1534);
            piVar2 = piRam2011516c + 2;
            goto code_r0x0c595c20;
          }
        }
      }
    }
    else {
      FUN_0c81a94c(puVar1);
      cRam200e8e54 = '\0';
    }
    break;
  case 0x125:
    if (piRam2011516c == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2ccc1534);
    }
    else {
      iVar3 = piRam2011516c[1];
      if (cRam20115300 == '\0') {
        if (((*piRam2011516c != 0) && (iVar3 != 0)) && ((char)piRam2011516c[0x17a] != '\0')) {
          func_0x0c5964b8(iVar3,1);
          piVar2 = (int *)0x2ccaeec0;
code_r0x0c595c20:
          (*(code *)0x1c075625)(iVar3,piVar2);
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccaeee4,0x2ccc1534);
      }
      else {
        iVar3 = *piRam2011516c;
        if (cRam200e8e54 != '\0') {
          FUN_0ca4ef40(6,0,0x2ccaee64,0x2ccc1534);
          FUN_0c81a94c(puVar1);
          cRam200e8e54 = '\0';
          iVar3 = *piRam2011516c;
        }
        func_0x0c596e18(piRam2011516c + 2,0,0x5dc);
        func_0x0c596e18(0x20115170,0,200);
        FUN_0c81a898(0x20115238);
        if (iVar3 != 0) {
          piVar2 = piRam2011516c + 2;
          goto code_r0x0c595c20;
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



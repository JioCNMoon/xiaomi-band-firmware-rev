// FUN_0c36d448 @ 0xc36d448  (thumb)

void FUN_0c36d448(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined1 uStack_59;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 auStack_43 [39];
  
  iVar2 = aKz(*(undefined4 *)(param_1 + 4),0x2cb87218);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb71600,0x2cb71484,*(undefined4 *)(param_1 + 4));
  }
  else {
LAB_0c36d462:
    while (iVar3 = FUN_0c12afd0(&uStack_59,1,1,iVar2), iVar3 == 1) {
      switch(uStack_59) {
      case 1:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 == 4) {
          *(short *)(param_1 + 8) = (short)iStack_58;
        }
        else {
code_r0x0c36d8b6:
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar4);
        }
        break;
      case 2:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 10) = (char)iStack_58;
        break;
      case 3:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0xb) = (char)iStack_58;
        break;
      case 4:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0xc) = (char)iStack_58;
        break;
      case 5:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0xd) = (char)iStack_58;
        break;
      case 6:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0xe) = (char)iStack_58;
        break;
      case 7:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0xf) = (char)iStack_58;
        break;
      case 8:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x14) = iStack_58;
        break;
      case 9:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        iVar3 = iStack_58;
        if (iStack_58 != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x18) = (char)iVar3;
        break;
      case 10:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x1c) = iStack_58;
        break;
      case 0xb:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x20) = iStack_58;
        break;
      case 0xc:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x24) = iStack_58;
        break;
      case 0xd:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x28) = iStack_58;
        break;
      case 0xe:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x2c) = iStack_58;
        break;
      case 0xf:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x30) = iStack_58;
        break;
      case 0x10:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x34) = iStack_58;
        break;
      case 0x11:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x38) = iStack_58;
        break;
      case 0x12:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x3c) = iStack_58;
        break;
      case 0x13:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x40) = iStack_58;
        break;
      case 0x14:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x44) = iStack_58;
        break;
      case 0x15:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x48) = iStack_58;
        break;
      case 0x16:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x10) = iStack_58;
        break;
      case 0x17:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x54) = iStack_58;
        break;
      case 0x18:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0x50) = (char)iStack_58;
        break;
      case 0x19:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(char *)(param_1 + 0x58) = (char)iStack_58;
        break;
      case 0x1a:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x5c) = iStack_58;
        break;
      case 0x1b:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x60) = iStack_58;
        break;
      case 0x1c:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 100) = iStack_58;
        break;
      case 0x1d:
        iVar3 = FUN_0c12afd0(&iStack_58,1,4,iVar2);
        if (iVar3 != 4) goto code_r0x0c36d8b6;
        *(int *)(param_1 + 0x68) = iStack_58;
        break;
      default:
        goto LAB_0c36d8ec;
      }
      iVar3 = iStack_58;
      uVar1 = uStack_59;
      uStack_54 = uRam2cb71730;
      uStack_50 = uRam2cb71734;
      uStack_4c = uRam2cb71738;
      uStack_48 = uRam2cb7173c;
      uStack_44 = uRam2cb71740;
      func_0x0c4c8980(auStack_43,0,0x21);
      FUN_0c12a8bc(&uStack_44,0x22,0x2cbbd668,uVar1);
      FUN_0c31b064(&uStack_54,extraout_r1,iVar3,0);
      FUN_0c130d20(6,0x2cb71760,0x2cb71484,uVar1,iVar3);
    }
    iVar3 = FUN_0c12ba08(iVar2);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(4,0x2cb71628,0x2cb71484,*puVar4);
    }
    else {
      FUN_0c130d20(6,0x2cb71618,0x2cb71484);
    }
    FUN_0c12aea0(iVar2);
    FUN_0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(param_1 + 4));
  }
  return;
LAB_0c36d8ec:
  FUN_0c130d20(3,0x2cb71744,0x2cb71484);
  goto LAB_0c36d462;
}



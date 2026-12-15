// FUN_0c215f10 @ 0xc215f10  (thumb)

undefined4 FUN_0c215f10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_2 + -0xc);
  uVar5 = *(uint *)(param_2 + -4);
  piVar2 = *(int **)(param_2 + -0x10);
  piVar7 = *(int **)(param_2 + -8);
  if (0x11 < uVar3 + 0xb) {
    iVar1 = uVar3 + 0x7ff8000c;
    uVar10 = CONCAT44(iVar1,piVar2);
    uVar8 = CONCAT44(iVar1,piVar2);
    if (uVar5 + 0xb < 0x12) {
      if (uVar5 != 0) goto LAB_0c215fc4;
LAB_0c21601e:
      uVar9 = FUN_0ca9d338(piVar7);
      uVar10 = uVar8;
    }
    else {
      uVar9 = CONCAT44(uVar5 + 0x7ff8000c,piVar7);
    }
LAB_0c216028:
    uStack_24 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_28 = (undefined4)uVar10;
    uVar6 = FUN_0ca9d8dc(uStack_28,uStack_24,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    goto LAB_0c215f96;
  }
  iVar1 = uVar3 + 8;
  if (0x11 < uVar5 + 0xb) {
    switch(uVar3) {
    case 0:
      uVar10 = FUN_0ca9d338(piVar2);
      uVar9 = CONCAT44(uVar5 + 0x7ff8000c,piVar7);
      goto LAB_0c216028;
    case 1:
      goto LAB_0c215fc4;
    case 2:
    case 3:
code_r0x0c215fde:
      uVar6 = 0;
      goto LAB_0c215f96;
    case 0xfffffff8:
    case 0xfffffff9:
    case 0xffffffff:
      break;
    default:
      if (uVar3 < 0xfffffff5) goto code_r0x0c215fde;
    }
    goto LAB_0c215f74;
  }
  switch(uVar3) {
  case 0:
    uVar8 = FUN_0ca9d338(piVar2);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar6 = uVar3;
    if (uVar5 == 0) goto LAB_0c21601e;
    break;
  case 1:
    if (uVar5 == 1) {
      uVar6 = (uint)(piVar2 == piVar7);
      goto LAB_0c215f96;
    }
LAB_0c215fc4:
    uVar6 = 0;
    break;
  case 2:
  case 3:
    uVar6 = (uint)(uVar3 == uVar5);
    break;
  case 0xfffffff8:
    if (uVar5 != 0xfffffff8) goto LAB_0c215f74;
code_r0x0c215ffa:
    uVar6 = (uint)(piVar2 == piVar7);
    goto code_r0x0c215f78;
  case 0xfffffff9:
    if (uVar5 == 0xfffffff9) {
      iVar1 = FUN_0c211a50(piVar2,piVar7);
      uVar6 = (uint)(iVar1 == 0);
      goto code_r0x0c215f78;
    }
    goto LAB_0c215f74;
  default:
    if (uVar3 < 0xfffffff5) goto LAB_0c215fc4;
    goto LAB_0c215f74;
  case 0xffffffff:
    if (uVar5 == 0xffffffff) goto code_r0x0c215ffa;
LAB_0c215f74:
    uVar6 = 0;
code_r0x0c215f78:
    iVar1 = *piVar2 + -1;
    *piVar2 = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar2,uVar3);
      iVar1 = extraout_r1;
    }
  }
  if ((0xfffffff4 < uVar5) && (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar7,uVar5);
  }
LAB_0c215f96:
  *(uint *)(param_2 + -0x10) = (uint)(param_3 != uVar6);
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}



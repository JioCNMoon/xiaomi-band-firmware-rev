// FUN_0c23cebc @ 0xc23cebc  (thumb)

undefined8
FUN_0c23cebc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  piVar7 = (int *)*param_6;
  uVar4 = param_6[1];
  if (uVar4 < 0xfffffff5) {
    if (uVar4 != 6) {
      if (6 < uVar4) {
        iVar6 = uVar4 + 0x7ff8000c;
        iVar2 = FUN_0ca9d940(piVar7,iVar6,piVar7,iVar6);
        if (iVar2 == 0) {
          piVar3 = (int *)FUN_0ca9d8dc(piVar7,iVar6,0,0);
          goto joined_r0x0c23cf92;
        }
        goto LAB_0c23cf94;
      }
      if (uVar4 == 0) {
        if (piVar7 == (int *)0x0) goto LAB_0c23cf94;
      }
      else {
        piVar3 = piVar7;
        if (uVar4 - 1 < 3) goto joined_r0x0c23cf92;
      }
    }
LAB_0c23cf0a:
    uVar5 = 1;
  }
  else {
    iVar2 = *piVar7;
    *piVar7 = iVar2 + 1;
    if (uVar4 == 0xfffffff9) {
      *piVar7 = iVar2;
      piVar3 = (int *)(uint)((piVar7[1] & 0x7fffffffU) != 0);
    }
    else {
      *piVar7 = iVar2;
      if (uVar4 != 0xffffffff) {
        if (iVar2 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar7,uVar4);
        }
        goto LAB_0c23cf0a;
      }
      piVar3 = (int *)((uint)~(int)*(char *)((int)piVar7 + 5) >> 0x1f);
    }
    if (iVar2 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar7,uVar4);
    }
joined_r0x0c23cf92:
    if (piVar3 != (int *)0x0) goto LAB_0c23cf0a;
LAB_0c23cf94:
    uVar5 = 0;
  }
  if (param_4 == 3) {
    return CONCAT44(1,uVar5);
  }
  uVar8 = FUN_0c23cc38(param_1,6,param_3,param_4,6);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  if (iVar6 == 6) {
    return uVar8;
  }
  if (iVar6 == -1) {
    uVar1 = *(ushort *)(iVar2 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c23cfae;
    }
    else if (uVar1 != 10) goto LAB_0c23cfae;
    if ((0xfffffff4 < *(uint *)(iVar2 + 0x24)) &&
       (iVar6 = **(int **)(iVar2 + 0x20) + -1, **(int **)(iVar2 + 0x20) = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = 1;
  }
  else {
LAB_0c23cfae:
    FUN_0c22687c(param_1,0x2cbe23cc);
  }
  return uVar8;
}



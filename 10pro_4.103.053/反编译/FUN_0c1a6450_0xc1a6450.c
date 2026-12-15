// FUN_0c1a6450 @ 0xc1a6450  (thumb)

void FUN_0c1a6450(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 unaff_r6;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
  
  uVar12 = CONCAT44(param_2,param_1);
  puVar11 = &stack0xfffffff8;
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x70) = param_2;
    uVar12 = FUN_0ca41f26(*(int *)(param_1 + 0x30) + 4,1);
  }
  iVar6 = (int)uVar12;
  iVar8 = *(int *)(iVar6 + 0x10);
  uVar1 = FUN_0c1a87b4(iVar6,*(undefined4 *)(iVar6 + 0x20),(int)((ulonglong)uVar12 >> 0x20));
  *(char *)(param_1 + 6) = (char)uVar1;
  iVar6 = *(int *)(iVar8 + 0xa0);
  if (*(int *)(iVar6 + 0x30) != 0) {
    puVar4 = *(undefined8 **)(iVar6 + 0xc);
    *(undefined8 **)(iVar6 + 0xc) = puVar4 + 2;
    iVar6 = *(int *)(param_1 + 0xc);
    *puVar4 = *(undefined8 *)(iVar6 + -0x10);
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar6 + -8);
    FUN_0c1a6450(*(undefined4 *)(iVar8 + 0xa0),uVar1);
    uVar1 = extraout_r1;
  }
  if (*(int *)(iVar8 + 0x9c) != 0) {
    FUN_0c1a63e8(param_1,uVar1,*(undefined4 *)(param_1 + 0xc));
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
    (**(code **)(iVar8 + 0x9c))(param_1);
  }
  uVar12 = FUN_0ca47fd4();
  piVar10 = (int *)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)uVar12;
  pbVar7 = *(byte **)*piVar10;
  *(byte **)*piVar10 = pbVar7 + -1;
  if (pbVar7 == (byte *)0x0) {
    uVar9 = FUN_0c1b7c58(*piVar10);
  }
  else {
    pbVar7 = *(byte **)(*piVar10 + 4);
    *(byte **)(*piVar10 + 4) = pbVar7 + 1;
    uVar9 = (uint)*pbVar7;
  }
  iVar6 = piVar10[0xd];
  if (uVar9 == 0x1b) {
    if ((iVar6 != 0) && (iVar2 = FUN_0ca4edf8(iVar6,0x62), iVar2 == 0)) {
      uVar5 = 0x2cbbd144;
      goto LAB_0c1a655a;
    }
    iVar6 = FUN_0c1b3c68(uVar1,*piVar10,piVar10[0xe]);
  }
  else {
    if ((iVar6 != 0) && (iVar2 = FUN_0ca4edf8(iVar6,0x74), iVar2 == 0)) {
      do {
        uVar5 = 0x2cc12864;
LAB_0c1a655a:
        FUN_0c1adc20(uVar1,0x2cbbd14c,uVar5,iVar6);
        FUN_0c1a6450(uVar1,3);
      } while( true );
    }
    pbVar7 = (byte *)(piVar10 + 4);
    iVar6 = FUN_0c1b0b3c(uVar1,*piVar10,piVar10 + 1,pbVar7,piVar10[0xe],uVar9,param_1,iVar8);
  }
  uVar9 = (uint)*(byte *)(iVar6 + 6);
  if (uVar9 != 0) {
    iVar2 = 0;
    piVar10 = (int *)(iVar6 + 0xc);
    do {
      while( true ) {
        iVar3 = FUN_0c1aa54c(uVar1,9,0x20,uVar9,pbVar7,param_1,iVar8,unaff_r6,puVar11,unaff_r8);
        *(int *)(iVar3 + 8) = iVar3 + 0x10;
        *(undefined1 *)(iVar3 + 0x18) = 0;
        piVar10 = piVar10 + 1;
        *piVar10 = iVar3;
        if ((-1 < (int)((uint)*(byte *)(iVar6 + 5) << 0x1a)) || ((*(byte *)(iVar3 + 5) & 0x18) == 0)
           ) break;
        FUN_0c1aa380(uVar1,iVar6,iVar3);
        uVar9 = (uint)*(byte *)(iVar6 + 6);
        iVar2 = iVar2 + 1;
        if ((int)uVar9 <= iVar2) {
          return;
        }
      }
      uVar9 = (uint)*(byte *)(iVar6 + 6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar9);
  }
  return;
}



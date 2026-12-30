// FUN_0c61230c @ 0xc61230c  (thumb)

void FUN_0c61230c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(param_2,param_1);
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x70) = param_2;
    uVar10 = FUN_0c1261d2(*(int *)(param_1 + 0x30) + 4,1);
  }
  iVar6 = (int)uVar10;
  iVar8 = *(int *)(iVar6 + 0x10);
  uVar1 = FUN_0c614648(iVar6,*(undefined4 *)(iVar6 + 0x20),(int)((ulonglong)uVar10 >> 0x20));
  *(char *)(param_1 + 6) = (char)uVar1;
  iVar6 = *(int *)(iVar8 + 0xa0);
  if (*(int *)(iVar6 + 0x30) != 0) {
    puVar5 = *(undefined8 **)(iVar6 + 0xc);
    *(undefined8 **)(iVar6 + 0xc) = puVar5 + 2;
    iVar6 = *(int *)(param_1 + 0xc);
    *puVar5 = *(undefined8 *)(iVar6 + -0x10);
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(iVar6 + -8);
    FUN_0c61230c(*(undefined4 *)(iVar8 + 0xa0),uVar1);
    uVar1 = extraout_r1;
  }
  if (*(int *)(iVar8 + 0x9c) != 0) {
    FUN_0c6122a4(param_1,uVar1,*(undefined4 *)(param_1 + 0xc));
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
    (**(code **)(iVar8 + 0x9c))(param_1);
  }
  uVar10 = heapcheck();
  piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar1 = (undefined4)uVar10;
  iVar6 = *(int *)*piVar4;
  *(int *)*piVar4 = iVar6 + -1;
  if (iVar6 == 0) {
    uVar9 = FUN_0c623a6c(*piVar4);
  }
  else {
    pbVar7 = *(byte **)(*piVar4 + 4);
    *(byte **)(*piVar4 + 4) = pbVar7 + 1;
    uVar9 = (uint)*pbVar7;
  }
  iVar6 = piVar4[0xd];
  if (uVar9 != 0x1b) {
    if ((iVar6 != 0) && (iVar2 = FUN_0c130bb0(iVar6,0x74), iVar2 == 0)) {
      uVar3 = 0x2cc940dc;
      do {
        FUN_0c619a44(uVar1,0x2cc04de8,uVar3,iVar6);
        FUN_0c61230c(uVar1,3);
LAB_0c612424:
        uVar3 = 0x2cb43ddc;
      } while( true );
    }
    uVar3 = FUN_0c61c954(uVar1,*piVar4,piVar4 + 1,piVar4 + 4,piVar4[0xe],uVar9,param_1,iVar8);
    FUN_0c6144d8(uVar1,uVar3);
    return;
  }
  if ((iVar6 != 0) && (iVar8 = FUN_0c130bb0(iVar6,0x62), iVar8 == 0)) goto LAB_0c612424;
  uVar3 = FUN_0c61fa60(uVar1,*piVar4,piVar4[0xe]);
  FUN_0c6144d8(uVar1,uVar3);
  return;
}



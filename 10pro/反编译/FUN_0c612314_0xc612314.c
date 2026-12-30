// FUN_0c612314 @ 0xc612314  (thumb)

void FUN_0c612314(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  byte *pbVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_4 != 0) {
    *(undefined4 *)(param_4 + 0x70) = param_2;
    uVar9 = FUN_0c1261d2(*(int *)(param_1 + 0x30) + 4,1);
  }
  iVar5 = (int)uVar9;
  iVar7 = *(int *)(iVar5 + 0x10);
  uVar1 = FUN_0c614648(iVar5,*(undefined4 *)(iVar5 + 0x20),(int)((ulonglong)uVar9 >> 0x20));
  *(char *)(unaff_r4 + 6) = (char)uVar1;
  iVar5 = *(int *)(iVar7 + 0xa0);
  if (*(int *)(iVar5 + 0x30) != 0) {
    puVar4 = *(undefined8 **)(iVar5 + 0xc);
    *(undefined8 **)(iVar5 + 0xc) = puVar4 + 2;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    *puVar4 = *(undefined8 *)(iVar5 + -0x10);
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar5 + -8);
    FUN_0c61230c(*(undefined4 *)(iVar7 + 0xa0),uVar1);
  }
  if (*(int *)(iVar7 + 0x9c) != 0) {
    FUN_0c6122a4();
    if (*(uint *)(*(int *)(unaff_r4 + 0x14) + 4) < *(uint *)(unaff_r4 + 0xc)) {
      *(uint *)(*(int *)(unaff_r4 + 0x14) + 4) = *(uint *)(unaff_r4 + 0xc);
    }
    (**(code **)(iVar7 + 0x9c))();
  }
  uVar9 = heapcheck();
  piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  iVar5 = *(int *)*piVar3;
  *(int *)*piVar3 = iVar5 + -1;
  if (iVar5 == 0) {
    uVar8 = FUN_0c623a6c(*piVar3);
  }
  else {
    pbVar6 = *(byte **)(*piVar3 + 4);
    *(byte **)(*piVar3 + 4) = pbVar6 + 1;
    uVar8 = (uint)*pbVar6;
  }
  iVar5 = piVar3[0xd];
  if (uVar8 != 0x1b) {
    if ((iVar5 != 0) && (iVar7 = FUN_0c130bb0(iVar5,0x74), iVar7 == 0)) {
      uVar2 = 0x2cc940dc;
      do {
        FUN_0c619a44(uVar1,0x2cc04de8,uVar2,iVar5);
        FUN_0c61230c(uVar1,3);
LAB_0c612424:
        uVar2 = 0x2cb43ddc;
      } while( true );
    }
    uVar2 = FUN_0c61c954(uVar1,*piVar3,piVar3 + 1,piVar3 + 4,piVar3[0xe],uVar8);
    FUN_0c6144d8(uVar1,uVar2);
    return;
  }
  if ((iVar5 != 0) && (iVar7 = FUN_0c130bb0(iVar5,0x62), iVar7 == 0)) goto LAB_0c612424;
  uVar2 = FUN_0c61fa60(uVar1,*piVar3,piVar3[0xe]);
  FUN_0c6144d8(uVar1,uVar2);
  return;
}



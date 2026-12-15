// FUN_0c2033ac @ 0xc2033ac  (thumb)

int FUN_0c2033ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  uint in_stack_00000020;
  int iStack_9c;
  undefined1 auStack_98 [8];
  uint uStack_90;
  
  in_stack_00000020 = in_stack_00000020 >> 0x10;
  if (param_1 - 1U < 0x4e) {
    return *(int *)(param_1 * 0x10 + 0x2cd80838);
  }
  iVar6 = 0;
  FUN_0ca3dfe4(0x2cbd8d78,0x57e,0);
  iVar1 = FUN_0ca284b8(extraout_r1,1);
  if (iVar1 < 0) {
    pcVar8 = *(code **)(in_stack_00000020 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(in_stack_00000020,0x2cd8065c,0x2cbd8e58,0x2cbd95e0,*puVar5);
    return -1;
  }
  iVar2 = FUN_0ca29b30(iVar6,auStack_98);
  if (iVar2 == 0) {
    if ((uStack_90 & 0xf000) == 0x4000) {
      FUN_0c20801c(iVar6);
      uVar7 = FUN_0ca40f68(extraout_r1);
      iVar6 = FUN_0c208090(in_stack_00000020,iVar6,uVar7);
      iStack_9c = iVar6;
      if (iVar6 == 0) {
        (**(code **)(in_stack_00000020 + 0x18))(in_stack_00000020,0x2cd80644,0x2cbd8e58);
        iVar2 = -1;
        goto LAB_0c20347c;
      }
      goto LAB_0c203404;
    }
    if ((uStack_90 & 0xf000) == 0x8000) {
      uVar7 = 0x26;
    }
    else {
      uVar7 = 2;
    }
    iVar6 = FUN_0ca284b8(iVar6,uVar7,0x1b6);
    iStack_9c = 0;
  }
  else {
    iStack_9c = 0;
LAB_0c203404:
    iVar6 = FUN_0ca284b8(iVar6,0x26,0x1b6);
  }
  if (iVar6 < 0) {
    pcVar8 = *(code **)(in_stack_00000020 + 0x18);
    puVar5 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(in_stack_00000020,0x2cd8065c,0x2cbd8e58,0x2cbd95ec,*puVar5);
    iVar2 = -1;
  }
  else {
    while( true ) {
      iVar2 = FUN_0ca28e80(iVar1,in_stack_00000020 + 0x30,0x400);
      if (iVar2 == 0) break;
      iVar9 = in_stack_00000020 + 0x30;
      if (iVar2 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        if (*piVar4 == 4) {
LAB_0c2034da:
          (**(code **)(in_stack_00000020 + 0x18))(in_stack_00000020,0x2cd80608,0x2cbd8e58);
        }
        else {
          pcVar8 = *(code **)(in_stack_00000020 + 0x18);
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar7 = 0x2cbd4af0;
LAB_0c20345e:
          (*pcVar8)(in_stack_00000020,0x2cd8065c,0x2cbd8e58,uVar7,*puVar5);
        }
        iVar2 = -1;
        break;
      }
      do {
        iVar3 = FUN_0ca2a76c(iVar6,iVar9,iVar2);
        iVar2 = iVar2 - iVar3;
        iVar9 = iVar9 + iVar3;
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_0ca40254();
          if (*piVar4 == 4) goto LAB_0c2034da;
          pcVar8 = *(code **)(in_stack_00000020 + 0x18);
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar7 = 0x2cbd4b28;
          goto LAB_0c20345e;
        }
      } while (0 < iVar2);
    }
    FUN_0ca2661c(iVar6);
  }
  FUN_0ca57f88(iStack_9c);
LAB_0c20347c:
  FUN_0ca2661c(iVar1);
  return iVar2;
}



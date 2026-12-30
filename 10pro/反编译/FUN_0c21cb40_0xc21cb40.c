// FUN_0c21cb40 @ 0xc21cb40  (thumb)

int FUN_0c21cb40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  undefined1 *unaff_r8;
  uint unaff_r9;
  uint uVar6;
  uint *puVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 uVar11;
  uint uStack_50;
  undefined1 auStack_4c [16];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0c21fb30();
  font_utils_json_obj_create(param_1);
  FUN_0c2216a8(param_1);
  if (*(int *)(param_1 + 0x238) != -1) {
    FUN_0c21bf58();
    *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_0c21bf58();
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  }
  iVar5 = param_1 + 0x4c;
  fusion_center_page_control_next(iVar5);
  uVar4 = param_1 + 0x44;
  cVar10 = SBORROW4(*(uint *)(param_1 + 0x44),uVar4);
  if (*(uint *)(param_1 + 0x44) == uVar4) {
    unaff_r5 = *(int *)(param_1 + 0x10);
    if (unaff_r5 == 0) {
      FUN_0c21cdc4(iVar5);
      FUN_0c21cd8c(iVar5);
      _wearinput_lyra_service_online(param_1 + 0xd8);
      cardBag(*(undefined4 *)(param_1 + 0x38));
      iVar5 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      FUN_0c21cd8c(iVar5 + 0x68);
      iVar5 = cardBag(iVar5);
      *(undefined4 *)(param_1 + 0x14) = 0;
      return iVar5;
    }
  }
  else {
    FUN_0c124180(0x2cb3dd24,0xba,0);
  }
  iVar3 = 0;
  bVar9 = false;
  cVar8 = '\0';
  uVar11 = FUN_0c124180(0x2cb3dd24,0xbb,0);
  puVar2 = (uint *)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  puVar7 = &uStack_18;
  if (!bVar9 && cVar8 == cVar10) {
    puVar7 = &uStack_50;
    iStack_3c = param_1;
    iStack_38 = unaff_r5;
    iStack_34 = iVar5;
    puStack_30 = &uStack_18;
    if (((int)(*puVar2 << 0x1f) < 0) && (uVar6 = puVar2[1], uVar6 != 0)) {
      iVar5 = FUN_0c1357f4(0x36);
      uVar6 = (uVar6 - 1) + iVar5 & -iVar5;
      cVar10 = SBORROW4(uVar6,0x3000);
      if (uVar6 < 0x3000) {
        uVar6 = 0x3000;
      }
      iVar5 = FUN_0c129854(auStack_4c);
      if (iVar5 != 0) {
LAB_0c21cca0:
        bVar9 = false;
        cVar8 = '\0';
        FUN_0c124180(0x2cb3dd54,0xa9,0);
        if (!bVar9 && cVar8 == cVar10) {
          iVar5 = FUN_0c129cfc();
          return iVar5;
        }
        coprocessor_function2(9,0xb,2,in_cr11,in_cr11,in_cr8);
        return -(int)puVar2;
      }
      iVar5 = FUN_0c1298a4(auStack_4c,uVar6);
      cVar10 = '\0';
      if (iVar5 != 0) {
        FUN_0c124180(0x2cb3dd54,0xae,0);
        goto LAB_0c21cca0;
      }
    }
    else {
      if ((*puVar2 & 2) == 0) {
        iVar5 = FUN_0c129a10(iVar1,0,iVar3,uVar4);
        return -iVar5;
      }
      iVar5 = FUN_0c129854(auStack_4c);
      cVar10 = '\0';
      if (iVar5 != 0) goto LAB_0c21cca0;
    }
    unaff_r8 = auStack_4c;
    uVar11 = CONCAT44(&uStack_50,unaff_r8);
    unaff_r5 = iVar1;
    iVar5 = iVar3;
    unaff_r9 = uVar4;
    if (-1 < (int)(*puVar2 << 0x1e)) goto LAB_0c21cc2a;
    FUN_0c1298ec(unaff_r8,&uStack_50);
    uVar4 = puVar2[2];
  }
  *puVar7 = uVar4;
  FUN_0c1298c8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_0c21cc2a:
  iVar5 = FUN_0c129a10(unaff_r5,unaff_r8,iVar5,unaff_r9);
  FUN_0c129880(unaff_r8);
  return -iVar5;
}



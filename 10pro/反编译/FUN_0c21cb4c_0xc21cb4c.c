// FUN_0c21cb4c @ 0xc21cb4c  (thumb)

int FUN_0c21cb4c(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  uint *unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r9;
  uint uVar6;
  char cVar7;
  bool bVar8;
  char cVar9;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 uVar10;
  uint uStack_38;
  undefined1 auStack_34 [16];
  
  font_utils_json_obj_create();
  FUN_0c2216a8();
  if (*(int *)(unaff_r4 + 0x238) != -1) {
    FUN_0c21bf58();
    *(undefined4 *)(unaff_r4 + 0x238) = 0xffffffff;
  }
  if (*(int *)(unaff_r4 + 0x24) != -1) {
    FUN_0c21bf58();
    *(undefined4 *)(unaff_r4 + 0x24) = 0xffffffff;
  }
  iVar5 = unaff_r4 + 0x4c;
  fusion_center_page_control_next(iVar5);
  uVar4 = unaff_r4 + 0x44;
  cVar9 = SBORROW4(*(uint *)(unaff_r4 + 0x44),uVar4);
  if (*(uint *)(unaff_r4 + 0x44) == uVar4) {
    unaff_r5 = *(int *)(unaff_r4 + 0x10);
    if (unaff_r5 == 0) {
      FUN_0c21cdc4(iVar5);
      FUN_0c21cd8c(iVar5);
      _wearinput_lyra_service_online(unaff_r4 + 0xd8);
      cardBag(*(undefined4 *)(unaff_r4 + 0x38));
      iVar5 = *(int *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
      *(undefined4 *)(unaff_r4 + 0x3c) = 0;
      FUN_0c21cd8c(iVar5 + 0x68);
      iVar5 = cardBag(iVar5);
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
      return iVar5;
    }
  }
  else {
    FUN_0c124180(0x2cb3dd24,0xba,0);
  }
  iVar3 = 0;
  bVar8 = false;
  cVar7 = '\0';
  uVar10 = FUN_0c124180(0x2cb3dd24,0xbb,0);
  puVar2 = (uint *)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  if (!bVar8 && cVar7 == cVar9) {
    unaff_r7 = &uStack_38;
    if (((int)(*puVar2 << 0x1f) < 0) && (uVar6 = puVar2[1], uVar6 != 0)) {
      iVar5 = FUN_0c1357f4(0x36);
      uVar6 = (uVar6 - 1) + iVar5 & -iVar5;
      cVar9 = SBORROW4(uVar6,0x3000);
      if (uVar6 < 0x3000) {
        uVar6 = 0x3000;
      }
      iVar5 = FUN_0c129854(auStack_34);
      if (iVar5 != 0) {
LAB_0c21cca0:
        bVar8 = false;
        cVar7 = '\0';
        FUN_0c124180(0x2cb3dd54,0xa9,0);
        if (!bVar8 && cVar7 == cVar9) {
          iVar5 = FUN_0c129cfc();
          return iVar5;
        }
        coprocessor_function2(9,0xb,2,in_cr11,in_cr11,in_cr8);
        return -(int)puVar2;
      }
      iVar5 = FUN_0c1298a4(auStack_34,uVar6);
      cVar9 = '\0';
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
      iVar5 = FUN_0c129854(auStack_34);
      cVar9 = '\0';
      if (iVar5 != 0) goto LAB_0c21cca0;
    }
    unaff_r8 = auStack_34;
    uVar10 = CONCAT44(&uStack_38,unaff_r8);
    unaff_r5 = iVar1;
    iVar5 = iVar3;
    unaff_r9 = uVar4;
    if (-1 < (int)(*puVar2 << 0x1e)) goto LAB_0c21cc2a;
    FUN_0c1298ec(unaff_r8,&uStack_38);
    uVar4 = puVar2[2];
  }
  *unaff_r7 = uVar4;
  FUN_0c1298c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0c21cc2a:
  iVar5 = FUN_0c129a10(unaff_r5,unaff_r8,iVar5,unaff_r9);
  FUN_0c129880(unaff_r8);
  return -iVar5;
}



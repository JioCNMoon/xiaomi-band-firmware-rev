// FUN_0c1bd718 @ 0xc1bd718  (thumb)

void FUN_0c1bd718(void)

{
  int unaff_r4;
  int iVar1;
  undefined8 *unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_0c12b9ac();
  iVar4 = *(int *)(unaff_r4 + 0x38);
  iVar1 = *(int *)(unaff_r4 + 0x3c);
  if (iVar4 == 0 && iVar1 == 0) {
    iVar4 = *(int *)(unaff_r4 + 0x48);
    iVar1 = *(int *)(unaff_r4 + 0x4c);
    if (iVar4 != 0 || iVar1 != 0) goto LAB_0c1bd77c;
LAB_0c1bd610:
    if (*(int *)(unaff_r4 + 0x78) == 0 && *(int *)(unaff_r4 + 0x7c) == 0) goto LAB_0c1bd61c;
LAB_0c1bd844:
    FUN_0c12b9ac();
    uVar2 = *(undefined4 *)(unaff_r4 + 0x78);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x7c);
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x88),*(undefined4 *)(unaff_r4 + 0x8c));
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67de50(uVar2,uVar3);
    _fusion_center_update_image
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    FUN_0c12b9ac();
    iVar4 = *(int *)(unaff_r4 + 0x90);
    iVar1 = *(int *)(unaff_r4 + 0x94);
    if (iVar4 == 0 && iVar1 == 0) goto LAB_0c1bd61c;
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x98),*(undefined4 *)(unaff_r4 + 0x9c));
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67de50(iVar4,iVar1);
    _fusion_center_update_image
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    FUN_0c12b9ac();
    if (*(int *)(unaff_r4 + 0xa0) != 0 || *(int *)(unaff_r4 + 0xa4) != 0) goto LAB_0c1bd8ec;
LAB_0c1bd628:
    if (*(int *)(unaff_r4 + 0xa8) != 0 || *(int *)(unaff_r4 + 0xac) != 0) {
LAB_0c1bd906:
      FUN_0c12b9ac();
      if (*(int *)(unaff_r4 + 0xb0) != 0 || *(int *)(unaff_r4 + 0xb4) != 0) {
        FUN_0c12b9ac();
        uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0xb8),*(undefined4 *)(unaff_r4 + 0xbc));
        uVar6 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0xb0),*(undefined4 *)(unaff_r4 + 0xb4));
        _fusion_center_update_image
                  ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                   (int)((ulonglong)uVar6 >> 0x20));
        FUN_0c12b9ac();
        if (*(int *)(unaff_r4 + 0xc0) == 0 && *(int *)(unaff_r4 + 0xc4) == 0) {
          return;
        }
        goto LAB_0c1bd984;
      }
    }
  }
  else {
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44));
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67de50(iVar4,iVar1);
    _fusion_center_update_image
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    FUN_0c12b9ac();
    iVar4 = *(int *)(unaff_r4 + 0x48);
    iVar1 = *(int *)(unaff_r4 + 0x4c);
    if (iVar4 == 0 && iVar1 == 0) goto LAB_0c1bd610;
LAB_0c1bd77c:
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67de50(iVar4,iVar1);
    _fusion_center_update_image
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    FUN_0c12b9ac();
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c));
    uVar6 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
    _fusion_center_update_image
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20)
              );
    FUN_0c12b9ac();
    uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x6c);
    uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x70),*(undefined4 *)(unaff_r4 + 0x74));
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67de50(uVar2,uVar3);
    _fusion_center_update_image
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    FUN_0c12b9ac();
    if (*(int *)(unaff_r4 + 0x78) != 0 || *(int *)(unaff_r4 + 0x7c) != 0) goto LAB_0c1bd844;
LAB_0c1bd61c:
    if (*(int *)(unaff_r4 + 0xa0) == 0 && *(int *)(unaff_r4 + 0xa4) == 0) goto LAB_0c1bd628;
LAB_0c1bd8ec:
    FUN_0c12b9ac();
    if (*(int *)(unaff_r4 + 0xa8) != 0 || *(int *)(unaff_r4 + 0xac) != 0) goto LAB_0c1bd906;
  }
  if (*(int *)(unaff_r4 + 0xc0) == 0 && *(int *)(unaff_r4 + 0xc4) == 0) {
    return;
  }
LAB_0c1bd984:
  FUN_0c12b9ac();
  return;
}



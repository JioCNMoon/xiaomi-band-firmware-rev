// FUN_0c63c1e4 @ 0xc63c1e4  (thumb)

int FUN_0c63c1e4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  int iVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar5;
  undefined4 *unaff_r9;
  int iVar6;
  
  iVar6 = 0;
  puVar5 = (undefined4 *)(unaff_r7 + 8);
  *unaff_r6 = unaff_r4;
  unaff_r6[2] = unaff_r6;
  iVar4 = unaff_r7 + 0x1b8;
  while( true ) {
    uVar1 = *unaff_r9;
    *(undefined4 **)(iVar4 + 0x90) = unaff_r6;
    iVar2 = FUN_0c10ad34(uVar1,0x801,0);
    *(int *)(iVar4 + 0x8c) = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e828,iVar6,*puVar3);
    }
    else {
      iVar2 = FUN_0c13d120(iVar2,*puVar5,*(undefined4 *)(unaff_r7 + 0x10 + iVar6 * 4));
      if (iVar2 < 0) goto LAB_0c63c296;
      uVar1 = FUN_0c21e814();
      iVar2 = FUN_0c21c7dc(uVar1,iVar4,*(undefined4 *)(iVar4 + 0x8c));
      if (iVar2 < 0) goto LAB_0c63c296;
      *(int *)iVar4 = iVar4;
      iVar2 = Surname(*(undefined4 *)(iVar4 + 0x8c),0x10);
      if ((iVar2 < 0) || (iVar2 = FUN_0c21c8b8(iVar4,1,&UNK_0c6fb0d1), iVar2 < 0))
      goto LAB_0c63c296;
    }
    iVar4 = iVar4 + 0x94;
    puVar5 = puVar5 + 1;
    if (iVar6 != 0) break;
    iVar6 = 1;
    unaff_r9 = unaff_r9 + 1;
  }
  uVar1 = FUN_0c21e814();
  FUN_0c223994(uVar1,unaff_r7 + 0x2e8);
  unaff_r4[6] = unaff_r4;
  uVar1 = FUN_0c21e814();
  FUN_0c223994(uVar1,unaff_r7 + 0x130);
  uVar1 = FUN_0c21e814();
  iVar2 = FUN_0c21b9a4(uVar1,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc0e840,iVar2);
    iVar6 = *(int *)(unaff_r7 + 0x244);
  }
  else {
LAB_0c63c296:
    iVar6 = *(int *)(unaff_r7 + 0x244);
  }
  if (iVar6 < 1) {
    iVar6 = *(int *)(unaff_r7 + 0x2d8);
  }
  else {
    FUN_0c0f9e48();
    iVar6 = *(int *)(unaff_r7 + 0x2d8);
  }
  if (0 < iVar6) {
    FUN_0c0f9e48();
  }
  FUN_0c0f9e48(*unaff_r4);
  return iVar2;
}



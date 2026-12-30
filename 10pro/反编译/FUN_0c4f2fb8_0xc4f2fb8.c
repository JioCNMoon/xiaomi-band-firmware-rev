// FUN_0c4f2fb8 @ 0xc4f2fb8  (thumb)

void FUN_0c4f2fb8(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *unaff_r7;
  int unaff_r8;
  undefined8 uVar8;
  
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 2),0);
  func_0x0c4c9188();
  uVar3 = FUN_0c4caffc();
  func_0x0c4c8628(uVar3,0x200007d1,0x40);
  func_0x0c4c9188(uVar3,2,0,0x14f);
  iVar4 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(iVar4,0x2cbbd718);
  func_0x0c4c9188(iVar4,7,0);
  uVar3 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar3,2,0,0x14f);
  bVar1 = *(byte *)(unaff_r8 + 0x10);
  iVar5 = FUN_0c407e90();
  if (iVar5 == 0) {
    iVar5 = 200;
  }
  uVar6 = FUN_0c4ba58c(0x13);
  uVar6 = uVar6 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  if (uVar6 == 0) {
    uVar6 = 0x3c;
    *unaff_r7 = 0x404e000000000000;
  }
  else {
    uVar8 = FUN_0c67ddd8(uVar6);
    *unaff_r7 = uVar8;
  }
  uVar8 = FUN_0c67ddd8((uint)bVar1 * (iVar5 - uVar6));
  uVar8 = _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)unaff_r7,
                     *(undefined4 *)((int)unaff_r7 + 4));
  uVar8 = FUN_0c6851c0(uVar7);
  uVar2 = FUN_0c67e45c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  bVar1 = *(byte *)(unaff_r8 + 0x12);
  iVar5 = FUN_0c407e90();
  if (iVar5 == 0) {
    iVar5 = 200;
  }
  uVar6 = FUN_0c4ba58c(0x13);
  uVar6 = uVar6 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  if (uVar6 == 0) {
    uVar6 = 0x3c;
  }
  func_0x0c4c8d60(uVar3,0x2cbbd768,uVar2,uVar6 + (int)((uint)bVar1 * (iVar5 - uVar6)) / 100 & 0xffff
                 );
  if (*(int *)(iVar4 + 0x44) == 0x200007d1) {
    iVar4 = 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x44) + 4;
  }
  func_0x0c4c9188(uVar3,7,iVar4,0);
  return;
}



// FUN_0c4f9cc0 @ 0xc4f9cc0  (thumb)

uint FUN_0c4f9cc0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r7;
  uint uVar6;
  longlong lVar7;
  
  lVar7 = FUN_0c131664(0);
  iVar2 = (int)((ulonglong)lVar7 >> 0x20);
  uVar5 = (uint)lVar7;
  puVar1 = (uint *)(unaff_r7 + 0x38);
  uVar4 = *puVar1;
  iVar3 = *(int *)(unaff_r7 + 0x3c);
  if ((int)((iVar2 - iVar3) - (uint)(uVar5 < uVar4)) < 0 ==
      (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar5 < uVar4)))) {
    if (lVar7 == *(longlong *)puVar1) {
      uVar6 = 0x3f47f;
      goto LAB_0c4f9ce4;
    }
    uVar6 = 0;
    if (-(int)((ulonglong)(lVar7 - *(longlong *)puVar1) >> 0x20) <
        (int)(uint)(0x3e670 < (uint)(lVar7 - *(longlong *)puVar1))) goto LAB_0c4f9ce4;
  }
  uVar5 = (uVar4 + 0x3f480) - uVar5;
  uVar6 = 0x93a80;
  if (uVar5 < 0x93a81) {
    uVar6 = uVar5;
  }
LAB_0c4f9ce4:
  FUN_0c0f9e48();
  FUN_0c130d20(6,0x2cbbeae4,0x2cb7aa24,0x2cd2bafc);
  return uVar6;
}



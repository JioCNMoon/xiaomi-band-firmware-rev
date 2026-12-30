// FUN_0c324ca4 @ 0xc324ca4  (thumb)

void FUN_0c324ca4(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *unaff_r5;
  bool bVar6;
  
  iVar3 = FUN_0c329990(param_3 + 1);
  if (iVar3 == 0) goto LAB_0c324cf0;
  uVar2 = *param_3;
  uVar1 = param_3[5];
  if (uVar2 == 0x2027) {
    uVar5 = *(uint *)(iVar3 + 8);
    bVar6 = (uVar5 & 0xa0) != 0x20;
    if (bVar6) {
      uVar5 = uVar5 & 0xffffff7f;
      unaff_r5 = pcRam200d51e8;
    }
    if (bVar6) {
      *(uint *)(iVar3 + 8) = uVar5;
    }
    else {
      unaff_r5 = (code *)0x0;
    }
    if (uVar1 == 0) {
      uVar5 = *(uint *)(iVar3 + 8) & 0xfffffeff | 0x20;
    }
    else {
      uVar5 = *(uint *)(iVar3 + 8) & 0xffffffdf;
    }
    *(uint *)(iVar3 + 8) = uVar5;
LAB_0c324d72:
    if (unaff_r5 == (code *)0x0) goto LAB_0c324cf0;
LAB_0c324d26:
    uVar4 = FUN_0c323d18();
    (*unaff_r5)(iVar3,uVar4);
LAB_0c324cd6:
    if (0x2012 < uVar2) goto LAB_0c324cf0;
  }
  else {
    if (0x2027 < uVar2) {
      if (uVar2 != 0x2028) goto LAB_0c324cf0;
      unaff_r5 = pcRam200d51ec;
      if (uVar1 == 0) {
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffffdf;
        unaff_r5 = pcRam200d51ec;
      }
      goto LAB_0c324d72;
    }
    if (uVar2 != 0x2011) {
      if (uVar2 == 0x2012) {
        unaff_r5 = pcRam200d51e4;
        if (uVar1 == 0) {
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffffef;
          unaff_r5 = pcRam200d51e4;
        }
        goto LAB_0c324d22;
      }
      goto LAB_0c324cd6;
    }
    uVar5 = *(uint *)(iVar3 + 8);
    bVar6 = (uVar5 & 0x50) != 0x10;
    if (bVar6) {
      uVar5 = uVar5 & 0xffffffbf;
      unaff_r5 = pcRam200d51e0;
    }
    if (bVar6) {
      *(uint *)(iVar3 + 8) = uVar5;
    }
    else {
      unaff_r5 = (code *)0x0;
    }
    if (uVar1 == 0) {
      uVar5 = *(uint *)(iVar3 + 8) & 0xfffffeff | 0x10;
    }
    else {
      uVar5 = *(uint *)(iVar3 + 8) & 0xffffffef;
    }
    *(uint *)(iVar3 + 8) = uVar5;
LAB_0c324d22:
    if (unaff_r5 != (code *)0x0) goto LAB_0c324d26;
  }
  translateY(iVar3,0);
LAB_0c324cf0:
  FUN_0c070790(param_3);
  return;
}



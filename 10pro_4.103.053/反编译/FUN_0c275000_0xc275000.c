// FUN_0c275000 @ 0xc275000  (thumb)

void FUN_0c275000(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_74;
  uint auStack_70 [19];
  
  if (param_3 < 1) {
    return;
  }
  iVar6 = 0;
  puVar5 = (uint *)(param_2 + -4);
LAB_0c27501a:
  puVar5 = puVar5 + 1;
  uVar4 = *puVar5;
  uVar7 = uVar4 - 0xac00;
  if (0x2ba3 < uVar7) {
    iVar2 = 0x2b1;
    iVar8 = 0;
    iVar3 = 0x2b1;
    puVar1 = &UNK_0c250084;
    do {
      uVar7 = (uint)((int)puVar1 << 0x12) >> 0x19;
      iVar3 = iVar3 / 2;
      if (uVar4 < (uint)puVar1 >> 0xe) {
        iVar2 = iVar3 + -1;
        iVar3 = iVar8 + iVar2;
        if (iVar2 < iVar8) goto LAB_0c2750de;
      }
      else {
        if (uVar4 < ((uint)puVar1 >> 0xe) + uVar7) {
          if (param_4 < ((uint)puVar1 & 1)) goto LAB_0c2750de;
          if (((uint)puVar1 & 0x7e) == 0) {
            auStack_70[0] = (uint)*(ushort *)(iVar3 * 2 + 0x2cd91620);
            iVar3 = 1;
          }
          else {
            iVar3 = FUN_0c274c7c(auStack_70,uVar4,iVar3,(uint)puVar1 >> 0xe,uVar7,
                                 (uint)((int)puVar1 << 0x19) >> 0x1a);
            if (iVar3 == 0) goto LAB_0c2750de;
          }
          FUN_0c275000(param_1,auStack_70,iVar3,param_4);
          goto LAB_0c27507a;
        }
        iVar8 = iVar3 + 1;
        iVar3 = iVar8 + iVar2;
        if (iVar2 < iVar8) goto LAB_0c2750de;
      }
      puVar1 = *(undefined **)((iVar3 / 2) * 4 + 0x2cd91b84);
    } while( true );
  }
  uStack_74 = uVar7 / 0x24c + 0x1100;
  FUN_0c276d7c(param_1,&uStack_74,4);
  uStack_74 = (uVar7 % 0x24c) / 0x1c + 0x1161;
  FUN_0c276d7c(param_1,&uStack_74,4);
  if (uVar7 % 0x1c != 0) {
    uStack_74 = uVar7 % 0x1c + 0x11a7;
    FUN_0c276d7c(param_1,&uStack_74,4);
  }
  goto LAB_0c27507a;
LAB_0c2750de:
  uStack_74 = uVar4;
  FUN_0c276d7c(param_1,&uStack_74,4);
LAB_0c27507a:
  iVar6 = iVar6 + 1;
  if (param_3 == iVar6) {
    return;
  }
  goto LAB_0c27501a;
}



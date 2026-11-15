//  @ 0xc3fa6b8  (thumb)

void FUN_0c3fa6b8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  uVar10 = CONCAT44(param_2,param_1);
  iVar8 = param_3;
  if (*(int *)(param_2 + 0x1f8) == 0) goto LAB_0c3fa6d2;
  uVar2 = 0x2c75d0e0;
  iVar1 = param_1;
  while( true ) {
    uVar10 = womenhealth_check_remider(iVar1,uVar2);
LAB_0c3fa6d2:
    uStack_54 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar1 = (int)uVar10;
    if (*(int *)(iVar1 + 8) == 0) break;
    uVar2 = 0x2c75d115;
  }
  iVar7 = *(int *)(iVar1 + 0x1fc);
  puVar9 = (uint *)(iVar7 + iVar8 * 4);
  puVar5 = *(uint **)(param_1 + 0x200);
  uVar10 = CONCAT44(*(uint **)(param_1 + 0x204),iVar8 << 2);
  if (puVar5 < *(uint **)(param_1 + 0x204)) {
    if (puVar9 == puVar5) {
      if (puVar9 != (uint *)0x0) {
        *(uint *)(iVar7 + param_3 * 4) = param_2;
      }
      *(uint **)(param_1 + 0x200) = puVar9 + 1;
    }
    else {
      func_0x0c364064(iVar1 + 0x1fc,puVar9);
      uVar6 = param_2;
      if ((puVar9 <= &uStack_54) && (&uStack_54 < *(uint **)(param_1 + 0x200))) {
        uVar6 = uStack_50;
      }
      *(uint *)(iVar7 + param_3 * 4) = uVar6;
    }
  }
  else {
    uVar6 = ((int)puVar5 - iVar7 >> 2) + 1;
    if (0x3fffffff < uVar6) {
      uVar10 = func_0x0c064b80();
    }
    uVar3 = (int)((ulonglong)uVar10 >> 0x20) - iVar7;
    if (uVar3 < 0x7ffffff9) {
      uVar3 = ((int)uVar3 >> 2) << 1;
      if (uVar3 < uVar6) {
        uVar3 = uVar6;
      }
    }
    else {
      uVar3 = 0x3fffffff;
    }
    func_0x0c187df8(&uStack_50,uVar3,(int)uVar10 >> 2);
    puVar5 = puStack_48;
    uVar3 = uStack_4c;
    uVar6 = uStack_50;
    if (puStack_48 == puStack_44) {
      if (uStack_50 < uStack_4c) {
        iVar8 = (int)puStack_48 - uStack_4c;
        uVar6 = uStack_4c + ((((int)(uStack_4c - uStack_50) >> 2) + 1) / 2) * -4;
        if (iVar8 != 0) {
          func_0x0c434b28(uVar6,uStack_4c,iVar8);
        }
        puStack_48 = (uint *)(iVar8 + uVar6);
        uStack_4c = uVar6;
      }
      else {
        uVar4 = ((int)((int)puStack_48 - uStack_50) >> 2) << 1;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        func_0x0c187df8(&uStack_3c,uVar4,uVar4 >> 2,uStack_40);
        func_0x0c364106(&uStack_3c,uStack_4c,puStack_48);
        uStack_50 = uStack_3c;
        uStack_3c = uVar6;
        uStack_4c = uStack_38;
        uStack_38 = uVar3;
        puStack_48 = puStack_34;
        puStack_34 = puVar5;
        puStack_44 = puStack_30;
        puStack_30 = puVar5;
        func_0x0c468688(&uStack_3c);
      }
    }
    if (puStack_48 != (uint *)0x0) {
      *puStack_48 = param_2;
    }
    puStack_48 = puStack_48 + 1;
    func_0x0c3640aa(iVar1 + 0x1fc,&uStack_50,puVar9);
    func_0x0c468688(&uStack_50);
  }
  *(int *)(param_2 + 0x1f8) = param_1;
  FUN_0c3ef840(param_1);
  return;
}



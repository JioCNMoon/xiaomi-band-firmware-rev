// FUN_0c384f34 @ 0xc384f34  (thumb)

void FUN_0c384f34(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar9 = *(int *)(*param_1 + -0x48);
  FUN_0c38ee78((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9);
  *(char *)((int)param_1 + iVar9 + 0x1c) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined1 *)((int)param_1 + iVar9 + 0x1d) = *(undefined1 *)(param_2 + 0x27);
  *(char *)((int)param_1 + iVar9 + 0x1e) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9 + 8,
                       (int)param_1 + iVar9 + 0x1c,3);
  if (iVar3 != 3) {
    uVar8 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9 + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb756c0,0x2cb71b50,uVar8,*puVar4);
    goto LAB_0c385022;
  }
  bVar1 = *(byte *)((int)param_1 + iVar9 + 0x1c);
  uVar6 = (uint)bVar1;
  uVar7 = (uint)*(byte *)((int)param_1 + iVar9 + 0x30);
  uVar5 = (uint)*(byte *)((int)param_1 + iVar9 + 0x31);
  if (uVar7 < uVar6) {
    *(byte *)((int)param_1 + iVar9 + 0x30) = bVar1;
    uVar7 = uVar6;
    if (uVar5 == 0) {
      *(byte *)((int)param_1 + iVar9 + 0x31) = bVar1;
    }
    else if (uVar6 < uVar5) {
LAB_0c384fa4:
      *(byte *)((int)param_1 + iVar9 + 0x31) = bVar1;
    }
LAB_0c384fa8:
    uVar5 = *(uint *)((int)param_1 + iVar9 + 8);
    iVar3 = *(int *)((int)param_1 + iVar9 + 0x10) + 1;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    *(uint *)((int)param_1 + iVar9 + 8) = uVar6 + uVar5;
    *(uint *)((int)param_1 + iVar9 + 0xc) =
         *(int *)((int)param_1 + iVar9 + 0xc) + (uint)CARRY4(uVar6,uVar5);
    *(int *)((int)param_1 + iVar9 + 0x10) = iVar3;
    uVar2 = FUN_0c67e7f8();
    *(undefined1 *)((int)param_1 + iVar9 + 0x2f) = uVar2;
  }
  else {
    if (uVar5 != 0) {
      if (uVar6 < uVar5) {
        if (uVar6 != 0) goto LAB_0c384fa4;
        goto LAB_0c384fdc;
      }
      goto LAB_0c384fa8;
    }
    *(byte *)((int)param_1 + iVar9 + 0x31) = bVar1;
    if (uVar6 != 0) goto LAB_0c384fa8;
LAB_0c384fdc:
    uVar2 = *(undefined1 *)((int)param_1 + iVar9 + 0x2f);
  }
  FUN_0c130d20(6,0x2cb756e0,0x2cb71b50,uVar6,*(undefined1 *)((int)param_1 + iVar9 + 0x1d),
               *(undefined1 *)((int)param_1 + iVar9 + 0x1e),uVar7,uVar2);
LAB_0c385022:
  *(int *)((int)param_1 + iVar9 + 0x14) = *(int *)((int)param_1 + iVar9 + 0x14) + 1;
  return;
}



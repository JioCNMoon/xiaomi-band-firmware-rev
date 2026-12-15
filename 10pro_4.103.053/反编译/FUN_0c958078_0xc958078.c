// FUN_0c958078 @ 0xc958078  (thumb)

undefined4 FUN_0c958078(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  char acStack_21 [5];
  
  acStack_21[0] = '\0';
  iVar3 = FUN_0c9576e8(*(undefined4 *)(param_3 + 0x20),0x2cbd7404);
  if (iVar3 != 0) {
    FUN_0c957540(iVar3,acStack_21);
  }
  if (acStack_21[0] == '\0') goto LAB_0c95809a;
  uVar13 = FUN_0ca61c6c();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  iVar3 = iVar5 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
  uVar6 = iVar5 + iVar3 + (iVar3 * 0x20 | uVar4 * 3 >> 0x1b) + (uint)CARRY4(uVar4 * 3,uVar4 * 0x60)
                  + (uint)CARRY4(uVar4 * 99,uVar4);
  lVar1 = (ulonglong)(uVar4 * 100) * 0x8d4fdf3b;
  uVar11 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar1) + 0x83126e97;
  lVar2 = (ulonglong)uVar6 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar11 < 0x83126e97,uVar11);
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar1 = (ulonglong)(uVar4 * 100) * 0x83126e97;
  uVar4 = uVar11 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  bVar7 = *(byte *)(param_3 + 0x68);
  lVar1 = (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(uVar4 < uVar11,uVar4);
  uVar6 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar6 >> 9 | uVar11 * 0x800000;
  uVar10 = uVar11 >> 9;
  if ((bVar7 == 0) && ((uint)(uVar6 < 0x32200) <= -uVar11)) {
    bVar9 = *(byte *)(param_3 + 0x69);
    *(uint *)(param_3 + 0x60) = uVar4 - 400;
    *(uint *)(param_3 + 100) = (uVar10 - 1) + (uint)(399 < uVar4);
    *(undefined1 *)(param_3 + 0x68) = 1;
LAB_0c95815c:
    if (5 < bVar9) {
LAB_0c958160:
      *(undefined2 *)(param_3 + 0x68) = 0;
    }
  }
  else {
    uVar11 = uVar4 - *(uint *)(param_3 + 0x60);
    uVar6 = (uVar10 - *(int *)(param_3 + 100)) - (uint)(uVar4 < *(uint *)(param_3 + 0x60));
    uVar12 = (uVar6 - 1) + (uint)(399 < uVar11);
    bVar9 = *(byte *)(param_3 + 0x69);
    if (uVar12 != 0 || uVar12 < (600 < uVar11 - 400)) {
      if (uVar6 == 0 && (1000 < uVar11) <= uVar6) goto LAB_0c95819a;
LAB_0c9581c8:
      *(undefined1 *)(param_3 + 0x68) = 0;
      goto LAB_0c95815c;
    }
    cVar8 = bVar7 + 1;
    bVar7 = bVar7 + 1;
    *(char *)(param_3 + 0x68) = cVar8;
    if (uVar11 == 400 && uVar6 == 0) {
LAB_0c95819a:
      if (bVar7 < 2) goto LAB_0c95815c;
      cVar8 = bVar9 + 1;
      bVar9 = bVar9 + 1;
      *(char *)(param_3 + 0x69) = cVar8;
    }
    if (5 < bVar9) goto LAB_0c958160;
    if (9 < bVar7) {
      uVar4 = FUN_0ca3dfe4(0x2ccea59c,0xa8,0);
      goto LAB_0c9581c8;
    }
  }
  *(uint *)(param_3 + 0x60) = uVar4;
  *(uint *)(param_3 + 100) = uVar10;
LAB_0c95809a:
  FUN_0ca6c144(1,param_3 + 0x28,0xc958039,param_3,0);
  return 0;
}



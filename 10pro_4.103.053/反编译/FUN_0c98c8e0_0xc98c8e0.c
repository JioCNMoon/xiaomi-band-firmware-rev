// FUN_0c98c8e0 @ 0xc98c8e0  (thumb)

undefined4
FUN_0c98c8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  puVar2 = (undefined4 *)ps_record_2(1,0x38);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = *param_5;
  *puVar2 = param_1;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  *(undefined1 *)(puVar2 + 5) = uVar1;
  iVar3 = ps_record_2(uVar1,8);
  puVar2[6] = iVar3;
  iVar4 = ps_record_2(uVar1,0x4b);
  puVar2[0xc] = iVar4;
  if (iVar3 == 0) {
LAB_0c98ca28:
    iVar3 = 0;
  }
  else {
    if (iVar4 != 0) {
      if (*(short *)(param_5 + 2) == 0) {
LAB_0c98c9be:
        iVar3 = FUN_0ca57fd4(0x48);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccf1420);
          return 0xffffffff;
        }
        *(undefined4 *)(iVar3 + 0x40) = 0xc989d69;
        *(undefined4 *)(iVar3 + 0x44) = 0xc9899e9;
        FUN_0c27ac14(iVar3,puVar2);
        uVar5 = FUN_0c27b8c0();
        iVar4 = FUN_0c27e734(uVar5,iVar3,0xc9892a5,0xc989289);
        if (iVar4 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf1444);
          FUN_0ca57f88(iVar3);
          return 0xffffffff;
        }
        return 0;
      }
      iVar9 = 0;
      iVar4 = *(int *)(param_5 + 4);
      while( true ) {
        *(undefined1 *)(iVar3 + iVar9 * 8) = *(undefined1 *)(iVar4 + iVar9 * 8);
        *(undefined1 *)(puVar2[6] + iVar9 * 8 + 1) =
             *(undefined1 *)(*(int *)(param_5 + 4) + iVar9 * 8 + 1);
        iVar8 = iVar9 * 8;
        iVar3 = puVar2[6] + iVar9 * 8;
        uVar5 = ps_record_2(*(undefined1 *)(iVar3 + 1),6);
        *(undefined4 *)(iVar3 + 4) = uVar5;
        iVar3 = puVar2[6];
        iVar6 = *(int *)(iVar3 + iVar8 + 4);
        if (iVar6 == 0) break;
        iVar4 = *(int *)(param_5 + 4);
        iVar3 = iVar4 + iVar8;
        if (*(short *)(iVar3 + 2) != 0) {
          iVar7 = 0;
          while( true ) {
            iVar3 = *(int *)(iVar3 + 4);
            *(undefined4 *)(iVar6 + iVar7 * 6) = *(undefined4 *)(iVar3 + iVar7 * 6);
            *(undefined2 *)(iVar6 + iVar7 * 6 + 4) = *(undefined2 *)(iVar3 + iVar7 * 6 + 4);
            iVar4 = *(int *)(param_5 + 4);
            iVar7 = iVar7 + 1;
            iVar3 = iVar4 + iVar8;
            if ((int)(uint)*(ushort *)(iVar3 + 2) <= iVar7) break;
            iVar6 = *(int *)(puVar2[6] + iVar8 + 4);
          }
        }
        iVar9 = iVar9 + 1;
        if ((int)(uint)*(ushort *)(param_5 + 2) <= iVar9) goto LAB_0c98c9be;
        iVar3 = puVar2[6];
      }
      if (iVar3 == 0) goto LAB_0c98ca28;
    }
    if (*(char *)(puVar2 + 5) != '\0') {
      iVar4 = 0;
      do {
        FUN_0ca57f88(*(undefined4 *)(iVar3 + iVar4 * 8 + 4));
        iVar4 = iVar4 + 1;
        iVar3 = puVar2[6];
      } while (iVar4 < (int)(uint)*(byte *)(puVar2 + 5));
    }
  }
  FUN_0ca57f88(iVar3);
  FUN_0ca57f88(puVar2[0xc]);
  FUN_0ca57f88(puVar2);
  return 0xffffffff;
}



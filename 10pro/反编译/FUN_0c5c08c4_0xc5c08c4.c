// FUN_0c5c08c4 @ 0xc5c08c4  (thumb)

void FUN_0c5c08c4(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*param_1 != 0) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + 2) + iVar7;
        if (*(int *)(iVar4 + 0x18) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar4 + 0x18) = 0;
        }
        uVar2 = (uint)*(ushort *)(iVar4 + 0x30);
        if ((uVar2 != 0) && (iVar1 = *(int *)(iVar4 + 0x34), iVar1 != 0)) break;
LAB_0c5c08dc:
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x38;
        if ((int)(uint)*param_1 <= iVar6) goto LAB_0c5c094e;
      }
      iVar3 = 0;
      do {
        while (iVar5 = iVar3 * 0xc, *(int *)(iVar1 + iVar3 * 0xc + 4) != 0) {
          func_0x0c4c7aa8();
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar4 + 0x34) + iVar5 + 4) = 0;
          uVar2 = (uint)*(ushort *)(iVar4 + 0x30);
          iVar1 = *(int *)(iVar4 + 0x34);
          if ((int)uVar2 <= iVar3) goto LAB_0c5c0930;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar2);
LAB_0c5c0930:
      if (iVar1 == 0) goto LAB_0c5c08dc;
      func_0x0c4c7aa8(iVar1);
      *(undefined4 *)(iVar4 + 0x34) = 0;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x38;
    } while (iVar6 < (int)(uint)*param_1);
  }
LAB_0c5c094e:
  if (*(int *)(param_1 + 2) != 0) {
    func_0x0c4c7aa8();
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



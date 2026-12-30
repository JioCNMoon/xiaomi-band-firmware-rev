// FUN_0c725a06 @ 0xc725a06  (thumb)

short FUN_0c725a06(undefined1 *param_1,ushort *param_2,undefined1 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  *param_1 = param_3;
  cVar1 = (char)param_2[7];
  if (cVar1 == '\x03') {
    param_1[1] = param_3;
    return 4;
  }
  if (cVar1 == '\x05') {
    param_1[1] = 5;
    uVar9 = (uint)param_2[6];
    iVar3 = hidd_receive_report_cb(uVar9);
    if (iVar3 != 0) {
      func_0x0c4c8980(iVar3,0,uVar9);
      iVar5 = *(int *)(param_2 + 0x16);
      uVar10 = (param_2[6] - 2) * 0x8000 >> 0x10;
      if (*param_2 <= uVar10) {
        uVar10 = (uint)*param_2;
      }
      FUN_0c642828(*(undefined4 *)(iVar5 + 0x2f0));
      if ((*(int *)(param_2 + 0xc) != 0) && (iVar4 = *(int *)(param_2 + 0x14), iVar4 != 0)) {
        uVar7 = *(ushort *)(*(int *)(param_2 + 0xc) + 2);
        uVar6 = (uint)(ushort)(uVar7 - 1);
        if (uVar6 < *param_2) {
          sVar8 = 4;
          iVar11 = uVar6 * uVar9;
          while( true ) {
            iVar4 = FUN_0c130b48(iVar3,iVar4 + iVar11,uVar9);
            iVar11 = iVar11 + uVar9;
            if (iVar4 == 0) {
              sVar8 = sVar8 + 2;
              *(ushort *)(*(int *)(param_2 + 0xc) + 2) = uVar7;
              (*(ushort **)(param_2 + 0xc))[**(ushort **)(param_2 + 0xc) + 2] = uVar7;
              *(ushort *)(param_1 + (uint)**(ushort **)(param_2 + 0xc) * 2 + 2) = uVar7;
              **(short **)(param_2 + 0xc) = **(short **)(param_2 + 0xc) + 1;
            }
            if ((**(ushort **)(param_2 + 0xc) == uVar10) || (*param_2 <= uVar7)) break;
            iVar4 = *(int *)(param_2 + 0x14);
            uVar7 = uVar7 + 1;
          }
        }
        else {
          sVar8 = 4;
        }
        FUN_0c642850(*(undefined4 *)(iVar5 + 0x2f0));
        FUN_0c5f9cf0(iVar3);
        return sVar8;
      }
      FUN_0c642850(*(undefined4 *)(iVar5 + 0x2f0));
      iVar3 = FUN_0c714708(0x2cc2a054);
      if (iVar3 == 0) {
        return 4;
      }
      FUN_0c6427d0(0x2cc2a504,0x2cd9f1f8,uVar2);
      return 4;
    }
    iVar3 = FUN_0c714708(0x2cc2a054);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc2a394,0x2cd9f1f8,uVar2,0x142);
    }
    sVar8 = 1;
  }
  else {
    if (cVar1 == '\0') {
      param_1[1] = 0;
      return 4;
    }
    sVar8 = 0;
  }
  return sVar8;
}



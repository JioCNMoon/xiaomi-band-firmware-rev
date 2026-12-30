// FUN_0c017d68 @ 0xc017d68  (thumb)

undefined4 FUN_0c017d68(undefined2 param_1,undefined2 param_2,short param_3,char *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  iVar7 = (int)(char)(*param_4 + -1);
  *(undefined2 *)(param_4 + iVar7 * 0x28 + 0xb6) = param_1;
  iVar4 = *(int *)(param_4 + 0x84);
  iVar6 = iVar7 + -1;
  *(undefined2 *)(param_4 + iVar7 * 0x28 + 0xb8) = param_2;
  *(int *)(param_4 + iVar7 * 0x28 + 0xc0) = iVar4 + -1;
  *(short *)(param_4 + iVar7 * 0x28 + 0xae) =
       (short)(iVar4 + -1) - (short)*(undefined4 *)(param_4 + iVar7 * 0x28 + 0xbc);
  *(short *)(param_4 + iVar7 * 0x28 + 0xb0) =
       *(short *)(param_4 + iVar7 * 0x28 + 0xb0) + *(short *)(param_4 + iVar6 * 0x28 + 0xb0);
  *(short *)(param_4 + iVar7 * 0x28 + 0xb2) = param_3 + *(short *)(param_4 + iVar6 * 0x28 + 0xb2);
  param_4[iVar7 * 0x28 + 0xa9] =
       param_4[iVar7 * 0x28 + 0xa9] + '\x01' + param_4[iVar6 * 0x28 + 0xa9];
  bVar1 = param_4[iVar6 * 0x28 + 0xa8];
  param_4[iVar7 * 0x28 + 0xa8] = bVar1 & ~((char)bVar1 >> 0x1f);
  uVar2 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xac);
  uVar3 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xb0);
  uVar5 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xb4);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xa8) = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xa8);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xac) = uVar2;
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xb0) = uVar3;
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xb4) = uVar5;
  uVar2 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xbc);
  uVar3 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xc0);
  uVar5 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xc4);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xb8) = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xb8);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xbc) = uVar2;
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xc0) = uVar3;
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xc4) = uVar5;
  uVar2 = *(undefined4 *)(param_4 + iVar7 * 0x28 + 0xcc);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 200) = *(undefined4 *)(param_4 + iVar7 * 0x28 + 200);
  *(undefined4 *)(param_4 + iVar6 * 0x28 + 0xcc) = uVar2;
  FUN_0c016e70(param_4 + iVar7 * 0x28 + 0xa8);
  *param_4 = *param_4 + -1;
  FUN_0c017978(param_4);
  iVar4 = (int)(char)(*param_4 + -1);
  if ((param_4[iVar4 * 0x28 + 0xa8] == -1) && (param_4[iVar4 * 0x28 + 0xa9] < '\x04')) {
    if ((param_4[iVar4 * 0x28 + 0xac] < '[') && (param_4[iVar4 * 0x28 + 0xab] < '[')) {
      if (param_4[iVar4 * 0x28 + 0xab] < 'Q') {
        if (param_4[iVar4 * 0x28 + 0xac] < 'G') {
          return 4;
        }
        iVar7 = (int)*(short *)(param_4 + iVar4 * 0x28 + 0xb8);
        bVar9 = SBORROW4(iVar7,0x78);
        iVar6 = iVar7 + -0x78;
        bVar8 = iVar7 == 0x78;
      }
      else {
        iVar7 = (int)*(short *)(param_4 + iVar4 * 0x28 + 0xb8);
        bVar9 = SBORROW4(iVar7,0x3c);
        iVar6 = iVar7 + -0x3c;
        bVar8 = iVar7 == 0x3c;
      }
      if (bVar8 || iVar6 < 0 != bVar9) {
        return 4;
      }
    }
    param_4[iVar4 * 0x28 + 0xa8] = '\0';
  }
  return 4;
}



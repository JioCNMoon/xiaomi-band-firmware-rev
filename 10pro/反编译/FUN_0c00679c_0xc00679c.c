// FUN_0c00679c @ 0xc00679c  (thumb)

void FUN_0c00679c(int param_1,byte *param_2,char *param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  ushort uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  char acStack_118 [244];
  
  pcVar8 = param_3;
  uVar4 = 0;
  while( true ) {
    if (pcVar8 == (char *)0x0) break;
    pcVar8 = *(char **)(pcVar8 + 0x38);
    uVar4 = uVar4 + 1;
  }
  iVar3 = (*pcRam200e0dac)((uint)uVar4 * 0xd);
  func_0x0c02940c(iVar3,0,(uint)uVar4 * 0xd);
  uVar4 = 0;
  pcVar8 = param_3;
  for (pcVar5 = param_3; uVar6 = (uint)(ushort)(uVar4 * 0xd), pcVar5 != (char *)0x0;
      pcVar5 = *(char **)(pcVar5 + 0x38)) {
    *(byte *)(iVar3 + uVar6) = (pcVar5[0x30] & 0xfU) + *pcVar5 * '\x10';
    iVar7 = uVar6 + iVar3;
    *(char *)(iVar7 + 1) = (char)((ushort)*(undefined2 *)(pcVar5 + 4) >> 8);
    uVar4 = uVar4 + 1;
    *(char *)(iVar7 + 2) = (char)*(undefined2 *)(pcVar5 + 4);
    *(char *)(iVar7 + 3) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x28) >> 8);
    *(char *)(iVar7 + 4) = (char)*(undefined2 *)(pcVar5 + 0x28);
    *(char *)(iVar7 + 5) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2a) >> 8);
    *(char *)(iVar7 + 6) = (char)*(undefined2 *)(pcVar5 + 0x2a);
    *(char *)(iVar7 + 7) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2c) >> 8);
    *(char *)(iVar7 + 8) = (char)*(undefined2 *)(pcVar5 + 0x2c);
    *(char *)(iVar7 + 9) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2e) >> 8);
    *(char *)(iVar7 + 10) = (char)*(undefined2 *)(pcVar5 + 0x2e);
    *(byte *)(iVar7 + 0xb) =
         ((pcVar5[0x31] & 3U) << 4 | (pcVar5[0x32] & 3U) << 2) + (pcVar5[0x33] & 3U);
    if (uVar4 < 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0c029344(*(uint *)(pcVar5 + 0x18) - *(uint *)(pcVar8 + 0x20),
                              (*(int *)(pcVar5 + 0x1c) - *(int *)(pcVar8 + 0x24)) -
                              (uint)(*(uint *)(pcVar5 + 0x18) < *(uint *)(pcVar8 + 0x20)),0x3c,0);
    }
    *(undefined1 *)(iVar7 + 0xc) = uVar2;
    iVar7 = (int)cRam2cd5489c;
    func_0x0c0295c4(4,0x2009ef00,0x2009efad,iVar7,0x2009ef00,*pcVar5,pcVar5[0x33],pcVar5[0x32],
                    pcVar5[0x31],*(undefined2 *)(pcVar5 + 4),*(undefined4 *)(pcVar5 + 0x18),
                    *(undefined4 *)(pcVar5 + 0x20),pcVar5[0x30]);
    func_0x0c0295c4(4,0x2009ef00,0x2009eff4,iVar7,0x2009ef00,*(undefined2 *)(pcVar5 + 0x28),
                    *(undefined2 *)(pcVar5 + 0x2a),*(undefined2 *)(pcVar5 + 0x2c),
                    *(undefined2 *)(pcVar5 + 0x2e));
    pcVar8 = pcVar5;
  }
  FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x10,0,param_1,*(undefined4 *)(param_3 + 0x18),
               *(undefined4 *)(param_3 + 0x1c),uVar6,iVar3);
  (*pcRam200e0da4)(iVar3);
  FUN_0c002550(acStack_118,0,0xf0);
  pbVar9 = param_2;
  for (uVar6 = 0; iVar3 = (uVar6 & 0x7fff) * 2, uVar6 < *param_2; uVar6 = uVar6 + 1 & 0xffff) {
    sVar1 = (short)*(undefined4 *)(pbVar9 + 0xc) - (short)*(undefined4 *)(pbVar9 + 8);
    if ((sVar1 < 1) || (sVar1 != (short)((sVar1 / 0x3c) * 0x3c))) {
      func_0x0c0295c4(2,0x2009ef00,0x2009f029,(int)cRam2cd5489a,0x2009ef00,
                      *(undefined4 *)(pbVar9 + 0xc),*(undefined4 *)(pbVar9 + 8));
    }
    iVar7 = (int)sVar1 / 0x3c;
    acStack_118[iVar3] = (byte)((uint)(iVar7 << 0x14) >> 0x1c) + pbVar9[4] * '\x10';
    acStack_118[iVar3 + 1] = (char)iVar7;
    pbVar9 = pbVar9 + 0xc;
  }
  FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x11,0,param_1,*(undefined4 *)(param_2 + 8),0,iVar3,
               acStack_118);
  return;
}



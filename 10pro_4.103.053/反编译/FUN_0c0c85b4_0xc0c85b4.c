// FUN_0c0c85b4 @ 0xc0c85b4  (thumb)

void FUN_0c0c85b4(int param_1,byte *param_2,char *param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  ushort uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  char acStack_118 [244];
  
  pcVar10 = param_3;
  uVar4 = 0;
  while( true ) {
    if (pcVar10 == (char *)0x0) break;
    pcVar10 = *(char **)(pcVar10 + 0x38);
    uVar4 = uVar4 + 1;
  }
  iVar3 = (*pcRam200ef494)((uint)uVar4 * 0xd);
  func_0x0c0eea04(iVar3,0,(uint)uVar4 * 0xd);
  uVar4 = 0;
  pcVar10 = param_3;
  for (pcVar5 = param_3; uVar7 = (uint)(ushort)(uVar4 * 0xd), pcVar5 != (char *)0x0;
      pcVar5 = *(char **)(pcVar5 + 0x38)) {
    *(byte *)(iVar3 + uVar7) = (pcVar5[0x30] & 0xfU) + *pcVar5 * '\x10';
    iVar8 = uVar7 + iVar3;
    *(char *)(iVar8 + 1) = (char)((ushort)*(undefined2 *)(pcVar5 + 4) >> 8);
    uVar4 = uVar4 + 1;
    *(char *)(iVar8 + 2) = (char)*(undefined2 *)(pcVar5 + 4);
    *(char *)(iVar8 + 3) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x28) >> 8);
    *(char *)(iVar8 + 4) = (char)*(undefined2 *)(pcVar5 + 0x28);
    *(char *)(iVar8 + 5) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2a) >> 8);
    *(char *)(iVar8 + 6) = (char)*(undefined2 *)(pcVar5 + 0x2a);
    *(char *)(iVar8 + 7) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2c) >> 8);
    *(char *)(iVar8 + 8) = (char)*(undefined2 *)(pcVar5 + 0x2c);
    *(char *)(iVar8 + 9) = (char)((ushort)*(undefined2 *)(pcVar5 + 0x2e) >> 8);
    *(char *)(iVar8 + 10) = (char)*(undefined2 *)(pcVar5 + 0x2e);
    *(byte *)(iVar8 + 0xb) =
         ((pcVar5[0x31] & 3U) << 4 | (pcVar5[0x32] & 3U) << 2) + (pcVar5[0x33] & 3U);
    if (uVar4 < 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0c0eec04(*(uint *)(pcVar5 + 0x18) - *(uint *)(pcVar10 + 0x20),
                              (*(int *)(pcVar5 + 0x1c) - *(int *)(pcVar10 + 0x24)) -
                              (uint)(*(uint *)(pcVar5 + 0x18) < *(uint *)(pcVar10 + 0x20)),0x3c,0);
    }
    *(undefined1 *)(iVar8 + 0xc) = uVar2;
    iVar8 = (int)cRam2ce47c6c;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4d38,iVar8,0x200a4ac2,*pcVar5,pcVar5[0x33],pcVar5[0x32],
                    pcVar5[0x31],*(undefined2 *)(pcVar5 + 4),*(undefined4 *)(pcVar5 + 0x18),
                    *(undefined4 *)(pcVar5 + 0x20),pcVar5[0x30]);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4d7f,iVar8,0x200a4ac2,*(undefined2 *)(pcVar5 + 0x28),
                    *(undefined2 *)(pcVar5 + 0x2a),*(undefined2 *)(pcVar5 + 0x2c),
                    *(undefined2 *)(pcVar5 + 0x2e));
    pcVar10 = pcVar5;
  }
  FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0x10,0,param_1,*(undefined4 *)(param_3 + 0x18),
               *(undefined4 *)(param_3 + 0x1c),uVar7,iVar3);
  (*pcRam200ef48c)(iVar3);
  FUN_0c0c1d48(acStack_118,0,0xf0);
  uVar7 = (uint)*param_2;
  if (0x77 < uVar7) {
    uVar7 = 0x78;
  }
  pbVar9 = param_2;
  pcVar10 = acStack_118;
  for (uVar6 = 0; uVar6 < uVar7; uVar6 = uVar6 + 1 & 0xffff) {
    sVar1 = (short)*(undefined4 *)(pbVar9 + 0xc) - (short)*(undefined4 *)(pbVar9 + 8);
    if ((sVar1 < 1) || (sVar1 != (short)((sVar1 / 0x3c) * 0x3c))) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a4db4,(int)cRam2ce47c6a,0x200a4ac2,
                      *(undefined4 *)(pbVar9 + 0xc),*(undefined4 *)(pbVar9 + 8));
    }
    iVar3 = (int)sVar1 / 0x3c;
    *pcVar10 = (byte)((uint)(iVar3 << 0x14) >> 0x1c) + pbVar9[4] * '\x10';
    pcVar10[1] = (char)iVar3;
    pbVar9 = pbVar9 + 0xc;
    pcVar10 = pcVar10 + 2;
  }
  FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0x11,0,param_1,*(undefined4 *)(param_2 + 8),0,
               (uVar6 & 0x7fff) << 1,acStack_118);
  return;
}



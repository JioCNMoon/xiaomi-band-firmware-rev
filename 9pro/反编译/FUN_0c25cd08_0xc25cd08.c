//  @ 0xc25cd08  (thumb)

void FUN_0c25cd08(void)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  char *pcVar10;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  byte *pbStack_104;
  undefined1 auStack_100 [256];
  
  uStack_110 = uRam2c6b371c;
  uStack_10c = uRam2c6b3720;
  uStack_108 = uRam2c6b3724;
  (*pcRam200a1df0)(0x200a69a4,&uStack_110,3);
  func_0x0c06b0e8(6,0x2c6b2187,0x2c6bf31a,0x2c6b3a83);
  uVar3 = func_0x0c264874(0x2c6b21a5);
  if (uVar3 < 0x79) {
    iVar8 = func_0x0c2648f4(0x2c6b21a5,0x200cd4f8,0x78);
    if (iVar8 == 0x78) goto LAB_0c25cdbe;
  }
  else {
    func_0x0c06b0e8(3,0x2c68a649,0x2c6bf31a,0x2c6b42a5,uVar3,0x78);
  }
  func_0x0c06b0e8(4,0x2c6b21b2,0x2c6bf31a,0x2c6b433f);
  func_0x0c06b0e8(6,0x2c6b21d7,0x2c6bf31a,0x2c6b41fa);
  iVar8 = 0;
  pbVar5 = (byte *)0x2c6b4416;
  do {
    iVar7 = iVar8 * 0xc;
    *(uint *)(iVar7 + 0x200cd4f8) = (uint)*pbVar5;
    *(short *)(iVar7 + 0x200cd4fc) = (short)iVar8;
    iVar8 = iVar8 + 1;
    *(undefined2 *)(iVar7 + 0x200cd4fe) = 0;
    pbVar5 = pbVar5 + 1;
  } while (iVar8 != 10);
  pbStack_104 = (byte *)0x0;
  func_0x0c4349c0(auStack_100,0,0xfc);
  func_0x0c068350(&pbStack_104,0x100,0x2c77db45,0x2c68a687,0x2c6b21a5);
  func_0x0c3b4314(&pbStack_104);
LAB_0c25cdbe:
  func_0x0c3b4534(3,&UNK_0c2fb9d9,0);
  pbVar5 = pbRam200cd570;
  if (pbRam200cd570 == (byte *)0x0) {
    pbStack_104 = pbRam200cd570;
    pcVar4 = (char *)func_0x0c42dac0(0x2c6b21e8,&pbStack_104);
    if (pcVar4 != (char *)0x0) {
      iVar8 = func_0x0c06683a(pcVar4,0x2c77f9e2);
      pbVar2 = pbStack_104;
      bVar9 = 0;
      pcVar10 = pcVar4;
      while (((*pcVar10 != '\0' && (bVar9 = bVar9 + 1, iVar8 != 0)) &&
             (pcVar10 = (char *)(iVar8 + 2), pcVar10 + -(int)pcVar4 < pbVar2))) {
        iVar8 = func_0x0c06683a(pcVar10,0x2c77f9e2);
      }
      if (1 < bVar9) {
        iVar8 = (uint)(byte)(bVar9 - 1) * 4 + 2;
        pbVar5 = (byte *)func_0x0c071170(iVar8);
        pbRam200cd570 = pbVar5;
        if (pbVar5 == (byte *)0x0) {
          func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c,iVar8);
        }
        else {
          *pbVar5 = bVar9 - 1;
          pbVar1 = pbRam200cd570;
          puVar6 = (undefined1 *)func_0x0c06683a(pcVar4,0x2c77f9e2);
          iVar8 = 0;
          pcVar10 = pcVar4;
          while (pbVar5 = pbRam200cd570, *pcVar10 != '\0') {
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            func_0x0c27f2f8(pcVar10,iVar8,pbVar1);
            iVar8 = iVar8 + 1;
            pbVar5 = pbRam200cd570;
            if ((puVar6 == (undefined1 *)0x0) ||
               (pcVar10 = puVar6 + 2, pbVar2 <= pcVar10 + -(int)pcVar4)) break;
            puVar6 = (undefined1 *)func_0x0c06683a(pcVar10,0x2c77f9e2);
          }
        }
      }
      pbRam200cd570 = pbVar5;
      func_0x0c070790(pcVar4);
    }
  }
  return;
}



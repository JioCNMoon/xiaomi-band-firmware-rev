// FUN_0c25cd3c @ 0xc25cd3c  (thumb)

void FUN_0c25cd3c(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  int unaff_r7;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uStack00000004;
  
  uStack00000004 = in_r3;
  FUN_0c06b0e8(3,0x2c68a649,0x2c6bf31a,0x2c6b42a5);
  FUN_0c06b0e8(4,0x2c6b21b2,0x2c6bf31a,0x2c6b433f);
  FUN_0c06b0e8(6,0x2c6b21d7,0x2c6bf31a,0x2c6b41fa);
  iVar6 = 0;
  pbVar3 = (byte *)0x2c6b4416;
  do {
    iVar5 = iVar6 * 0xc;
    *(uint *)(iVar5 + 0x200cd4f8) = (uint)*pbVar3;
    *(short *)(iVar5 + 0x200cd4fc) = (short)iVar6;
    iVar6 = iVar6 + 1;
    *(undefined2 *)(iVar5 + 0x200cd4fe) = 0;
    pbVar3 = pbVar3 + 1;
  } while (iVar6 != 10);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  func_0x0c4349c0(unaff_r7 + 0x14,0,0xfc);
  FUN_0c068350(unaff_r7 + 0x10,0x100,0x2c77db45,0x2c68a687);
  transform_pivot_x(unaff_r7 + 0x10);
  bg_grad_stop(3,&UNK_0c2fb9d9,0);
  pbVar3 = pbRam200cd570;
  if (pbRam200cd570 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    pcVar2 = (char *)FUN_0c42dac0(0x2c6b21e8,unaff_r7 + 0x10);
    if (pcVar2 != (char *)0x0) {
      iVar6 = FUN_0c06683a(pcVar2,0x2c77f9e2);
      uVar9 = *(uint *)(unaff_r7 + 0x10);
      bVar7 = 0;
      pcVar8 = pcVar2;
      while (((*pcVar8 != '\0' && (bVar7 = bVar7 + 1, iVar6 != 0)) &&
             (pcVar8 = (char *)(iVar6 + 2), (uint)((int)pcVar8 - (int)pcVar2) < uVar9))) {
        iVar6 = FUN_0c06683a(pcVar8,0x2c77f9e2);
      }
      if (1 < bVar7) {
        pbVar3 = (byte *)FUN_0c071170((uint)(byte)(bVar7 - 1) * 4 + 2);
        pbRam200cd570 = pbVar3;
        if (pbVar3 == (byte *)0x0) {
          FUN_0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c);
        }
        else {
          *pbVar3 = bVar7 - 1;
          pbVar1 = pbRam200cd570;
          puVar4 = (undefined1 *)FUN_0c06683a(pcVar2,0x2c77f9e2);
          iVar6 = 0;
          pcVar8 = pcVar2;
          while (pbVar3 = pbRam200cd570, *pcVar8 != '\0') {
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
            }
            FUN_0c27f2f8(pcVar8,iVar6,pbVar1);
            iVar6 = iVar6 + 1;
            pbVar3 = pbRam200cd570;
            if ((puVar4 == (undefined1 *)0x0) ||
               (pcVar8 = puVar4 + 2, uVar9 <= (uint)((int)pcVar8 - (int)pcVar2))) break;
            puVar4 = (undefined1 *)FUN_0c06683a(pcVar8,0x2c77f9e2);
          }
        }
      }
      pbRam200cd570 = pbVar3;
      FUN_0c070790(pcVar2);
    }
  }
  return;
}



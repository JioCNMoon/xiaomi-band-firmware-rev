/* jr @ 0xc092714 */

void jr(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar8;
  int unaff_r8;
  int unaff_r9;
  int iVar9;
  int *unaff_r11;
  
  iVar9 = *(int *)(unaff_r4 + 4);
  if (iVar9 <= *(int *)(unaff_r4 + 0xc)) {
    *(int *)(unaff_r7 + 0xc) = param_2 + param_3;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
    do {
      *(int *)(unaff_r7 + 0x50) = iVar9;
      *(int *)(unaff_r7 + 0x58) = iVar9;
      func_0x0c0ada78();
      iVar4 = func_0x0c08fae4(unaff_r7 + 0x3c);
      *(char *)(unaff_r7 + 0x78) = (char)iVar4;
      if (unaff_r9 == 1) {
        iVar6 = iVar9 - *(int *)(unaff_r7 + 0x20);
        iVar4 = iVar6 * 3;
        uVar3 = *(undefined1 *)(*unaff_r11 + iVar4 + 2);
        *(undefined2 *)(unaff_r7 + 0x71) = *(undefined2 *)(*unaff_r11 + iVar4);
        *(undefined1 *)(unaff_r7 + 0x73) = uVar3;
        bVar2 = *(byte *)(unaff_r11[1] + iVar6);
        bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x10) + 0x1c);
        *(byte *)(unaff_r7 + 0x70) = bVar2;
        if (bVar1 < 0xfd) {
          *(char *)(unaff_r7 + 0x70) =
               (char)((uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1) >> 8);
        }
code_r0x0c0925e0:
        func_0x0c085364(uVar8,unaff_r7 + 0x5c);
      }
      else {
        if ((unaff_r9 != 2) || (iVar6 = *(int *)(unaff_r7 + 0xc), iVar6 == 0))
        goto code_r0x0c0925e0;
        if (iVar4 == 2) {
          *(byte **)(unaff_r7 + 0x74) = unaff_r6;
          if (0 < unaff_r8) {
            iVar4 = *(int *)(unaff_r7 + 4);
            pbVar7 = (byte *)(iVar6 + -1);
            pbVar5 = unaff_r6;
            do {
              pbVar7 = pbVar7 + 1;
              if (*pbVar7 < 0xfd) {
                *pbVar5 = (byte)((uint)((int)(short)(ushort)*pbVar5 * (int)(short)(ushort)*pbVar7)
                                >> 8);
              }
              pbVar5 = pbVar5 + 1;
            } while (pbVar7 != (byte *)(iVar6 + iVar4));
          }
          goto code_r0x0c0925e0;
        }
        if (iVar4 == 1) {
          *(int *)(unaff_r7 + 0x74) = iVar6;
          *(undefined1 *)(unaff_r7 + 0x78) = 2;
          goto code_r0x0c0925e0;
        }
        if (iVar4 != 0) goto code_r0x0c0925e0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= *(int *)(unaff_r4 + 0xc));
  }
  func_0x0c0adb38();
  func_0x0c08fb44(*(undefined4 *)(unaff_r7 + 8));
  func_0x0c08fb44(unaff_r7 + 0x88);
  func_0x0c08fb44(unaff_r7 + 0xc0);
  if (unaff_r11 != (int *)0x0) {
    func_0x0c08dba0();
  }
  return;
}


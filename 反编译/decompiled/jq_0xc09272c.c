/* jq @ 0xc09272c */

void jq(uint param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *in_r12;
  
  pbVar5 = (byte *)(param_1 >> 0x1c);
  while( true ) {
    if (param_1 < 0xfd) {
      *pbVar5 = (byte)((uint)((int)(short)(ushort)*pbVar5 * (int)(short)param_1) >> 8);
    }
    pbVar5 = pbVar5 + 1;
    if (param_3 == in_r12) break;
code_r0x0c09272a:
    param_3 = param_3 + 1;
    param_1 = (uint)*param_3;
  }
  do {
    func_0x0c085364();
    do {
      unaff_r10 = unaff_r10 + 1;
      if (*(int *)(unaff_r4 + 0xc) < unaff_r10) {
        func_0x0c0adb38();
        func_0x0c08fb44(*(undefined4 *)(unaff_r7 + 8));
        func_0x0c08fb44(unaff_r7 + 0x88);
        func_0x0c08fb44(unaff_r7 + 0xc0);
        if (unaff_r11 != (int *)0x0) {
          func_0x0c08dba0();
        }
        return;
      }
      *(int *)(unaff_r7 + 0x50) = unaff_r10;
      *(int *)(unaff_r7 + 0x58) = unaff_r10;
      func_0x0c0ada78();
      iVar4 = func_0x0c08fae4(unaff_r7 + 0x3c);
      *(char *)(unaff_r7 + 0x78) = (char)iVar4;
      if (unaff_r9 == 1) {
        iVar6 = unaff_r10 - *(int *)(unaff_r7 + 0x20);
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
        break;
      }
      if ((unaff_r9 != 2) || (iVar6 = *(int *)(unaff_r7 + 0xc), iVar6 == 0)) break;
      if (iVar4 == 2) {
        *(byte **)(unaff_r7 + 0x74) = unaff_r6;
        if (0 < unaff_r5) {
          param_3 = (byte *)(iVar6 + -1);
          in_r12 = (byte *)(iVar6 + *(int *)(unaff_r7 + 4));
          pbVar5 = unaff_r6;
          goto code_r0x0c09272a;
        }
        break;
      }
      if (iVar4 == 1) {
        *(int *)(unaff_r7 + 0x74) = iVar6;
        *(undefined1 *)(unaff_r7 + 0x78) = 2;
        break;
      }
    } while (iVar4 == 0);
  } while( true );
}


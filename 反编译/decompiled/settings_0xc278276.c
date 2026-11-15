/* settings @ 0xc278276 */

int settings(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 in_r3;
  int *unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r11;
  bool bVar5;
  undefined8 uVar6;
  
code_r0x0c278276:
  unaff_r4 = (int *)*unaff_r4;
  unaff_r7[1] = in_r3;
  do {
    if (unaff_r4 == (int *)0x0) {
      *(char *)*unaff_r7 = (char)unaff_r7[1];
      return 0;
    }
    if ((int)(uint)*(ushort *)(unaff_r11 + 0x22) <= *unaff_r6) {
      *(undefined1 *)*unaff_r7 = 1;
      return 0;
    }
    cVar1 = *(char *)((int)unaff_r4 + 0x115);
    *(undefined1 *)((int)unaff_r7 + 0x17) = unaff_r9;
    if (cVar1 == '\0') {
      if (unaff_r4[0x46] != 0 || unaff_r4[0x47] != 0) {
        uVar6 = func_0x0c1316b8();
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        iVar4 = unaff_r4[0x47];
        bVar5 = (uint)uVar6 < (uint)unaff_r4[0x46];
        if ((int)((iVar2 - iVar4) - (uint)bVar5) < 0 !=
            (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar5))) break;
      }
      *(undefined1 *)((int)unaff_r4 + 0x115) = unaff_r8;
      iVar2 = func_0x0c2748fc();
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined1 *)func_0x0c139090(0x100);
      if (puVar3 == (undefined1 *)0x0) {
        return 0x1b;
      }
      func_0x0c25fa38(unaff_r4[4],0xed,*(byte *)(unaff_r11 + 0x24) ^ 1);
      func_0x0c25fa38(unaff_r4[4],0x2777,unaff_r4);
      func_0x0c25fa38(unaff_r4[4],0x4efb,uRam0c2782c4);
      func_0x0c25fa38(unaff_r4[4],0x2749,unaff_r4);
      func_0x0c25fa38(unaff_r4[4],0x2b,0);
      iVar2 = func_0x0c256f04(unaff_r7[3],unaff_r4[4]);
      if (iVar2 != 0) {
        iVar2 = 0x1b;
code_r0x0c278214:
        func_0x0c13904c(puVar3);
        return iVar2;
      }
      iVar2 = func_0x0c27517c();
      if (iVar2 != 0) goto code_r0x0c278214;
      *puVar3 = 0;
      func_0x0c25fa38(unaff_r4[4],0x271a,puVar3);
      iVar2 = *unaff_r6;
      unaff_r4[0x58] = (int)puVar3;
      *unaff_r6 = iVar2 + 1;
      puVar3 = (undefined1 *)unaff_r7[0x10];
      *(undefined1 *)((int)unaff_r4 + 0x115) = unaff_r8;
      *puVar3 = unaff_r8;
    }
    unaff_r4 = (int *)*unaff_r4;
  } while( true );
  in_r3 = 1;
  goto code_r0x0c278276;
}


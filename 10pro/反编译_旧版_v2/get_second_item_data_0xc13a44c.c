// get_second_item_data @ 0xc13a44c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c13a478: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13a4c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13a47c) */
/* WARNING: Removing unreachable block (ram,0x0c13a4c4) */
/* WARNING: Removing unreachable block (ram,0x0c13a4c6) */

undefined4 * get_second_item_data(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short *psVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar8;
  int unaff_r8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  
  iVar10 = 0xc13a45d;
  puVar1 = (undefined4 *)func_0x0c124180(0x2cb2ac9c,0x175,0);
  piVar7 = (int *)&stack0x00000268;
  piVar9 = (int *)&stack0xfffffff8;
  do {
    piVar9[-1] = iVar10;
    piVar9[-2] = (int)piVar9;
    bVar4 = *(char *)(puVar1 + 10) - 1;
    if (bVar4 < 0xfe) {
      *(byte *)(puVar1 + 10) = bVar4;
      if (bVar4 != 0) {
        return puVar1;
      }
      iVar10 = 0xc13a47d;
      puVar2 = puVar1;
    }
    else {
      iVar10 = 0xc13a48b;
      puVar2 = (undefined4 *)func_0x0c124180(0x2cb2ac9c,0x18a,0);
      piVar7 = piVar9 + 0x9a;
    }
    piVar9[-3] = iVar10;
    piVar9[-4] = (int)(piVar9 + -2);
    piVar9[-5] = (int)unaff_r5;
    piVar11 = piVar9 + -6;
    *piVar11 = (int)piVar7;
    uVar6 = (uint)*(byte *)(puVar2 + 10);
    if (uVar6 != 0) {
      func_0x0c124180(0x2cb2acc0,0x3c,0);
LAB_0c13a4f4:
      func_0x0c124180(0x2cb2acc0,0x44,uVar6);
LAB_0c13a4fe:
      iVar10 = 0xc13a509;
      uVar12 = func_0x0c124180(0x2cb2acc0,0x4e);
      psVar3 = (short *)((ulonglong)uVar12 >> 0x20);
      piVar9[-7] = iVar10;
      piVar9[-8] = unaff_r8;
      piVar9[-9] = (int)piVar11;
      piVar9[-10] = unaff_r6;
      piVar9[-0xb] = (int)unaff_r5;
      piVar9[-0xc] = (int)(piVar9 + 0xba);
      if (*psVar3 == 1) {
        if (uVar6 < 4) {
          return (undefined4 *)0xffffffea;
        }
        iVar8 = *(int *)((int)uVar12 + 4);
        func_0x0c141b40();
        iVar10 = format_time(iVar8,psVar3);
        if (iVar10 == 0) {
          func_0x0c141b50();
          *(undefined4 *)(iVar8 + 0xdc) = 0xffffffff;
          if ((char)psVar3[1] == '\0') {
            iVar10 = 3;
            uVar5 = 2;
          }
          else {
            iVar10 = 2;
            uVar5 = 1;
          }
          *(undefined1 *)(iVar8 + 0x2a) = uVar5;
          func_0x0c130ab8(iVar8 + 0x70,iVar10 + (int)psVar3,0x6c);
          *(undefined1 *)(iVar8 + 0x2b) = 1;
          return (undefined4 *)0x0;
        }
      }
      else {
        func_0x0c124180(0x2cb2ace8,0x3a,0);
      }
      func_0x0c141b50();
      return (undefined4 *)0xffffff9e;
    }
    func_0x0c141b40();
    unaff_r5 = puVar2;
    if (*(char *)((int)puVar2 + 0x2b) == '\x03') goto LAB_0c13a4f4;
    if (*(char *)((int)puVar2 + 0x2b) != '\x02') goto LAB_0c13a4dc;
    if (*(char *)((int)puVar2 + 0x29) != '\x01') goto LAB_0c13a4fe;
    puVar1 = (undefined4 *)puVar2[0x60];
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined1 *)(puVar2 + 0x5f) = 0;
LAB_0c13a4dc:
      list_data_click_cb(puVar2);
      func_0x0c141b50();
      return (undefined4 *)0x0;
    }
    piVar7 = (int *)*puVar1;
    puVar1 = puVar1 + -0x5f;
    iVar10 = 0xc13a4c5;
    piVar9 = piVar11;
  } while( true );
}



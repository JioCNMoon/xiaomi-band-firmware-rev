// list_data_click_cb @ 0xc13a2b0  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c13a478: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13a4c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13a47c) */
/* WARNING: Removing unreachable block (ram,0x0c13a4c4) */
/* WARNING: Removing unreachable block (ram,0x0c13a4c6) */

undefined1 ** list_data_click_cb(undefined1 **param_1)

{
  undefined1 **ppuVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  short *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 ***pppuVar10;
  undefined1 **ppuVar11;
  int iVar12;
  undefined1 ***pppuVar13;
  undefined4 uVar14;
  undefined1 **ppuVar15;
  undefined1 ***pppuVar16;
  undefined8 uVar17;
  undefined1 **ppuStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  if (param_1 != (undefined1 **)0x0) {
    puVar8 = (undefined4 *)*param_1;
    puVar5 = (undefined4 *)param_1[1];
    puVar2 = puVar8;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar8;
      puVar2 = puRam200f4db8;
    }
    puRam200f4db8 = puVar2;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar5;
      puVar5 = puRam200f4dbc;
    }
    puRam200f4dbc = puVar5;
    *param_1 = (undefined1 *)0x0;
    param_1[1] = (undefined1 *)0x0;
    if (param_1[0x39] != (undefined1 *)0x0) {
      *(undefined4 *)(param_1[0x39] + 0xe4) = 0;
      param_1[0x39] = (undefined1 *)0x0;
    }
    if (param_1[0x10] != (undefined1 *)0x0) {
      func_0x0c10ec54(param_1 + 0xc);
      param_1[0x10] = (undefined1 *)0x0;
    }
    if (param_1[0x18] != (undefined1 *)0x0) {
      func_0x0c10ec54(param_1 + 0x14);
      param_1[0x18] = (undefined1 *)0x0;
    }
    func_0x0c13a750(param_1);
    func_0x0c14690c(param_1 + 0x42);
    func_0x0c1268fc(param_1 + 0x3a);
    func_0x0c1268fc(param_1 + 0x3e);
    ppuVar1 = (undefined1 **)ssh(param_1);
    return ppuVar1;
  }
  func_0x0c124180(0x2cb2ac9c,0x129);
  puStack_28 = &stack0x00000260;
  uStack_24 = 0xfdc0f7ab;
  puVar2 = (undefined4 *)screen_init(0x188);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined1 **)0xfffffff4;
  }
  *(undefined2 *)(puVar2 + 0x38) = 0x400;
  *(undefined1 *)(puVar2 + 10) = 1;
  func_0x0c12a25c(puVar2 + 0x42,0);
  func_0x0c1268d8(puVar2 + 0x3a);
  func_0x0c1268d8(puVar2 + 0x3e);
  puVar5 = puRam200f4db8;
  *puVar2 = 0;
  puVar2[1] = puRam200f4dbc;
  puVar8 = puVar2;
  if (puVar5 != (undefined4 *)0x0) {
    *puRam200f4dbc = puVar2;
    puVar8 = puRam200f4db8;
  }
  puRam200f4db8 = puVar8;
  puRam200f4dbc = puVar2;
  puVar2[0x39] = extraout_r1;
  *(undefined2 *)((int)puVar2 + 0x29) = 0x101;
  *(undefined1 *)((int)puVar2 + 0x2b) = 4;
  *(undefined4 **)(extraout_r1 + 0xe4) = puVar2;
  func_0x0c130ab8(puVar2 + 0x1c,0x7f,0x6c);
  puVar2[0x37] = *(undefined4 *)(extraout_r1 + 0xdc);
  ppuVar1 = (undefined1 **)func_0x0c13a5b4(puVar2,uRam000000ef,*(undefined2 *)(extraout_r1 + 0xe0));
  if (-1 < (int)ppuVar1) {
    ppuVar1 = (undefined1 **)func_0x0c13aad0(puVar2,0);
    if (-1 < (int)ppuVar1) {
      if (puVar2[0x18] == 0) {
        func_0x0c124180(0x2cb2ac9c,0xfa);
LAB_0c13a428:
        uVar14 = 0xc13a433;
        func_0x0c124180(0x2cb2ac9c,0x10b);
        if (cRam00000037 != -1) {
          cRam00000037 = cRam00000037 + '\x01';
          return (undefined1 **)0xf;
        }
        ppuVar15 = (undefined1 **)0xc13a45d;
        ppuStack_30 = &puStack_28;
        uStack_2c = uVar14;
        ppuVar1 = (undefined1 **)func_0x0c124180(0x2cb2ac9c,0x175,0);
        pppuVar10 = (undefined1 ***)&stack0x00000240;
        ppuVar11 = (undefined1 **)0xf40368bb;
        pppuVar13 = &ppuStack_30;
        do {
          pppuVar13[-1] = ppuVar15;
          pppuVar13[-2] = (undefined1 **)pppuVar13;
          bVar6 = *(char *)(ppuVar1 + 10) - 1;
          if (bVar6 < 0xfe) {
            *(byte *)(ppuVar1 + 10) = bVar6;
            if (bVar6 != 0) {
              return ppuVar1;
            }
            ppuVar15 = (undefined1 **)0xc13a47d;
          }
          else {
            ppuVar15 = (undefined1 **)0xc13a48b;
            ppuVar1 = (undefined1 **)func_0x0c124180(0x2cb2ac9c,0x18a,0);
            pppuVar10 = pppuVar13 + 0x9a;
          }
          pppuVar13[-3] = ppuVar15;
          pppuVar13[-4] = (undefined1 **)(pppuVar13 + -2);
          pppuVar13[-5] = ppuVar11;
          pppuVar16 = pppuVar13 + -6;
          *pppuVar16 = (undefined1 **)pppuVar10;
          uVar9 = (uint)*(byte *)(ppuVar1 + 10);
          if (uVar9 != 0) {
            func_0x0c124180(0x2cb2acc0,0x3c,0);
LAB_0c13a4f4:
            func_0x0c124180(0x2cb2acc0,0x44,uVar9);
LAB_0c13a4fe:
            ppuVar1 = (undefined1 **)0xc13a509;
            uVar17 = func_0x0c124180(0x2cb2acc0,0x4e);
            psVar4 = (short *)((ulonglong)uVar17 >> 0x20);
            pppuVar13[-7] = ppuVar1;
            pppuVar13[-8] = (undefined1 **)0xf;
            pppuVar13[-9] = (undefined1 **)pppuVar16;
            pppuVar13[-10] = param_1;
            pppuVar13[-0xb] = ppuVar11;
            pppuVar13[-0xc] = (undefined1 **)(pppuVar13 + 0xba);
            if (*psVar4 == 1) {
              if (uVar9 < 4) {
                return (undefined1 **)0xffffffea;
              }
              iVar12 = *(int *)((int)uVar17 + 4);
              func_0x0c141b40();
              iVar3 = format_time(iVar12,psVar4);
              if (iVar3 == 0) {
                func_0x0c141b50();
                *(undefined4 *)(iVar12 + 0xdc) = 0xffffffff;
                if ((char)psVar4[1] == '\0') {
                  iVar3 = 3;
                  uVar7 = 2;
                }
                else {
                  iVar3 = 2;
                  uVar7 = 1;
                }
                *(undefined1 *)(iVar12 + 0x2a) = uVar7;
                func_0x0c130ab8(iVar12 + 0x70,iVar3 + (int)psVar4,0x6c);
                *(undefined1 *)(iVar12 + 0x2b) = 1;
                return (undefined1 **)0x0;
              }
            }
            else {
              func_0x0c124180(0x2cb2ace8,0x3a,0);
            }
            func_0x0c141b50();
            return (undefined1 **)0xffffff9e;
          }
          func_0x0c141b40();
          ppuVar11 = ppuVar1;
          if (*(char *)((int)ppuVar1 + 0x2b) == '\x03') goto LAB_0c13a4f4;
          if (*(char *)((int)ppuVar1 + 0x2b) != '\x02') goto LAB_0c13a4dc;
          if (*(char *)((int)ppuVar1 + 0x29) != '\x01') goto LAB_0c13a4fe;
          puVar2 = (undefined4 *)ppuVar1[0x60];
          if (puVar2 == (undefined4 *)0x0) {
            *(undefined1 *)(ppuVar1 + 0x5f) = 0;
LAB_0c13a4dc:
            list_data_click_cb(ppuVar1);
            func_0x0c141b50();
            return (undefined1 **)0x0;
          }
          pppuVar10 = (undefined1 ***)*puVar2;
          ppuVar1 = (undefined1 **)(puVar2 + -0x5f);
          ppuVar15 = (undefined1 **)0xc13a4c5;
          pppuVar13 = pppuVar16;
        } while( true );
      }
      ppuVar1 = (undefined1 **)func_0x0c13aa0c(puVar2,0);
      if (-1 < (int)ppuVar1) {
        if (puVar2[0x10] != 0) {
          *param_1 = (undefined1 *)puVar2;
          return (undefined1 **)0x0;
        }
        goto LAB_0c13a428;
      }
    }
    func_0x0c13a750(puVar2);
  }
  list_data_click_cb(puVar2);
  return ppuVar1;
}



// widget_12_draw_latest @ 0xc18bd60  (thumb)

void widget_12_draw_latest(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_2 + 4);
  if (*param_2 != '\x03') {
    return;
  }
  iVar7 = param_1[0x1c];
  bVar2 = param_2[8];
  cVar1 = param_2[1];
  if (iVar7 == 0) {
    uVar5 = 0xfffffffe;
    goto LAB_0c18bda0;
  }
  if (cVar1 == '\x05') {
    func_0x0c06b0e8(4,0x2c671fdf,0x2c671465,uVar10);
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar5 = 0xfffffffd;
    goto LAB_0c18bda0;
  }
  if (99 < bVar2 - 1) {
    uVar5 = 0xfffffffc;
    goto LAB_0c18bda0;
  }
  if ((cVar1 == '\0') || (*(int *)(iVar7 + 0xc) == 0)) {
    func_0x0c06b0e8(4,0x2c671ff2,0x2c671465,uVar10);
    (**(code **)(*param_1 + 0x3c))(param_1,param_1 + 0x12);
    uVar4 = 1;
    *(uint *)(iVar7 + 0xc) = uVar10;
LAB_0c18bdde:
    *(undefined1 *)(param_1 + 0x20) = uVar4;
  }
  else if (cVar1 == '\x03') {
    func_0x0c06b0e8(4,0x2c672005,0x2c671465,uVar10);
    uVar6 = *(int *)(iVar7 + 0xc) + 600;
    if (uVar10 <= uVar6) {
      uVar6 = uVar10;
    }
    *(uint *)(iVar7 + 0x10) = uVar6;
    uVar4 = 0;
    goto LAB_0c18bdde;
  }
  uVar6 = *(uint *)(iVar7 + 0xc);
  if (uVar10 < uVar6) {
    func_0x0c06b0e8(3,0x2c672016,0x2c671465,uVar10,uVar6);
    uVar5 = 0xfffffffb;
  }
  else {
    uVar3 = (uVar10 - uVar6) / 0x3c;
    if (uVar10 - uVar6 < 600) {
      iVar7 = iVar7 + (uVar3 * 4 + (uint)(bVar2 >> 5)) * 4;
      *(uint *)(iVar7 + 0x24) = 1 << (bVar2 & 0x1f) | *(uint *)(iVar7 + 0x24);
      if (cVar1 != '\x03') {
        return;
      }
      iVar7 = param_1[0x1c];
      uVar5 = func_0x0c441034();
      *(undefined4 *)(iVar7 + 8) = uVar5;
      create_bottom_item(param_1,param_1 + 0x12);
      iVar7 = param_1[0x1c];
      if (iVar7 == 0) {
        return;
      }
      func_0x0c06b0e8(6,0x2c67205c,0x2c671465,*(undefined4 *)(iVar7 + 0xc),
                      *(undefined4 *)(iVar7 + 0x10));
      iVar8 = 0;
      do {
        iVar9 = 0;
        do {
          uVar10 = 0;
          do {
            if ((uVar10 + iVar9 * 0x20 < 0x65) &&
               ((*(uint *)(iVar7 + (iVar8 * 4 + iVar9 + 8) * 4 + 4) & 1 << (uVar10 & 0xff)) != 0)) {
              add_worldclock_clock_cb
                        (param_1,*(int *)(iVar7 + 0xc) + iVar8 * 0x3c,
                         (iVar9 * 0x20 & 0xffU) + uVar10 & 0xff,
                         *(char *)((int)param_1 + 0xd) == '\x02',0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != 0x20);
          iVar9 = iVar9 + 1;
        } while (iVar9 != 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 10);
      return;
    }
    func_0x0c06b0e8(3,0x2c672034,0x2c671465,uVar6,uVar10,uVar3);
    uVar5 = 0xfffffffa;
  }
LAB_0c18bda0:
  func_0x0c06b0e8(3,0x2c67204c,0x2c671465,uVar5);
  return;
}



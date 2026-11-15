// set_tray_text @ 0xc12c690  (thumb)

undefined4 set_tray_text(byte *param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  byte abStack_2c [8];
  
  *param_3 = 0;
  *param_4 = 0;
  if (param_2 == 0) {
    param_2 = func_0x0c434888();
  }
  if ((param_2 < 0x40000000) &&
     (puVar2 = (undefined1 *)(*pcRam200a19d0)((param_2 << 2) / 3 + 4), puVar8 = puVar2,
     puVar2 != (undefined1 *)0x0)) {
    while (param_2 != 0) {
      iVar7 = 0;
      iVar9 = 0;
      pbVar6 = abStack_2c;
      do {
        if (param_2 == 0) {
          bVar4 = 0;
        }
        else {
          bVar4 = *param_1;
          iVar9 = iVar9 + 1;
          param_2 = param_2 - 1;
          param_1 = param_1 + 1;
        }
        iVar7 = iVar7 + 1;
        *pbVar6 = bVar4;
        pbVar6 = pbVar6 + 1;
      } while (iVar7 != 3);
      uVar5 = (abStack_2c[1] & 0xf) << 2 | (uint)(abStack_2c[2] >> 6);
      if (iVar9 == 1) {
        uVar5 = 0x2c6566f9;
        uVar3 = 0x2c6566f9;
        uVar1 = 0x2c65597d;
      }
      else if (iVar9 == 2) {
        uVar5 = (uint)*(byte *)(uVar5 + 0x2c6566b9);
        uVar3 = 0x2c6566f9;
        uVar1 = 0x2c655695;
      }
      else {
        uVar3 = (uint)*(byte *)((abStack_2c[2] & 0x3f) + 0x2c6566b9);
        uVar5 = (uint)*(byte *)(uVar5 + 0x2c6566b9);
        uVar1 = 0x2c640eea;
      }
      iVar7 = func_0x0c13665c(puVar8,5,uVar1,*(undefined1 *)((abStack_2c[0] >> 2) + 0x2c6566b9),
                              *(undefined1 *)
                               (((abStack_2c[0] & 3) << 4 | (uint)(abStack_2c[1] >> 4)) + 0x2c6566b9
                               ),uVar5,uVar3);
      puVar8 = puVar8 + iVar7;
    }
    *puVar8 = 0;
    *param_3 = puVar2;
    *param_4 = (int)puVar8 - (int)puVar2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x1b;
  }
  return uVar1;
}



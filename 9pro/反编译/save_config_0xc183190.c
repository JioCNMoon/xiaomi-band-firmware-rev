// save_config @ 0xc183190  (thumb)

undefined4
save_config(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  puVar2 = (undefined4 *)FUN_0c17fe9a(param_1 + 0x28,param_3,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)click_app_widget_item_cb(puVar2 + 0x20,&uStack_24);
    iVar5 = *piVar3;
    *piVar3 = iVar5 + -1;
    if ((param_5 != '\0') || (iVar5 + -1 < 1)) {
      puVar4 = (undefined4 *)func_0x0c187530(puVar2 + 0x20,&uStack_24);
      if (puVar2 + 0x21 == puVar4) {
        uVar9 = 0;
      }
      else {
        puVar1 = (undefined4 *)puVar4[1];
        puVar7 = puVar4;
        if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
          do {
            puVar6 = (undefined4 *)puVar7[2];
            bVar10 = puVar7 != (undefined4 *)*puVar6;
            puVar7 = puVar6;
          } while (bVar10);
        }
        else {
          do {
            puVar6 = puVar1;
            puVar1 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
        if (puVar4 == (undefined4 *)puVar2[0x20]) {
          puVar2[0x20] = puVar6;
        }
        puVar2[0x22] = puVar2[0x22] + -1;
        func_0x0c18761a(puVar2[0x21],puVar4);
        func_0x0c4908d4(puVar4,0x1c);
        uVar9 = 1;
      }
      uVar8 = 0xffffffff;
      puVar4 = (undefined4 *)puVar2[0x20];
      while (puVar4 != puVar2 + 0x21) {
        if ((uint)puVar4[6] <= uVar8) {
          uVar8 = puVar4[6];
        }
        puVar1 = (undefined4 *)puVar4[1];
        puVar7 = puVar4;
        if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
          do {
            puVar4 = (undefined4 *)puVar7[2];
            bVar10 = puVar7 != (undefined4 *)*puVar4;
            puVar7 = puVar4;
          } while (bVar10);
        }
        else {
          do {
            puVar4 = puVar1;
            puVar1 = (undefined4 *)*puVar4;
          } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
        }
      }
      if (uVar8 == 0xffffffff) {
        return uVar9;
      }
      if (uVar8 <= (uint)puVar2[4]) {
        return uVar9;
      }
      func_0x0c06b0e8(6,0x2c6676c2,0x2c667670,*(undefined4 *)*param_3,*piVar3,puVar2[4],uVar8);
      puVar2[4] = uVar8;
      func_0x0c2fe1b4(*puVar2,0xa82,uVar8);
      return uVar9;
    }
  }
  return 0;
}



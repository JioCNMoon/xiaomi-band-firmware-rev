// FUN_0c787cd8 @ 0xc787cd8  (thumb)

undefined4 FUN_0c787cd8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool bVar8;
  
  if (*param_1 == 0) {
    return 0x36b2;
  }
  iVar3 = FUN_0c789464();
  if (iVar3 == 0) {
    return 0x36b3;
  }
  FUN_0c21ce44(iVar3 + 0x1810);
  puVar5 = *(undefined4 **)(iVar3 + 0x1800);
  if (puVar5 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar5;
    iVar4 = puVar5[1];
    puVar1 = puVar5;
    puVar2 = puVar6;
    while (iVar4 != *param_1) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c787d60;
      iVar4 = puVar2[1];
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    }
    if (puVar5 != puVar1) {
      do {
        if (puVar6 == puVar1) {
          if (*(int *)(iVar3 + 0x1800) != 0) {
            bVar8 = puVar1 == *(undefined4 **)(iVar3 + 0x1804);
            if (bVar8) {
              uVar7 = 0;
            }
            else {
              uVar7 = *puVar1;
            }
            if (bVar8) {
              *(undefined4 **)(iVar3 + 0x1804) = puVar5;
            }
            *puVar5 = uVar7;
            *puVar1 = 0;
            puVar6 = (undefined4 *)*puVar5;
            goto joined_r0x0c787d5a;
          }
        }
        else {
joined_r0x0c787d5a:
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c787d5c;
        }
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      } while( true );
    }
    *(undefined4 **)(iVar3 + 0x1800) = puVar2;
    if (*(undefined4 **)(iVar3 + 0x1804) == puVar1) {
      *(undefined4 *)(iVar3 + 0x1804) = 0;
    }
LAB_0c787d5c:
    aod_alarm_cb();
  }
LAB_0c787d60:
  font_manager_check_font_file(iVar3 + 0x1810);
  return 0;
}



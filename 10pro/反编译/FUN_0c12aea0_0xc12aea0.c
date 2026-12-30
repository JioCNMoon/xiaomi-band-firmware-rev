// FUN_0c12aea0 @ 0xc12aea0  (thumb)

undefined4 FUN_0c12aea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar7 = 0x16;
LAB_0c12afc0:
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar4 = 0xffffffff;
    *puVar1 = uVar7;
  }
  else {
    uVar6 = *(ushort *)(param_1 + 0x1f) & 2;
    if ((*(ushort *)(param_1 + 0x1f) & 2) == 0) {
      puVar1 = (undefined4 *)FUN_0c12bc8c(uVar6);
      if (((param_1 != puVar1) && (puVar1 = (undefined4 *)FUN_0c12bc8c(1), param_1 != puVar1)) &&
         (puVar1 = (undefined4 *)FUN_0c12bc8c(2), param_1 != puVar1)) {
        uVar7 = 0x16;
LAB_0c12aeda:
        iVar2 = Invalid();
        lv_cache_entry_dec_ref();
        puVar1 = *(undefined4 **)(iVar2 + 0x19c);
        if (puVar1 != (undefined4 *)0x0) {
          if (puVar1 != param_1) {
            puVar5 = (undefined4 *)*puVar1;
            do {
              if (puVar5 == param_1) {
                if (*(int *)(iVar2 + 0x19c) != 0) {
                  bVar8 = param_1 == *(undefined4 **)(iVar2 + 0x1a0);
                  if (bVar8) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *param_1;
                  }
                  if (bVar8) {
                    *(undefined4 **)(iVar2 + 0x1a0) = puVar1;
                  }
                  *puVar1 = uVar4;
                  *param_1 = 0;
                  puVar5 = (undefined4 *)*puVar1;
                  goto joined_r0x0c12af20;
                }
              }
              else {
joined_r0x0c12af20:
                if (puVar5 == (undefined4 *)0x0) goto LAB_0c12af3c;
              }
              puVar1 = puVar5;
              puVar5 = (undefined4 *)*puVar5;
            } while( true );
          }
          *(undefined4 *)(iVar2 + 0x19c) = *param_1;
          if (*(undefined4 **)(iVar2 + 0x1a0) == param_1) {
            *(undefined4 *)(iVar2 + 0x1a0) = 0;
          }
          else {
            *param_1 = 0;
          }
        }
LAB_0c12af3c:
        FUN_0c12697c(iVar2);
        if ((code *)param_1[9] == (code *)0x0) {
          uVar3 = FUN_0c0f9e48(param_1[10]);
        }
        else {
          uVar3 = (*(code *)param_1[9])();
        }
        if (uVar6 == 0) {
          puVar1 = (undefined4 *)FUN_0c1245bc();
          uVar7 = *puVar1;
          uVar6 = uVar3;
        }
        FUN_0c126a00(param_1 + 1);
        if ((param_1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x7e) << 0x1c))) {
          aod_alarm_cb();
        }
        aod_alarm_cb(param_1);
        goto joined_r0x0c12af9e;
      }
    }
    else {
      uVar6 = FUN_0c12b784();
      puVar1 = (undefined4 *)FUN_0c1245bc();
      uVar7 = *puVar1;
      puVar1 = (undefined4 *)FUN_0c12bc8c(0);
      if (((param_1 != puVar1) && (puVar1 = (undefined4 *)FUN_0c12bc8c(1), param_1 != puVar1)) &&
         (puVar1 = (undefined4 *)FUN_0c12bc8c(2), param_1 != puVar1)) goto LAB_0c12aeda;
joined_r0x0c12af9e:
      if (uVar6 != 0) goto LAB_0c12afc0;
    }
    uVar4 = 0;
  }
  return uVar4;
}



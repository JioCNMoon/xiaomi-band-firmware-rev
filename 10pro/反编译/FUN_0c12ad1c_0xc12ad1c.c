// FUN_0c12ad1c @ 0xc12ad1c  (thumb)

undefined4 * FUN_0c12ad1c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = Invalid();
  iVar2 = FUN_0c12ac3c(param_2);
  if (-1 < iVar2) {
    if (param_1 < 3) {
      puVar6 = (undefined4 *)(iVar1 + param_1 * 0x84 + 0x10);
LAB_0c12ad48:
      puVar5 = puVar6 + 0xf;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[10] = param_1;
      puVar6[0xb] = puVar5;
      puVar6[0xd] = puVar5;
      puVar6[0xe] = puVar5;
      *(short *)(puVar6 + 0x1f) = (short)iVar2;
      puVar6[0xc] = puVar6 + 0x1f;
      puVar6[6] = 0;
      *(undefined1 *)((int)puVar6 + 0x7e) = 0xc;
      puVar6[9] = 0;
      return puVar6;
    }
    puVar6 = (undefined4 *)screen_init(0x84);
    if (puVar6 == (undefined4 *)0x0) {
      iVar3 = 0xc;
    }
    else {
      iVar3 = lv_cache_entry_dec_ref(iVar1);
      if (-1 < iVar3) {
        *puVar6 = 0;
        if (*(int *)(iVar1 + 0x19c) == 0) {
          *(undefined4 **)(iVar1 + 0x19c) = puVar6;
        }
        else {
          **(undefined4 **)(iVar1 + 0x1a0) = puVar6;
        }
        *(undefined4 **)(iVar1 + 0x1a0) = puVar6;
        FUN_0c12697c(iVar1);
        FUN_0c1269d8(puVar6 + 1);
        goto LAB_0c12ad48;
      }
      aod_alarm_cb(puVar6);
      iVar3 = -iVar3;
    }
    piVar4 = (int *)FUN_0c1245bc();
    *piVar4 = iVar3;
  }
  return (undefined4 *)0x0;
}



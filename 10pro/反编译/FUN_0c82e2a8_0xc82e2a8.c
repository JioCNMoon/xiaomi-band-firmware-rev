// FUN_0c82e2a8 @ 0xc82e2a8  (thumb)

int FUN_0c82e2a8(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_148 [296];
  
  puVar1 = (undefined1 *)FUN_0c1306b4();
  puVar4 = puVar1;
LAB_0c82e2c2:
  do {
    puVar2 = (undefined1 *)FUN_0c130bb0(puVar4,0x2f);
    while( true ) {
      if (puVar2 == (undefined1 *)0x0) {
        iVar3 = FUN_0c851c0c(puVar1);
        if (iVar3 == 0) {
          iVar3 = FUN_0c222d10(0,auStack_148,puVar1,param_2,0);
          FUN_0c221d24(auStack_148);
        }
        else {
          iVar3 = 0;
        }
        goto LAB_0c82e31e;
      }
      if (puVar2 == puVar4) {
        puVar4 = puVar4 + 1;
        goto LAB_0c82e2c2;
      }
      *puVar2 = 0;
      iVar3 = FUN_0c851c0c(puVar1);
      if (iVar3 == 0) break;
      puVar4 = puVar2 + 1;
      *puVar2 = 0x2f;
      puVar2 = (undefined1 *)FUN_0c130bb0(puVar4,0x2f);
    }
    iVar3 = FUN_0c222d10(0,auStack_148,puVar1,param_2,0);
    FUN_0c221d24(auStack_148);
    *puVar2 = 0x2f;
    if (iVar3 != 0) {
LAB_0c82e31e:
      aod_alarm_cb(puVar1);
      return iVar3;
    }
    puVar4 = puVar2 + 1;
  } while( true );
}



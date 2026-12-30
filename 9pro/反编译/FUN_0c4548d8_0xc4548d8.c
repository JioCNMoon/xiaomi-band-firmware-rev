// FUN_0c4548d8 @ 0xc4548d8  (thumb)

uint FUN_0c4548d8(code *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_1a4;
  byte abStack_1a3 [391];
  
  uVar1 = bt_event_update_miwear_app_event();
  uVar4 = uVar1;
  if (-1 < (int)uVar1) {
    iVar2 = FUN_0c2f0878(uVar1,0x2c65c4ad,1,0);
    if (-1 < iVar2) {
      while (iVar2 = FUN_0c417cd8(uVar1,&bStack_1a4,0,2), -1 < iVar2) {
        uVar5 = (uint)bStack_1a4;
        uVar6 = (uint)abStack_1a3[0];
        uVar4 = (uint)(bStack_1a4 | abStack_1a3[0]);
        if (uVar4 == 0) goto LAB_0c454900;
        if (uVar5 < 0x80) {
          uVar4 = FUN_0c417cd8(uVar1,&bStack_1a4,2,uVar5 + uVar6 + 2);
          if ((int)uVar4 < 0) goto LAB_0c454900;
          if (abStack_1a3[uVar5] == 0) {
            if ((abStack_1a3 + 1)[uVar6 + uVar5 + -1] == 0) {
              (*param_1)(abStack_1a3 + 1);
            }
          }
        }
      }
    }
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    uVar4 = -*piVar3;
LAB_0c454900:
    FUN_0c2fdba4(uVar1);
  }
  return uVar4;
}



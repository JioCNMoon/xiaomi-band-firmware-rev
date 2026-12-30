// FUN_0c3cf888 @ 0xc3cf888  (thumb)

void FUN_0c3cf888(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c3002bc(0x2c6edf7e,0x441);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c7505d9,0x2c6edf39,0x2c750748,uVar3);
    return;
  }
  uStack_18 = 0;
  iStack_14 = 0;
  iVar4 = FUN_0c03cabc(iVar1,&uStack_18,8);
  if (iVar4 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c750614,0x2c6edf39,0x2c750748,uVar3);
    FUN_0c083370(iVar1);
    return;
  }
  FUN_0c083370(iVar1);
  iVar1 = iStack_14;
  if ((uStack_18 & 0xffff) == 1) {
    switch(*(undefined1 *)(iStack_14 + 8)) {
    case 0x41:
      pcVar6 = *(code **)(iStack_14 + 0x49c);
      break;
    case 0x42:
    case 0x47:
      pcVar6 = *(code **)(iStack_14 + 0x1c);
      break;
    default:
      iVar4 = FUN_0c3c653c(*(undefined4 *)(iStack_14 + 4));
      if ((((iVar4 != -1) && (pcVar6 = *(code **)(iVar4 * 0x30 + 0x200d29fc), pcVar6 != (code *)0x0)
           ) && ((*pcVar6)(iVar1), *(char *)(iVar1 + 8) == 'P')) && (*(int *)(iVar1 + 0x10) != 0)) {
        FUN_0c070790();
      }
      goto LAB_0c3cf926;
    case 0x4f:
      pcVar6 = *(code **)(iStack_14 + 0xdc);
      break;
    case 0x51:
    case 0x52:
    case 0x53:
      pcVar6 = *(code **)(iStack_14 + 0x14);
      break;
    case 0x54:
    case 0x57:
    case 0x58:
      pcVar6 = *(code **)(iStack_14 + 0x18);
    }
    (*pcVar6)(iStack_14);
  }
  else {
    piVar5 = (int *)FUN_0c07110c(1,0x40);
    if (piVar5 != (int *)0x0) {
      *piVar5 = iStack_14;
      if ((short)uStack_18 == 0) {
        FUN_0c099838(uRam200d2d90,piVar5,&UNK_0c4471ed,&UNK_0c447241);
        return;
      }
      FUN_0c06b0e8(3,0x2c75067c,0x2c6edf39,0x2c750748);
      return;
    }
    FUN_0c06b0e8(3,0x2c75064f,0x2c6edf39,0x2c750748);
  }
LAB_0c3cf926:
  FUN_0c070790(iStack_14);
  return;
}



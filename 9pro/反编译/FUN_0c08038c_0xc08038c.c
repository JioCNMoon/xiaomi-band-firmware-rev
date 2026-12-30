// FUN_0c08038c @ 0xc08038c  (thumb)

int FUN_0c08038c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  code *pcVar8;
  
  bVar1 = false;
  while (iVar2 = FUN_0c06e7d6(param_2,param_3,0x2c65c2d9), iVar2 != -1) {
    if (iVar2 == 0x70) {
      bVar1 = true;
    }
  }
  iVar3 = FUN_0c06f508();
  iVar2 = -1;
  if (*(int *)(iVar3 + 8) < param_2) {
    iVar3 = FUN_0c06f508();
    puVar4 = (undefined1 *)FUN_0c07c894(param_1,*(undefined4 *)(param_3 + *(int *)(iVar3 + 8) * 4));
    if (puVar4 != (undefined1 *)0x0) {
      puVar5 = (undefined1 *)0x2c62996e;
      if (bVar1) {
        puVar5 = puVar4;
      }
      while( true ) {
        puVar5 = (undefined1 *)FUN_0c0667a4(puVar5,0x2f);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        iVar2 = FUN_0c2fe248(puVar4,0x1ff);
        if ((iVar2 < 0) &&
           ((piVar6 = (int *)nfc_app_bridge_sem_timedwait(), *piVar6 != 0x11 || (!bVar1)))) break;
        if (puVar5 == (undefined1 *)0x0) goto LAB_0c080426;
        *puVar5 = 0x2f;
        puVar5 = puVar5 + 1;
      }
      pcVar8 = *(code **)(param_1 + 0x14);
      puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (*pcVar8)(param_1,0x2c5ea2c5,puVar4,0x2c5e8cd6,*puVar7);
LAB_0c080426:
      FUN_0c07bbb2(puVar4);
    }
  }
  return iVar2;
}



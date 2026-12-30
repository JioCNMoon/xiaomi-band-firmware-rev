// FUN_0c1b3f88 @ 0xc1b3f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b3f88(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_3c;
  
  iVar5 = *param_1;
  uVar3 = _FUN_0c1b404c;
  if (iVar5 == 0) {
LAB_0c1b3f9e:
    FUN_0c06b0e8(3,uVar3,0x2c678615);
    return;
  }
  switch((char)param_1[1]) {
  case '\0':
    iVar1 = *(int *)(iVar5 + 0x24);
    puVar6 = (undefined4 *)(iVar5 + 0x24);
    break;
  case '\x01':
    iVar1 = *(int *)(iVar5 + 0x28);
    puVar6 = (undefined4 *)(iVar5 + 0x28);
    break;
  case '\x02':
    iVar1 = *(int *)(iVar5 + 0x2c);
    puVar6 = (undefined4 *)(iVar5 + 0x2c);
    break;
  case '\x03':
    iVar1 = *(int *)(iVar5 + 0x30);
    puVar6 = (undefined4 *)(iVar5 + 0x30);
    break;
  default:
    uVar3 = 0x2c67b445;
    goto LAB_0c1b3f9e;
  }
  if ((-1 < iVar1) && (iVar1 = FUN_0c2fdba4(), iVar1 < 0)) {
    puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,_FUN_0c1b4050,0x2c678615,*puVar6,iVar5);
    return;
  }
  iVar5 = FUN_0c2fc0d0(*puVar6,&iStack_3c);
  if (iVar5 == 0) {
    if (iStack_3c == 0) {
      FUN_0c064b8a(_FUN_0c1b4058,0x58);
    }
    iVar5 = *(int *)(iStack_3c + 0x10);
    if ((((iVar5 != 0) && ((*(ushort *)(iVar5 + 0xe) & 0xf) == 3)) && (*(int *)(iVar5 + 0x10) != 0))
       && (pcVar4 = *(code **)(*(int *)(iVar5 + 0x10) + 100), pcVar4 != (code *)0x0)) {
      iVar5 = (*pcVar4)();
      goto code_r0x0c1b402e;
    }
    iVar5 = -9;
  }
  else {
code_r0x0c1b402e:
    if (-1 < iVar5) goto code_r0x0c1b403a;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar5;
code_r0x0c1b403a:
  *puVar6 = 0xffffffff;
  return;
}



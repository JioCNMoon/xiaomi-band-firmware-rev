// FUN_0c485a04 @ 0xc485a04  (thumb)

void FUN_0c485a04(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = (undefined4 *)func_0x0c5973f0(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = *puVar1;
  iVar2 = func_0x0c5964b0(param_2);
  fVar8 = (float)puVar1[10];
  fVar6 = (float)puVar1[0xc];
  if (iVar2 == 0) {
    iVar5 = 0;
LAB_0c485a38:
    iVar2 = func_0x0c596060(uVar4);
    iVar3 = func_0x0c596ae8(uVar4);
  }
  else {
    iVar5 = *(int *)(iVar2 + 4);
    if (*(char *)(iVar2 + 0x14) != '\x03') goto LAB_0c485a38;
    iVar2 = func_0x0c5960f0(uVar4);
    iVar3 = func_0x0c596c40(uVar4);
  }
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    fVar7 = (float)(longlong)-(iVar2 + iVar3 & ~(iVar2 + iVar3 >> 0x1f));
    if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) goto LAB_0c485a56;
    fVar8 = fVar8 + (fVar6 - fVar8) * 1.5;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
        puVar1[0xc] = fVar8;
        puVar1[8] = &UNK_0c38ee7d;
        puVar1[0x15] = (float)(longlong)iVar5;
        puVar1[0x16] = 0x3fc00000;
        puVar1[0x13] = 0x43a122ed;
        puVar1[0x14] = 0x42700000;
        puVar1[0x18] = 0;
        puVar1[0x17] = 0;
        puVar1[9] = &UNK_0c38ed8d;
        return;
      }
      goto LAB_0c485a56;
    }
  }
  fVar7 = 0.0;
LAB_0c485a56:
  puVar1[0xc] = fVar7;
  puVar1[8] = &UNK_0c38ee7d;
  FUN_0c38ee18(0x40000000,0x3eb33333,0,0x3fc00000,puVar1);
  puVar1[4] = 0xc484ccd;
  return;
}



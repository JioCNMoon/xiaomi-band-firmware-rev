// FUN_0c9a0438 @ 0xc9a0438  (thumb)

void FUN_0c9a0438(int param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 uStack_68;
  undefined1 auStack_66 [82];
  
  pcVar8 = *(char **)(param_1 + 8);
  uVar5 = (uint)(byte)pcVar8[1];
  if (cRam2011eb44 == '\0') {
    uRam2011eb46 = 0;
    if (uVar5 != 0) goto LAB_0c9a0450;
    bVar2 = true;
    cRam2011eb44 = '\x01';
    if (*pcVar8 != '\0') {
      FUN_0c9a7d2c(0x2011eb10);
      goto LAB_0c9a0452;
    }
  }
  else {
    if ((cRam2011eb44 == '\x01') && (uVar5 != 0)) {
      if (2 < uVar5) {
        uVar5 = 3;
      }
      uVar6 = (uint)uRam2011eb46._1_1_;
      if (uVar6 < uVar5) {
        iVar4 = uVar6 * 0x3c;
        *(undefined1 *)(iVar4 + 0x2011ea1c) = 0xff;
        if ((uVar6 + 1 & 0xff) < uVar5) {
          if (uVar6 == 0) {
            uVar6 = 2;
          }
          else {
            uVar6 = 3;
          }
          *(undefined1 *)(iVar4 + 0x2011ea58) = 0xff;
          if (uVar6 < uVar5) {
            *(undefined1 *)(iVar4 + 0x2011ea94) = 0xff;
          }
        }
      }
      uRam2011eb46 = CONCAT11((char)uVar5,(char)uRam2011eb46);
    }
LAB_0c9a0450:
    bVar2 = false;
LAB_0c9a0452:
    if (*pcVar8 != '\0') {
      cVar1 = (char)uRam2011eb46;
      goto LAB_0c9a045c;
    }
  }
  cVar1 = pcVar8[1];
  uRam2011eb46 = CONCAT11(uRam2011eb46._1_1_,cVar1);
LAB_0c9a045c:
  func_0x0cbbb510(&uStack_68,0,0x50);
  if (cVar1 == '\0') {
    if ((bVar2) && (cRam2011eb44 == '\x01')) {
      if ((cRam2011eb26 != '\0') && (iVar4 = FUN_0c99e790(), iVar4 == 0x20)) {
        FUN_0c9a7d2c(0x2011eb10);
      }
      FUN_0c9a7a50(2);
      if (pcRam2011eb40 != (code *)0x0) {
        (*pcRam2011eb40)(0);
      }
    }
    pcVar3 = pcRam2011eb38;
    if (pcRam2011eb38 == (code *)0x0) {
      uStack_68 = 0x300;
      FUN_0c9a18dc((int)&uStack_68 + 1,auStack_66);
      puVar7 = (undefined4 *)0x2011eb28;
      do {
        puVar7 = puVar7 + 1;
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)(0,&uStack_68);
        }
      } while (puVar7 != (undefined4 *)0x2011eb34);
      return;
    }
    pcRam2011eb38 = (code *)0x0;
    uStack_68 = 0x300;
    FUN_0c9a1810((int)&uStack_68 + 1,auStack_66);
    (*pcVar3)(0,&uStack_68);
  }
  return;
}



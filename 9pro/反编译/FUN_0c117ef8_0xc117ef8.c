// FUN_0c117ef8 @ 0xc117ef8  (thumb)

void FUN_0c117ef8(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined1 auStack_11c [264];
  
  FUN_0c1174d2(0x200bc8dc);
  cVar8 = cRam200bc884 + '\'';
  puVar2 = (undefined1 *)FUN_0c071170(cVar8);
  if (puVar2 == (undefined1 *)0x0) {
    return;
  }
  func_0x0c4349c0(puVar2,0,cVar8);
  *puVar2 = 1;
  bVar1 = bRam200bbe98 & 0xfb;
  puVar2[1] = bRam200bbe98;
  pcVar7 = pcRam200bc824;
  if (bVar1 != 0) {
    puVar2[1] = 1;
    bRam200bbe98 = 1;
    puVar3 = puVar2 + 3;
    uRam200bbe1c = 0;
    if (*pcVar7 == '\0') {
      cVar8 = '\x18';
      pcVar7 = (char *)0x2c650174;
      puVar2[2] = 0x1a;
    }
    else {
      puVar2[2] = (*pcVar7 + '\x02') * '\x02';
      func_0x0c4349f0(puVar3,0x2c64fe78,2);
      puVar3 = puVar2 + 6;
      cVar8 = *pcVar7 * '\x02' + '\x01';
      puVar2[5] = cVar8;
    }
    func_0x0c4349f0(puVar3,pcVar7,cVar8);
  }
  if (sRam200bc87c == 0x621) {
    if (cRam200bc884 != '\x01') {
LAB_0c118006:
      puVar2[0x23] = cRam200bc884 + '\x03';
      func_0x0c4349f0(puVar2 + 0x24,0x200bc87c,2);
      cVar8 = cRam200bc884;
      puVar2[0x26] = cRam200bc884;
      if (cVar8 == '\0') {
        puVar2[0x23] = 0;
      }
      else {
        func_0x0c4349f0(puVar2 + 0x27,iRam200bc880);
      }
      if (sRam200bc87c == 0x20) {
        uVar9 = 2;
      }
      else {
        if (sRam200bc87c != 0x120) goto LAB_0c117f94;
        uVar9 = 3;
      }
      *puVar2 = uVar9;
      goto LAB_0c117f94;
    }
    if (*(char *)(iRam200bc880 + 1) != '\x01') {
      bVar10 = *(char *)(iRam200bc880 + 1) == '\x03';
      goto LAB_0c118004;
    }
  }
  else if (sRam200bc87c != 0x421) {
    bVar10 = sRam200bc87c == 0x821;
LAB_0c118004:
    if (!bVar10) goto LAB_0c118006;
  }
  puVar2[0x23] = 0;
LAB_0c117f94:
  if (cRam200bc1f8 == '\x04') {
    FUN_0c116ab0(0x200bc258);
    puVar4 = (undefined2 *)FUN_0c10e820(8);
    if (puVar4 != (undefined2 *)0x0) {
      *puVar4 = 0x514;
      puVar4[3] = 0;
      FUN_0c1166b8();
    }
  }
  if (((cRam200a19a5 != -1) && (iVar5 = lvx_notification_remove_all_normal_message(), iVar5 != 0))
     && (iVar5 = lvx_notification_remove_all_normal_message(*(undefined1 *)(iVar5 + 0x1f)),
        iVar5 != 0)) {
    while (iVar6 = FUN_0c10e6cc(iVar5 + 4), iVar6 != 0) {
      FUN_0c10e620();
    }
  }
  func_0x0c4349c0(auStack_11c,0,0x104);
  (*pcRam200bc7f0)(10,auStack_11c);
  FUN_0c07bbb2(puVar2);
  return;
}



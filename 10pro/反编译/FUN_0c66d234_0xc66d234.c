// FUN_0c66d234 @ 0xc66d234  (thumb)

void FUN_0c66d234(void)

{
  byte bVar1;
  char *pcVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  char cVar10;
  undefined1 auStack_11c [264];
  
  FUN_0c66e908(0x201287b8);
  cVar10 = cRam20128760 + '\'';
  puVar7 = (undefined1 *)FUN_0c6560d4(cVar10);
  if (puVar7 == (undefined1 *)0x0) {
    return;
  }
  func_0x0c4c8980(puVar7,0,cVar10);
  *puVar7 = 1;
  bVar1 = bRam20127c58 & 0xfb;
  puVar7[1] = bRam20127c58;
  pcVar2 = pcRam20128700;
  if (bVar1 == 0) {
joined_r0x0c66d3ba:
    if (sRam20128758 != 0x621) goto LAB_0c66d27c;
LAB_0c66d2ea:
    if ((cRam20128760 == '\x01') && ((*(byte *)(iRam2012875c + 1) & 0xfd) == 1)) goto LAB_0c66d300;
  }
  else {
    puVar7[1] = 1;
    uVar3 = uRam2cc18d1c;
    bRam20127c58 = 1;
    uRam20127bd8 = 0;
    cVar10 = *pcVar2;
    if (cVar10 == '\0') {
      puVar7[2] = 0x1a;
      uVar6 = uRam2cd50248;
      uVar5 = uRam2cd50244;
      uVar4 = uRam2cd50240;
      *(undefined4 *)(puVar7 + 3) = uRam2cd5023c;
      *(undefined4 *)(puVar7 + 0xb) = uVar5;
      *(undefined4 *)(puVar7 + 7) = uVar4;
      *(undefined4 *)(puVar7 + 0xf) = uVar6;
      uVar4 = uRam2cd50250;
      *(undefined4 *)(puVar7 + 0x13) = uRam2cd5024c;
      *(undefined4 *)(puVar7 + 0x17) = uVar4;
      goto joined_r0x0c66d3ba;
    }
    puVar7[2] = (cVar10 + '\x02') * '\x02';
    *(undefined2 *)(puVar7 + 3) = uVar3;
    puVar7[5] = *pcVar2 * '\x02' + '\x01';
    func_0x0c4c8db0(puVar7 + 6);
    if (sRam20128758 == 0x621) goto LAB_0c66d2ea;
LAB_0c66d27c:
    if ((sRam20128758 == 0x421) || (sRam20128758 == 0x821)) {
LAB_0c66d300:
      puVar7[0x23] = 0;
      goto joined_r0x0c66d2ca;
    }
  }
  puVar7[0x23] = cRam20128760 + '\x03';
  *(short *)(puVar7 + 0x24) = sRam20128758;
  cVar10 = cRam20128760;
  puVar7[0x26] = cRam20128760;
  if (cVar10 == '\0') {
    puVar7[0x23] = 0;
  }
  else {
    func_0x0c4c8db0(puVar7 + 0x27,iRam2012875c);
  }
  if (sRam20128758 == 0x20) {
    *puVar7 = 2;
  }
  else if (sRam20128758 == 0x120) {
    *puVar7 = 3;
  }
joined_r0x0c66d2ca:
  if (cRam20127fe8 == '\x04') {
    battery_touch_palm(0x20128048);
    puVar8 = (undefined2 *)FUN_0c660614(8);
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = 0x514;
      puVar8[3] = 0;
      FUN_0c66b65c();
    }
  }
  if ((cRam200e0aa8 != -1) && (iVar9 = FUN_0c66ebc8(), iVar9 != 0)) {
    FUN_0c66cf04(*(undefined1 *)(iVar9 + 0x1f));
  }
  func_0x0c4c8980(auStack_11c,0,0x104);
  (*pcRam201286cc)(10,auStack_11c);
  FUN_0c6560e0(puVar7);
  return;
}



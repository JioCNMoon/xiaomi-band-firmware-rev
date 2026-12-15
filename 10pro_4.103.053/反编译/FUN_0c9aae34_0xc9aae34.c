// FUN_0c9aae34 @ 0xc9aae34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a9bdc) */
/* WARNING: Removing unreachable block (ram,0x0c9a9be6) */
/* WARNING: Removing unreachable block (ram,0x0c9a9bec) */

void FUN_0c9aae34(void)

{
  byte bVar1;
  char *pcVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 in_r3;
  uint uVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char cVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c9a7d2c(0x2011ebb4);
  FUN_0c9a4a88();
  uRam2011f3a8 = 1;
  iVar10 = FUN_0c9ab3c4(3);
  if ((iVar10 != 0) && (*(char *)(iVar10 + 0x21) == '\0')) {
    *(undefined1 *)(iVar10 + 0x21) = 1;
  }
  iVar10 = FUN_0c9ab3c4(0);
  if ((iVar10 != 0) && (*(char *)(iVar10 + 0x21) == '\0')) {
    *(undefined1 *)(iVar10 + 0x21) = 1;
  }
  FUN_0ca4ef40(7,0,0x2ccf3934,in_r3,in_r3,unaff_r4);
  FUN_0c9ab0fc(0x2011f320);
  cVar13 = cRam2011f2c8 + '\'';
  puVar8 = (undefined1 *)FUN_0c9917ac(cVar13);
  if (puVar8 == (undefined1 *)0x0) {
    return;
  }
  func_0x0cbbb510(puVar8,0,cVar13);
  *puVar8 = 1;
  bVar1 = bRam2011e7c4 & 0xfb;
  puVar8[1] = bRam2011e7c4;
  pcVar2 = pcRam2011f268;
  if (bVar1 == 0) {
LAB_0c9a9df0:
    if (uRam2011f2c0 != 0x621) goto LAB_0c9a9dfc;
LAB_0c9a9eb4:
    if ((cRam2011f2c8 == '\x01') && ((*(byte *)(iRam2011f2c4 + 1) & 0xfd) == 1)) goto LAB_0c9a9eca;
  }
  else {
    puVar8[1] = 1;
    uVar3 = uRam2ccf394c;
    bRam2011e7c4 = 1;
    uRam2011e744 = 0;
    cVar13 = *pcVar2;
    if (cVar13 == '\0') {
      puVar8[2] = 0x1a;
      uVar6 = uRam2ce1234c;
      uVar5 = uRam2ce12348;
      uVar4 = uRam2ce12344;
      *(undefined4 *)(puVar8 + 3) = uRam2ce12340;
      *(undefined4 *)(puVar8 + 7) = uVar4;
      *(undefined4 *)(puVar8 + 0xb) = uVar5;
      uVar5 = uRam2ce12354;
      uVar4 = uRam2ce12350;
      *(undefined4 *)(puVar8 + 0xf) = uVar6;
      *(undefined4 *)(puVar8 + 0x13) = uVar4;
      *(undefined4 *)(puVar8 + 0x17) = uVar5;
      goto LAB_0c9a9df0;
    }
    puVar8[2] = (cVar13 + '\x02') * '\x02';
    *(undefined2 *)(puVar8 + 3) = uVar3;
    puVar8[5] = *pcVar2 * '\x02' + '\x01';
    func_0x0cbbb388(puVar8 + 6);
    if (uRam2011f2c0 == 0x621) goto LAB_0c9a9eb4;
LAB_0c9a9dfc:
    if ((uRam2011f2c0 == 0x421) || (uRam2011f2c0 == 0x821)) {
LAB_0c9a9eca:
      puVar8[0x23] = 0;
      goto joined_r0x0c9a9ed6;
    }
  }
  puVar8[0x23] = cRam2011f2c8 + '\x03';
  *(ushort *)(puVar8 + 0x24) = uRam2011f2c0;
  cVar13 = cRam2011f2c8;
  puVar8[0x26] = cRam2011f2c8;
  if (cVar13 == '\0') {
    puVar8[0x23] = 0;
  }
  else {
    func_0x0cbbb388(puVar8 + 0x27,iRam2011f2c4);
  }
  if (uRam2011f2c0 == 0x20) {
    *puVar8 = 2;
  }
  else if (uRam2011f2c0 == 0x120) {
    *puVar8 = 3;
  }
joined_r0x0c9a9ed6:
  if (cRam2011eb54 == '\x04') {
    FUN_0c9a7d2c(0x2011ebb4);
    puVar9 = (undefined2 *)FUN_0c99c990(8);
    if (puVar9 != (undefined2 *)0x0) {
      *puVar9 = 0x514;
      puVar9[3] = 0;
      FUN_0c9a7ce4();
    }
  }
  if ((cRam200ec2cc != -1) && (iVar10 = FUN_0c9ab3c4(), iVar10 != 0)) {
    FUN_0c9a964c(*(undefined1 *)(iVar10 + 0x1f));
  }
  iVar10 = (**(code **)(iRam2011f360 + 0x34))();
  if (iVar10 == 1) {
    FUN_0c9a9d88(10,0xff);
  }
  else {
    (**(code **)(iRam2011f360 + 0x14))(puVar8);
  }
  FUN_0c9917bc(puVar8);
  uVar12 = (uint)bRam2011f35b;
  if (uVar12 != 0) {
    return;
  }
  FUN_0c9ab0fc(0x2011f320);
  uRam2011f2cc = uVar12;
  bRam2011f35b = bRam2011f35b + 1;
  if (bRam2011f35b == '\0') {
    return;
  }
  iVar10 = FUN_0c99ce64(0x2011f2d0);
  if (iVar10 != 0) {
    iVar11 = *(ushort *)(iVar10 + 4) + 8;
    uRam2011f2c0 = *(ushort *)(iVar10 + iVar11);
    iVar11 = iVar10 + iVar11;
    cRam2011f2c8 = *(char *)(iVar11 + 2);
    if (iRam2011f2c4 != 0) {
      FUN_0c99cc54();
      iRam2011f2c4 = 0;
    }
    if (cRam2011f2c8 != '\0') {
      iRam2011f2c4 = FUN_0c99c990(cRam2011f2c8);
      func_0x0cbbb388(iRam2011f2c4,iVar11 + 3,cRam2011f2c8);
    }
    if (*(short *)(iVar10 + 6) == 1) {
      uRam2011f2cc = *(uint *)(iVar10 + 8);
    }
    else if (*(short *)(iVar10 + 6) == 2) {
      uRam2011f2cc = *(uint *)(iVar10 + 8);
      uRam2011f3a4 = uRam2011f2c0 & 0x3f0f;
      uRam2011f248 = 1;
    }
    bRam2011f35b = bRam2011f35b + -1;
    (**(code **)(iRam2011f360 + 0x18))
              (*(undefined2 *)(iVar10 + 2),*(ushort *)(iVar10 + 4) + 8 + iVar10,iRam2011f360,
               *(code **)(iRam2011f360 + 0x18),in_r3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    FUN_0c99cc54(iVar10);
    FUN_0c9ab0dc(0x2011f320,0,uRam2011f358);
  }
  uVar7 = uRam2011f18c;
  if ((bRam2011f35b == '\x01') && ((int)((uint)uRam2011f18c << 0x1b) < 0)) {
    bVar1 = (byte)uRam2011f18c;
    if ((uRam2011f18c & 0x40) == 0) {
      uVar7 = uRam2011f18c & 0xffef;
      if ((int)((uint)uRam2011f18c << 0x18) < 0) {
        uRam2011f18c = uRam2011f18c & 0xff6f | 0x20;
        bRam2011f35b = bVar1 & 0x40;
        return;
      }
    }
    else {
      uRam2011f18c = uRam2011f18c & 0xffef;
      iVar10 = (**(code **)(iRam2011f360 + 0x20))();
      if (iVar10 == 0) {
        uRam2011f18c = uRam2011f18c & 0xffbf;
        FUN_0c9a81fc(*puRam2011f264,puRam2011f264 + 1);
        if (pcRam2011f268 != (char *)0x0) {
          FUN_0c99cc54();
        }
        pcRam2011f268 = puRam2011f264;
        puRam2011f264 = (undefined1 *)0x0;
        return;
      }
      bRam2011f35b = '\0';
      uVar7 = uRam2011f18c | 0x20;
    }
  }
  uRam2011f18c = uVar7;
  return;
}



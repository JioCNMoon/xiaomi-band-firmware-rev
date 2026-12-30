// FUN_0c6e5254 @ 0xc6e5254  (thumb)

undefined4 FUN_0c6e5254(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_50 [44];
  
  puVar2 = puRam20136e60;
  uVar5 = *puRam20136e60;
  puVar4 = puRam20136e60 + 1;
  *puRam20136e60 = uVar5 + 1;
  puVar2[1] = *puVar4 + (uint)(0xfffffffe < uVar5);
  if (((((-1 < (int)((uint)(ABS((float)param_1[2]) < 1e+20) << 0x1f)) ||
        (-1 < (int)((uint)(ABS((float)param_1[3]) < 1e+20) << 0x1f))) ||
       (-1 < (int)((uint)(ABS((float)param_1[4]) < 1e+20) << 0x1f))) ||
      ((-1 < (int)((uint)(ABS((float)param_1[8]) < 1e+20) << 0x1f) ||
       (-1 < (int)((uint)(ABS((float)param_1[9]) < 1e+20) << 0x1f))))) ||
     (-1 < (int)((uint)(ABS((float)param_1[10]) < 1e+20) << 0x1f))) {
    return 2;
  }
  uVar5 = param_1[1];
  puVar2[8] = *param_1;
  puVar2[9] = uVar5;
  uVar5 = param_1[7];
  puVar2[10] = param_1[6];
  puVar2[0xb] = uVar5;
  uVar3 = FUN_0c67ddfc((float)param_1[3] * (float)param_1[3] + (float)param_1[2] * (float)param_1[2]
                       + (float)param_1[4] * (float)param_1[4]);
  uVar8 = Started(uVar3);
  uVar5 = FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  if (199 < (ushort)puVar2[0x24db]) {
    uVar6 = (ushort)puVar2[0x24db] - 0x14;
    *(short *)(puVar2 + 0x24db) = (short)uVar6;
    iVar7 = (uVar6 & 0x3fff) << 2;
    bthci_receive(puVar2 + 0x23,puVar2 + 0x37,iVar7);
    bthci_receive(puVar2 + 0xeb,puVar2 + 0xff,iVar7);
    bthci_receive(puVar2 + 0x1b3,puVar2 + 0x1c7,iVar7);
    bthci_receive(puVar2 + 0x27b,puVar2 + 0x28f,iVar7);
    bthci_receive(puVar2 + 0x343,puVar2 + 0x357,iVar7);
    bthci_receive(puVar2 + 0x40b,puVar2 + 0x41f,iVar7);
    bthci_receive(puVar2 + 0x4d3,puVar2 + 0x4e7,iVar7);
  }
  uVar1 = (ushort)puVar2[0x24db];
  puVar2[uVar1 + 0x23] = param_1[2];
  puVar2[uVar1 + 0xeb] = param_1[3];
  puVar2[uVar1 + 0x1b3] = param_1[4];
  puVar2[uVar1 + 0x27b] = param_1[8];
  puVar2[uVar1 + 0x343] = param_1[9];
  puVar2[uVar1 + 0x40b] = param_1[10];
  puVar2[uVar1 + 0x4d3] = uVar5;
  *(ushort *)(puVar2 + 0x24db) = uVar1 + 1;
  if (param_2 == 0) {
    param_2 = 0x200e0f38;
  }
  if ((*(char *)(param_2 + 2) == '\x01') &&
     (iVar7 = FUN_0c6e57e4(*param_1,param_1[1],param_1[6],param_1[7],20000,0), iVar7 == 0)) {
    *(char *)((int)puRam20136e60 + 0x9701) = *(char *)((int)puRam20136e60 + 0x9701) + '\x01';
  }
  if ((ushort)puRam20136e60[0x24db] < 200) {
    return 1;
  }
  if ((*(char *)(param_2 + 2) == '\x01') && (0x14 < *(byte *)((int)puRam20136e60 + 0x9701))) {
    *(undefined1 *)((int)puRam20136e60 + 0x9701) = 0;
    return 2;
  }
  FUN_0c6e5926(auStack_50,puRam20136e60,uRam20136e5c,param_2);
  FUN_0c6e5670(puRam20136e60,param_3,auStack_50,param_2);
  bthci_receive(puRam20136e60 + 0x294b,puRam20136e60 + 0x294c,0x4c);
  puVar2 = puRam20136e60;
  iVar7 = 0;
  puRam20136e60[0x295e] = (uint)(1 < (int)puRam20136e60[0x295f]);
  puVar4 = puVar2 + 0x294a;
  do {
    puVar4 = puVar4 + 1;
    iVar7 = iVar7 + *puVar4;
  } while (puVar4 != puVar2 + 0x295e);
  if ((*(char *)(param_3 + 1) == '\x05') && (iVar7 < 1)) {
    uVar5 = 10;
    *(undefined1 *)(param_3 + 1) = 8;
LAB_0c6e54c8:
    puRam20136e60[0x2960] = uVar5;
LAB_0c6e54cc:
    puRam20136e60[0x2960] = puRam20136e60[0x2960] - 1;
  }
  else if (0 < (int)puVar2[0x2960]) {
    if (0 < iVar7) {
      *(undefined1 *)(param_3 + 1) = 5;
      uVar5 = 0;
      goto LAB_0c6e54c8;
    }
    goto LAB_0c6e54cc;
  }
  bthci_receive(puRam20136e60 + 0x2599,puRam20136e60 + 0x259a,0x4c);
  puVar2 = puRam20136e60;
  iVar7 = 0;
  puRam20136e60[0x25ac] = (uint)(1 < (int)puRam20136e60[0x25ad]);
  puVar4 = puVar2 + 0x2598;
  do {
    puVar4 = puVar4 + 1;
    iVar7 = iVar7 + *puVar4;
  } while (puVar4 != puVar2 + 0x25ac);
  if ((*(char *)(param_3 + 1) == '\x04') && (iVar7 < 1)) {
    uVar5 = 10;
    *(undefined1 *)(param_3 + 1) = 8;
  }
  else {
    if ((int)puVar2[0x25ae] < 1) {
      return 0;
    }
    if (iVar7 < 1) goto LAB_0c6e553c;
    *(undefined1 *)(param_3 + 1) = 4;
    uVar5 = 0;
  }
  puRam20136e60[0x25ae] = uVar5;
LAB_0c6e553c:
  puRam20136e60[0x25ae] = puRam20136e60[0x25ae] - 1;
  return 0;
}



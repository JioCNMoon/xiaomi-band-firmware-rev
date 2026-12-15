// FUN_0cb6e34c @ 0xcb6e34c  (thumb)

void FUN_0cb6e34c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  byte bVar10;
  byte *pbVar11;
  undefined8 uVar12;
  
  iVar6 = FUN_0cb6f050(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if (((iVar6 == 0) ||
      (puVar7 = (undefined4 *)FUN_0cb62224(param_1,0x2019), puVar7 == (undefined4 *)0x0)) ||
     (iVar8 = FUN_0cb6f050(param_1,*(undefined2 *)puVar7[1]), iVar6 != iVar8)) {
    return;
  }
  uVar2 = *(ushort *)(puVar7 + 5);
  if (uVar2 == 0x444) {
    iVar6 = *(ushort *)(puVar7[1] + 6) + 500;
    goto LAB_0cb694ac;
  }
  if (0x444 < uVar2) {
    if (uVar2 != 0x2043) {
      if (uVar2 < 0x2044) {
        if (uVar2 == 0x200d) {
          cVar1 = *(char *)(puVar7[1] + 4);
          goto joined_r0x0cb695be;
        }
        if (uVar2 == 0x2019) {
          iVar6 = 0x9e34;
          iVar8 = FUN_0cb6f050(param_1,*(undefined2 *)puVar7[1]);
          if (iVar8 == 0) {
            iVar6 = 500;
          }
          goto LAB_0cb694ac;
        }
      }
      else {
        if (uVar2 == 0x2044) goto LAB_0cb694f8;
        if ((uVar2 == 0x2064) && (pbVar11 = (byte *)puVar7[1], *pbVar11 != 0)) {
          bVar10 = 0;
          pbVar9 = pbVar11;
          do {
            while (iVar6 = FUN_0cb6f050(param_1,*(undefined2 *)(pbVar9 + 4)), iVar6 != 0) {
              iVar6 = FUN_0cb6f3a0(param_1,*(undefined4 *)(iVar6 + 4),0xc3,0);
              uVar3 = *(undefined2 *)(pbVar9 + 2);
              *(undefined1 *)(iVar6 + 0xd) = 0xff;
              *(undefined2 *)(iVar6 + 8) = uVar3;
              bVar10 = bVar10 + 1;
              pbVar9 = pbVar9 + 4;
              if (*pbVar11 <= bVar10) goto LAB_0cb694a8;
            }
            bVar10 = bVar10 + 1;
            pbVar9 = pbVar9 + 4;
          } while (bVar10 < *pbVar11);
        }
      }
      goto LAB_0cb694a8;
    }
    cVar1 = *(char *)puVar7[1];
joined_r0x0cb695be:
    if (cVar1 == '\x01') {
      FUN_0cb602e0(*puVar7);
      FUN_0cbb5f4c();
      uVar5 = 0;
      goto LAB_0cb694da;
    }
    iVar6 = 10000;
    goto LAB_0cb694ac;
  }
  if (uVar2 < 0x41a) {
    switch(uVar2) {
    case 0x401:
      uVar12 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x98));
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe40000);
      iVar6 = FUN_0ca9d9bc();
      iVar6 = iVar6 + 500 + (uint)*(byte *)(puVar7[1] + 3) * 0x500;
      break;
    default:
      goto LAB_0cb694a8;
    case 0x403:
      uVar12 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x98));
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe40000);
      iVar6 = FUN_0ca9d9bc();
      iVar6 = iVar6 + 500 + (uint)*(byte *)(puVar7[1] + 7) * 0x500;
      break;
    case 0x405:
      uVar12 = FUN_0ca9d318(*(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94));
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe40000);
      iVar6 = FUN_0ca9d9bc();
      iVar6 = iVar6 + 0xec54;
      break;
    case 0x409:
    case 0x411:
LAB_0cb694f8:
      iVar6 = 0xec54;
      break;
    case 0x419:
      iVar6 = FUN_0cb6f0b0(param_1,puVar7[1],0,1);
      if ((iVar6 == 0) || (-1 < (int)((uint)*(byte *)(iVar6 + 0x2a) << 0x1b))) {
        uVar5 = *(undefined4 *)(param_1 + 0x90);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x94);
      }
      uVar12 = FUN_0ca9d318(uVar5);
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe40000);
      iVar6 = FUN_0ca9d9bc();
      iVar6 = iVar6 + 500;
    }
  }
  else {
    if (uVar2 == 0x443) goto LAB_0cb694f8;
LAB_0cb694a8:
    iVar6 = 0x2904;
  }
LAB_0cb694ac:
  puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
  *puVar4 = 0;
  *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar7 + 5);
  uVar5 = FUN_0cb60410(*puVar7,uRam2014f51c,iVar6,1,&UNK_0cb628f1,puVar4,0x2cd1f344,1,unaff_r4,
                       unaff_r5,unaff_r6,unaff_r7);
LAB_0cb694da:
  *puVar7 = uVar5;
  return;
}



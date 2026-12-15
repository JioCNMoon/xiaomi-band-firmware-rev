// FUN_0cb693c8 @ 0xcb693c8  (thumb)

void FUN_0cb693c8(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  undefined8 uVar11;
  
  uVar2 = *(ushort *)(param_2 + 5);
  if (uVar2 == 0x444) {
    iVar7 = *(ushort *)(param_2[1] + 6) + 500;
    goto LAB_0cb694ac;
  }
  if (0x444 < uVar2) {
    if (uVar2 != 0x2043) {
      if (uVar2 < 0x2044) {
        if (uVar2 == 0x200d) {
          cVar1 = *(char *)(param_2[1] + 4);
          goto joined_r0x0cb695be;
        }
        if (uVar2 == 0x2019) {
          iVar7 = 0x9e34;
          iVar4 = FUN_0cb6f050(param_1,*(undefined2 *)param_2[1]);
          if (iVar4 == 0) {
            iVar7 = 500;
          }
          goto LAB_0cb694ac;
        }
      }
      else {
        if (uVar2 == 0x2044) goto LAB_0cb694f8;
        if ((uVar2 == 0x2064) && (pbVar10 = (byte *)param_2[1], *pbVar10 != 0)) {
          bVar9 = 0;
          pbVar8 = pbVar10;
          do {
            while (iVar7 = FUN_0cb6f050(param_1,*(undefined2 *)(pbVar8 + 4)), iVar7 != 0) {
              iVar7 = FUN_0cb6f3a0(param_1,*(undefined4 *)(iVar7 + 4),0xc3,0);
              uVar3 = *(undefined2 *)(pbVar8 + 2);
              *(undefined1 *)(iVar7 + 0xd) = 0xff;
              *(undefined2 *)(iVar7 + 8) = uVar3;
              bVar9 = bVar9 + 1;
              pbVar8 = pbVar8 + 4;
              if (*pbVar10 <= bVar9) goto LAB_0cb694a8;
            }
            bVar9 = bVar9 + 1;
            pbVar8 = pbVar8 + 4;
          } while (bVar9 < *pbVar10);
        }
      }
      goto LAB_0cb694a8;
    }
    cVar1 = *(char *)param_2[1];
joined_r0x0cb695be:
    if (cVar1 == '\x01') {
      FUN_0cb602e0(*param_2);
      FUN_0cbb5f4c();
      uVar6 = 0;
      goto LAB_0cb694da;
    }
    iVar7 = 10000;
    goto LAB_0cb694ac;
  }
  if (uVar2 < 0x41a) {
    switch(uVar2) {
    case 0x401:
      uVar11 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x98));
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0ca9d9bc();
      iVar7 = iVar7 + 500 + (uint)*(byte *)(param_2[1] + 3) * 0x500;
      break;
    default:
      goto LAB_0cb694a8;
    case 0x403:
      uVar11 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x98));
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0ca9d9bc();
      iVar7 = iVar7 + 500 + (uint)*(byte *)(param_2[1] + 7) * 0x500;
      break;
    case 0x405:
      uVar11 = FUN_0ca9d318(*(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94));
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0ca9d9bc();
      iVar7 = iVar7 + 0xec54;
      break;
    case 0x409:
    case 0x411:
LAB_0cb694f8:
      iVar7 = 0xec54;
      break;
    case 0x419:
      iVar7 = FUN_0cb6f0b0(param_1,param_2[1],0,1);
      if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x2a) << 0x1b))) {
        uVar6 = *(undefined4 *)(param_1 + 0x90);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x94);
      }
      uVar11 = FUN_0ca9d318(uVar6);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0ca9d9bc();
      iVar7 = iVar7 + 500;
    }
  }
  else {
    if (uVar2 == 0x443) goto LAB_0cb694f8;
LAB_0cb694a8:
    iVar7 = 0x2904;
  }
LAB_0cb694ac:
  puVar5 = (undefined1 *)FUN_0cbb5f3c(4);
  *puVar5 = 0;
  *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(param_2 + 5);
  uVar6 = FUN_0cb60410(*param_2,uRam2014f51c,iVar7,1,&UNK_0cb628f1,puVar5,0x2cd1f344,1);
LAB_0cb694da:
  *param_2 = uVar6;
  return;
}



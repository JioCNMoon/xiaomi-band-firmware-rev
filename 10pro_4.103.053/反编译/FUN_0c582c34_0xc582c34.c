// FUN_0c582c34 @ 0xc582c34  (thumb)

int * FUN_0c582c34(int *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = *param_1;
  bVar1 = *(byte *)(iVar6 + 0x6b8);
  if (bVar1 < 0xfe) {
    if (0xfb < bVar1) {
LAB_0c582dea:
      param_1[1] = *(int *)(param_2 + 0xc);
      param_1[2] = *(int *)(param_2 + 0x10);
      param_1[3] = *(int *)(param_2 + 0x14);
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x36);
      *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)(param_2 + 0x24);
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(param_2 + 0x25);
      *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x26);
      *(undefined4 *)((int)param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x3c);
      *(undefined2 *)((int)param_1 + 0x21) = *(undefined2 *)(param_2 + 0x2a);
      *(uint *)((int)param_1 + 0x23) = (uint)*(ushort *)(param_2 + 0x2c);
      *(uint *)((int)param_1 + 0x27) = (uint)*(ushort *)(param_2 + 0x2e);
      *(uint *)((int)param_1 + 0x2b) = (uint)*(ushort *)(param_2 + 0x30);
      *(uint *)((int)param_1 + 0x2f) = (uint)*(ushort *)(param_2 + 0x32);
      *(uint *)((int)param_1 + 0x33) = (uint)*(ushort *)(param_2 + 0x34);
      *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0x38);
      *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x40);
      *(short *)(param_1 + 0x13) = (short)*(undefined4 *)(iVar6 + 0x6e4);
      uVar2 = *(undefined1 *)(iVar6 + 0x6b8);
      *(undefined1 *)((int)param_1 + 0x57) = 0;
      *(undefined1 *)((int)param_1 + 0x4e) = uVar2;
      *(char *)((int)param_1 + 0x37) = (char)*(undefined4 *)(param_2 + 0x84);
      *(char *)(param_1 + 0xe) = (char)*(undefined4 *)(param_2 + 0x80);
      *(char *)((int)param_1 + 0x39) = (char)*(undefined4 *)(param_2 + 0x7c);
      *(char *)((int)param_1 + 0x3a) = (char)*(undefined4 *)(param_2 + 0x78);
      *(char *)((int)param_1 + 0x3b) = (char)*(undefined4 *)(param_2 + 0x74);
      iVar3 = *(int *)(iVar6 + 0x69c);
      param_1[0x16] = iVar3;
      sVar5 = *(short *)(iVar6 + 0x6a4);
      *(short *)(param_1 + 0x17) = sVar5;
      *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x44);
      *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)(param_2 + 0x45);
      *(undefined2 *)((int)param_1 + 0x5e) = *(undefined2 *)(param_2 + 0x52);
      *(char *)((int)param_1 + 0x61) = (char)*(undefined2 *)(param_2 + 0x4e);
      *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x54);
      *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(param_2 + 0x50);
      if (*(int *)(iVar6 + 0x6e4) == 0x327) {
        *(undefined2 *)((int)param_1 + 0x71) = *(undefined2 *)(param_2 + 0x98);
        *(undefined2 *)((int)param_1 + 0x73) = *(undefined2 *)(param_2 + 0x9a);
        *(undefined2 *)((int)param_1 + 0x75) = *(undefined2 *)(param_2 + 0x9c);
        if (iVar3 == 0) goto LAB_0c582fea;
LAB_0c582eca:
        if (sVar5 != 0) goto LAB_0c582ece;
      }
      else {
        if (iVar3 != 0) goto LAB_0c582eca;
LAB_0c582fea:
        FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x24);
        if ((short)param_1[0x17] != 0) goto LAB_0c582ece;
        sVar5 = 0;
      }
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x25,sVar5);
LAB_0c582ece:
      *(undefined1 *)((int)param_1 + 0x86) = 0;
      *(undefined1 *)((int)param_1 + 0x87) = 0;
      *(undefined1 *)(param_1 + 0x22) = 0;
      *(undefined1 *)((int)param_1 + 0x89) = 0;
      *(undefined1 *)((int)param_1 + 0x8a) = 0;
      *(undefined1 *)((int)param_1 + 0x8b) = 0;
      *(undefined1 *)(param_1 + 0x23) = 0;
      *(undefined1 *)((int)param_1 + 0x8d) = 0;
      *(undefined4 *)((int)param_1 + 0x8e) = 0;
      *(undefined4 *)((int)param_1 + 0x92) = 0;
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x37,0);
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x38,0);
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x39,0);
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3a,0);
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3b,0);
      FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3c,0);
      if (*(int *)(iVar6 + 0x6e4) == 0x32d) {
        *(uint *)((int)param_1 + 0x86) = (uint)*(ushort *)(param_2 + 0x98);
        FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x37);
      }
      uVar4 = *(undefined4 *)(*param_1 + 0x6c4);
      *(undefined4 *)((int)param_1 + 0x4f) = *(undefined4 *)(*param_1 + 0x6c0);
      *(undefined4 *)((int)param_1 + 0x53) = uVar4;
      return param_1;
    }
  }
  else if (bVar1 == 0xff) goto LAB_0c582dea;
  param_1[1] = *(int *)(param_2 + 0xc);
  param_1[2] = *(int *)(param_2 + 0x10);
  param_1[3] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x26);
  *(undefined4 *)((int)param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x21) = *(undefined2 *)(param_2 + 0x2a);
  *(uint *)((int)param_1 + 0x23) = (uint)*(ushort *)(param_2 + 0x2c);
  *(uint *)((int)param_1 + 0x27) = (uint)*(ushort *)(param_2 + 0x2e);
  *(uint *)((int)param_1 + 0x2b) = (uint)*(ushort *)(param_2 + 0x30);
  *(uint *)((int)param_1 + 0x2f) = (uint)*(ushort *)(param_2 + 0x32);
  *(uint *)((int)param_1 + 0x33) = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x40);
  *(short *)(param_1 + 0x13) = (short)*(undefined4 *)(iVar6 + 0x6e4);
  uVar2 = *(undefined1 *)(iVar6 + 0x6b8);
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = uVar2;
  *(char *)((int)param_1 + 0x37) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)(param_1 + 0xe) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x39) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)((int)param_1 + 0x3a) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)((int)param_1 + 0x3b) = (char)*(undefined4 *)(param_2 + 0x74);
  iVar3 = *(int *)(iVar6 + 0x69c);
  param_1[0x14] = iVar3;
  sVar5 = *(short *)(iVar6 + 0x6a4);
  *(short *)(param_1 + 0x15) = sVar5;
  *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x56) = *(undefined2 *)(param_2 + 0x52);
  *(char *)((int)param_1 + 0x59) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x6f) = *(undefined1 *)(param_2 + 0x50);
  if (*(int *)(iVar6 + 0x6e4) == 0x327) {
    *(undefined2 *)((int)param_1 + 0x69) = *(undefined2 *)(param_2 + 0x98);
    *(undefined2 *)((int)param_1 + 0x6b) = *(undefined2 *)(param_2 + 0x9a);
    *(undefined2 *)((int)param_1 + 0x6d) = *(undefined2 *)(param_2 + 0x9c);
    if (iVar3 == 0) goto LAB_0c582fb2;
LAB_0c582d34:
    if (sVar5 != 0) goto LAB_0c582d3a;
  }
  else {
    if (iVar3 != 0) goto LAB_0c582d34;
LAB_0c582fb2:
    FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x24);
    if ((short)param_1[0x15] != 0) goto LAB_0c582d3a;
    sVar5 = 0;
  }
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x25,sVar5);
LAB_0c582d3a:
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined4 *)((int)param_1 + 0x86) = 0;
  *(undefined4 *)((int)param_1 + 0x8a) = 0;
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x37,0);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x38,0);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x39,0);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3a,0);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3b,0);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x3c,0);
  if (*(int *)(iVar6 + 0x6e4) != 0x32d) {
    return param_1;
  }
  *(uint *)((int)param_1 + 0x7e) = (uint)*(ushort *)(param_2 + 0x98);
  FUN_0c922dd8(*(int *)(iVar6 + 200) + 1,0x37);
  return param_1;
}



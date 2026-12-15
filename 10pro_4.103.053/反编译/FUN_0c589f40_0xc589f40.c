// FUN_0c589f40 @ 0xc589f40  (thumb)

bool FUN_0c589f40(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((int)param_1 + 0x806) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x80a) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x80e) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x812) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x816) = *(undefined2 *)(param_2 + 0x36);
  param_1[0x206] = *(int *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0x207) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x81d) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((int)param_1 + 0x81e) = *(undefined1 *)(param_2 + 0x26);
  *(undefined4 *)((int)param_1 + 0x81f) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x825) = *(undefined2 *)(param_2 + 0x2a);
  *(uint *)((int)param_1 + 0x827) = (uint)*(ushort *)(param_2 + 0x2c);
  *(uint *)((int)param_1 + 0x82b) = (uint)*(ushort *)(param_2 + 0x2e);
  *(uint *)((int)param_1 + 0x82f) = (uint)*(ushort *)(param_2 + 0x30);
  *(uint *)((int)param_1 + 0x833) = (uint)*(ushort *)(param_2 + 0x32);
  *(uint *)((int)param_1 + 0x837) = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)(param_1 + 0x210) = *(undefined2 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_1 + 0x842) = *(undefined4 *)(param_2 + 0x14);
  iVar3 = param_1[0x1a7];
  *(undefined4 *)((int)param_1 + 0x846) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)((int)param_1 + 0x823) = *(undefined1 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((int)param_1 + 0x851) = 0;
  *(undefined1 *)((int)param_1 + 0x84a) = uVar1;
  *(char *)((int)param_1 + 0x83b) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)(param_1 + 0x20f) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x83d) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)((int)param_1 + 0x83e) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)((int)param_1 + 0x83f) = (char)*(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x81f) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined1 *)((int)param_1 + 0x823) = *(undefined1 *)(param_2 + 0x44);
  *(undefined4 *)((int)param_1 + 0x846) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)((int)param_1 + 0x84a) = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((int)param_1 + 0x8aa) = *(undefined1 *)(param_2 + 0x50);
  *(int *)((int)param_1 + 0x852) = iVar3;
  *(short *)((int)param_1 + 0x856) = (short)param_1[0x1a9];
  param_1[0x216] = param_1[0x1a8];
  *(undefined1 *)((int)param_1 + 0x887) = *(undefined1 *)(param_2 + 0xb9);
  *(undefined1 *)((int)param_1 + 0x823) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x84a) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x876) = *(undefined2 *)(param_2 + 0x52);
  *(char *)((int)param_1 + 0x889) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x21e) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x87e) = *(undefined1 *)(param_2 + 0x55);
  *(undefined2 *)((int)param_1 + 0x87f) = *(undefined2 *)(param_2 + 0xac);
  *(undefined2 *)((int)param_1 + 0x881) = *(undefined2 *)(param_2 + 0xae);
  *(undefined2 *)((int)param_1 + 0x883) = *(undefined2 *)(param_2 + 0xb0);
  *(undefined2 *)((int)param_1 + 0x885) = *(undefined2 *)(param_2 + 0xb2);
  *(undefined4 *)((int)param_1 + 0x879) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined1 *)((int)param_1 + 0x87d) = *(undefined1 *)(param_2 + 0xb8);
  if (*(code **)(*param_1 + 0x58) != (code *)0xc589d61) {
    (**(code **)(*param_1 + 0x58))();
    goto LAB_0c58a0bc;
  }
  if ((short)param_1[0x1a9] == 0) {
    FUN_0c922dd8(param_1[0x32] + 1,0x20);
    iVar3 = *(int *)((int)param_1 + 0x852);
    if (iVar3 == 0) goto LAB_0c58a10a;
LAB_0c58a0b0:
    iVar3 = param_1[0x216];
  }
  else {
    if (iVar3 != 0) goto LAB_0c58a0b0;
LAB_0c58a10a:
    FUN_0c922dd8(param_1[0x32] + 1,0x1f,iVar3);
    iVar3 = param_1[0x216];
  }
  if (iVar3 == 0) {
    FUN_0c922dd8(param_1[0x32] + 1,0x21);
  }
  FUN_0c58f1a8(param_1);
LAB_0c58a0bc:
  iVar3 = FUN_0c556cc4(param_1 + 0xb,(int)param_1 + 0x806,0xa7);
  if (iVar3 != 0xa7) {
    iVar4 = param_1[0x1b8];
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar4,*puVar2);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)((int)param_1 + 0x816);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  return iVar3 == 0xa7;
}



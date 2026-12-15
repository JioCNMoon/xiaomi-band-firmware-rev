// FUN_0c584768 @ 0xc584768  (thumb)

bool FUN_0c584768(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((int)param_1 + 0x7fb) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x7ff) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x803) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x807) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x809) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x80a) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((int)param_1 + 0x80b) = *(undefined1 *)(param_2 + 0x26);
  param_1[0x203] = *(int *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x812) = *(undefined2 *)(param_2 + 0x2a);
  param_1[0x205] = (uint)*(ushort *)(param_2 + 0x2c);
  param_1[0x206] = (uint)*(ushort *)(param_2 + 0x2e);
  param_1[0x207] = (uint)*(ushort *)(param_2 + 0x30);
  param_1[0x208] = (uint)*(ushort *)(param_2 + 0x32);
  param_1[0x209] = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0x82d) = *(undefined2 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_1 + 0x82f) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((int)param_1 + 0x833) = *(undefined4 *)(param_2 + 0x48);
  *(char *)((int)param_1 + 0x837) = (char)*(undefined2 *)(param_2 + 0x6c);
  param_1[0x20e] = *(int *)(param_2 + 0x14);
  param_1[0x20f] = *(int *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((int)param_1 + 0x847) = 0;
  *(undefined1 *)(param_1 + 0x210) = uVar1;
  *(char *)((int)param_1 + 0x846) = (char)param_1[0x1ae];
  *(char *)(param_1 + 0x20a) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)((int)param_1 + 0x829) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x82a) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)((int)param_1 + 0x82b) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)(param_1 + 0x20b) = (char)*(undefined4 *)(param_2 + 0x74);
  param_1[0x203] = *(int *)(param_2 + 0x3c);
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x44);
  param_1[0x20f] = *(int *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x210) = *(undefined1 *)(param_2 + 0x45);
  iVar3 = param_1[0x1a7];
  *(short *)(param_1 + 0x213) = (short)param_1[0x1a9];
  param_1[0x212] = iVar3;
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)(param_1 + 0x210) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x84e) = *(undefined2 *)(param_2 + 0x52);
  *(char *)((int)param_1 + 0x851) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x214) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x852) = *(undefined1 *)(param_2 + 0x50);
  if (*(code **)(*param_1 + 0x58) == (code *)0xc5845b9) {
    if ((short)param_1[0x1a9] == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x21);
      iVar3 = param_1[0x212];
    }
    if (iVar3 == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x20,0);
    }
    FUN_0c58f1a8(param_1);
  }
  else {
    (**(code **)(*param_1 + 0x58))();
  }
  iVar3 = FUN_0c556cc4(param_1 + 0xb,(int)param_1 + 0x7fb,0x5a);
  if (iVar3 != 0x5a) {
    iVar4 = param_1[0x1b8];
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar4,*puVar2);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  return iVar3 == 0x5a;
}



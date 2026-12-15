// FUN_0c584934 @ 0xc584934  (thumb)

undefined4 FUN_0c584934(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  pcVar3 = *(code **)(*param_1 + 0x54);
  if (pcVar3 != (code *)0xc584769) {
    uVar6 = (*pcVar3)();
    goto LAB_0c584ab0;
  }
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
  iVar4 = param_1[0x1a7];
  param_1[0x212] = iVar4;
  *(short *)(param_1 + 0x213) = (short)param_1[0x1a9];
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)(param_1 + 0x210) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x84e) = *(undefined2 *)(param_2 + 0x52);
  *(char *)((int)param_1 + 0x851) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x214) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x852) = *(undefined1 *)(param_2 + 0x50);
  pcVar3 = *(code **)(*param_1 + 0x58);
  if (pcVar3 == (code *)0xc5845b9) {
    if ((short)param_1[0x1a9] == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x21);
      if (param_1[0x212] == 0) {
        iVar4 = 0;
        goto LAB_0c584aea;
      }
    }
    else if (iVar4 == 0) {
LAB_0c584aea:
      FUN_0c922dd8(param_1[0x32] + 1,0x20,iVar4);
    }
    FUN_0c58f1a8(param_1);
  }
  else {
    (*pcVar3)();
  }
  iVar4 = FUN_0c556cc4(param_1 + 0xb,(int)param_1 + 0x7fb,0x5a);
  if (iVar4 != 0x5a) {
    iVar5 = param_1[0x1b8];
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar5,*puVar2);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  uVar6 = CONCAT44(extraout_r1,(uint)(iVar4 == 0x5a));
LAB_0c584ab0:
  FUN_0ca27eb8(param_1[0xc],(int)((ulonglong)uVar6 >> 0x20),*(undefined2 *)((int)param_1 + 0x9e),0,0
              );
  if (extraout_r1_00 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar2);
    return 0;
  }
  return (int)uVar6;
}



// FUN_0c58ac28 @ 0xc58ac28  (thumb)

undefined4 FUN_0c58ac28(int *param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  pcVar5 = *(code **)(*param_1 + 0x54);
  if (pcVar5 != (code *)0xc58a9d1) {
    uVar8 = (*pcVar5)();
    goto LAB_0c58ae22;
  }
  *(undefined4 *)((int)param_1 + 0x803) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x807) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x80b) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x80f) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x811) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x812) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)((int)param_1 + 0x813) = *(undefined1 *)(param_2 + 0x26);
  param_1[0x205] = *(int *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x81a) = *(undefined2 *)(param_2 + 0x2a);
  param_1[0x207] = (uint)*(ushort *)(param_2 + 0x2c);
  param_1[0x208] = (uint)*(ushort *)(param_2 + 0x2e);
  param_1[0x209] = (uint)*(ushort *)(param_2 + 0x30);
  param_1[0x20a] = (uint)*(ushort *)(param_2 + 0x32);
  param_1[0x20b] = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0x835) = *(undefined2 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_1 + 0x837) = *(undefined4 *)(param_2 + 0x98);
  *(uint *)((int)param_1 + 0x83b) = (uint)*(ushort *)(param_2 + 0x9c);
  *(uint *)((int)param_1 + 0x83f) = (uint)*(ushort *)(param_2 + 0x9e);
  uVar4 = *(undefined4 *)(param_2 + 0x70);
  *(undefined1 *)((int)param_1 + 0x847) = 0;
  *(undefined1 *)(param_1 + 0x212) = 0;
  *(undefined1 *)((int)param_1 + 0x849) = 0;
  *(undefined1 *)((int)param_1 + 0x84a) = 0;
  *(undefined1 *)((int)param_1 + 0x84b) = 0;
  *(undefined1 *)(param_1 + 0x213) = 0;
  *(undefined1 *)((int)param_1 + 0x84d) = 0;
  *(undefined1 *)((int)param_1 + 0x84e) = 0;
  *(undefined1 *)((int)param_1 + 0x84f) = 0;
  *(undefined1 *)(param_1 + 0x214) = 0;
  *(undefined1 *)((int)param_1 + 0x851) = 0;
  *(undefined1 *)((int)param_1 + 0x852) = 0;
  *(undefined1 *)((int)param_1 + 0x853) = 0;
  *(undefined1 *)(param_1 + 0x215) = 0;
  *(undefined1 *)((int)param_1 + 0x855) = 0;
  *(undefined1 *)((int)param_1 + 0x856) = 0;
  *(undefined1 *)((int)param_1 + 0x857) = 0;
  *(undefined1 *)(param_1 + 0x216) = 0;
  *(undefined1 *)((int)param_1 + 0x859) = 0;
  *(undefined1 *)((int)param_1 + 0x85a) = 0;
  *(undefined4 *)((int)param_1 + 0x843) = uVar4;
  *(char *)((int)param_1 + 0x85b) = (char)*(undefined2 *)(param_2 + 0x6c);
  param_1[0x217] = *(int *)(param_2 + 0x14);
  param_1[0x218] = *(int *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x206) = *(undefined1 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((int)param_1 + 0x86b) = 0;
  *(undefined1 *)(param_1 + 0x219) = uVar1;
  *(char *)((int)param_1 + 0x86a) = (char)param_1[0x1ae];
  *(char *)(param_1 + 0x20c) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)((int)param_1 + 0x831) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x832) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)((int)param_1 + 0x833) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)(param_1 + 0x20d) = (char)*(undefined4 *)(param_2 + 0x74);
  param_1[0x205] = *(int *)(param_2 + 0x3c);
  *(undefined1 *)(param_1 + 0x206) = *(undefined1 *)(param_2 + 0x44);
  param_1[0x218] = *(int *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x219) = *(undefined1 *)(param_2 + 0x45);
  iVar6 = param_1[0x1a7];
  *(short *)(param_1 + 0x21c) = (short)param_1[0x1a9];
  param_1[0x21b] = iVar6;
  *(short *)((int)param_1 + 0x872) = (short)param_1[0x1ad];
  *(undefined2 *)(param_1 + 0x21d) = *(undefined2 *)(param_2 + 0xaa);
  *(undefined1 *)(param_1 + 0x206) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)(param_1 + 0x219) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x876) = *(undefined2 *)(param_2 + 0x52);
  *(char *)((int)param_1 + 0x879) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x21e) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x87a) = *(undefined1 *)(param_2 + 0x50);
  pcVar5 = *(code **)(*param_1 + 0x58);
  if (pcVar5 == (code *)0xc58a801) {
    if ((short)param_1[0x1a9] == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x28);
      if (param_1[0x21b] == 0) {
        iVar6 = 0;
        goto LAB_0c58ae6a;
      }
LAB_0c58ade6:
      sVar2 = *(short *)((int)param_1 + 0x872);
    }
    else {
      if (iVar6 != 0) goto LAB_0c58ade6;
LAB_0c58ae6a:
      FUN_0c922dd8(param_1[0x32] + 1,0x27,iVar6);
      sVar2 = *(short *)((int)param_1 + 0x872);
    }
    if (sVar2 == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x29);
    }
    FUN_0c58f1a8(param_1);
  }
  else {
    (*pcVar5)();
  }
  iVar6 = FUN_0c556cc4(param_1 + 0xb,(int)param_1 + 0x803,0x7a);
  if (iVar6 != 0x7a) {
    iVar7 = param_1[0x1b8];
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar7,*puVar3);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  uVar8 = CONCAT44(extraout_r1,(uint)(iVar6 == 0x7a));
LAB_0c58ae22:
  FUN_0ca27eb8(param_1[0xc],(int)((ulonglong)uVar8 >> 0x20),*(undefined2 *)((int)param_1 + 0x9e),0,0
              );
  if (-1 < extraout_r1_00) {
    return (int)uVar8;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar3);
  return 0;
}



// FUN_0c58b3a8 @ 0xc58b3a8  (thumb)

bool FUN_0c58b3a8(int *param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  param_1[0x200] = *(int *)(param_2 + 0xc);
  param_1[0x201] = *(int *)(param_2 + 0x10);
  param_1[0x202] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x203) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x80e) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x80f) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)(param_1 + 0x204) = *(undefined1 *)(param_2 + 0x26);
  *(undefined4 *)((int)param_1 + 0x811) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x817) = *(undefined2 *)(param_2 + 0x2a);
  *(uint *)((int)param_1 + 0x819) = (uint)*(ushort *)(param_2 + 0x2c);
  *(uint *)((int)param_1 + 0x81d) = (uint)*(ushort *)(param_2 + 0x2e);
  *(uint *)((int)param_1 + 0x821) = (uint)*(ushort *)(param_2 + 0x30);
  *(uint *)((int)param_1 + 0x825) = (uint)*(ushort *)(param_2 + 0x32);
  *(uint *)((int)param_1 + 0x829) = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0x832) = *(undefined2 *)(param_2 + 0x38);
  param_1[0x20d] = *(int *)(param_2 + 0x98);
  param_1[0x20e] = *(int *)(param_2 + 0x9c);
  iVar4 = *(int *)(param_2 + 0xa0);
  param_1[0x210] = 0;
  param_1[0x20f] = iVar4;
  param_1[0x211] = 0;
  param_1[0x212] = *(int *)(param_2 + 0x70);
  *(char *)(param_1 + 0x213) = (char)*(undefined2 *)(param_2 + 0x6c);
  *(undefined4 *)((int)param_1 + 0x84d) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x851) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)((int)param_1 + 0x815) = *(undefined1 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(char *)((int)param_1 + 0x85b) = (char)param_1[0x1ae];
  *(undefined1 *)((int)param_1 + 0x855) = uVar1;
  *(undefined1 *)(param_1 + 0x217) = 0;
  *(char *)((int)param_1 + 0x82d) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)((int)param_1 + 0x82e) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x82f) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)(param_1 + 0x20c) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)((int)param_1 + 0x831) = (char)*(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x811) = *(undefined4 *)(param_2 + 0x3c);
  iVar4 = param_1[0x1a7];
  *(undefined1 *)((int)param_1 + 0x815) = *(undefined1 *)(param_2 + 0x44);
  *(undefined4 *)((int)param_1 + 0x851) = *(undefined4 *)(param_2 + 0x40);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x863) = *(undefined2 *)((int)param_1 + 0x6b6);
  *(undefined1 *)((int)param_1 + 0x855) = uVar1;
  *(int *)((int)param_1 + 0x85d) = iVar4;
  *(short *)((int)param_1 + 0x861) = (short)param_1[0x1a9];
  *(undefined1 *)((int)param_1 + 0x815) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x855) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x865) = *(undefined2 *)(param_2 + 0x52);
  *(char *)(param_1 + 0x21a) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)((int)param_1 + 0x867) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((int)param_1 + 0x869) = *(undefined1 *)(param_2 + 0x50);
  if (*(code **)(*param_1 + 0x58) != (code *)0xc58b1d9) {
    (**(code **)(*param_1 + 0x58))();
    goto LAB_0c58b50e;
  }
  if ((short)param_1[0x1a9] == 0) {
    FUN_0c922dd8(param_1[0x32] + 1,0x25);
    iVar4 = *(int *)((int)param_1 + 0x85d);
    if (iVar4 == 0) goto LAB_0c58b55c;
LAB_0c58b502:
    sVar2 = *(short *)((int)param_1 + 0x863);
  }
  else {
    if (iVar4 != 0) goto LAB_0c58b502;
LAB_0c58b55c:
    FUN_0c922dd8(param_1[0x32] + 1,0x24,iVar4);
    sVar2 = *(short *)((int)param_1 + 0x863);
  }
  if (sVar2 == 0) {
    FUN_0c922dd8(param_1[0x32] + 1,0x26);
  }
  FUN_0c58f1a8(param_1);
LAB_0c58b50e:
  iVar4 = FUN_0c556cc4(param_1 + 0xb,param_1 + 0x200,0x6c);
  if (iVar4 != 0x6c) {
    iVar5 = param_1[0x1b8];
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar5,*puVar3);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  return iVar4 == 0x6c;
}



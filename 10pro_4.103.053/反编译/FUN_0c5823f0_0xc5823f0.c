// FUN_0c5823f0 @ 0xc5823f0  (thumb)

undefined4 FUN_0c5823f0(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  
  pcVar6 = *(code **)(*param_1 + 0x54);
  if (pcVar6 != (code *)0xc5821f9) {
    uVar8 = (*pcVar6)();
    goto LAB_0c582584;
  }
  param_1[0x1ff] = *(int *)(param_2 + 0xc);
  param_1[0x200] = *(int *)(param_2 + 0x10);
  param_1[0x201] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x202) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x80a) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0x204) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((int)param_1 + 0x80e) = *(undefined2 *)(param_2 + 0x22);
  *(undefined1 *)((int)param_1 + 0x812) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)((int)param_1 + 0x813) = *(undefined1 *)(param_2 + 0x25);
  *(undefined1 *)(param_1 + 0x205) = *(undefined1 *)(param_2 + 0x26);
  *(undefined4 *)((int)param_1 + 0x815) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x81b) = *(undefined2 *)(param_2 + 0x2a);
  *(uint *)((int)param_1 + 0x81d) = (uint)*(ushort *)(param_2 + 0x2c);
  *(uint *)((int)param_1 + 0x821) = (uint)*(ushort *)(param_2 + 0x2e);
  *(uint *)((int)param_1 + 0x825) = (uint)*(ushort *)(param_2 + 0x30);
  *(uint *)((int)param_1 + 0x829) = (uint)*(ushort *)(param_2 + 0x32);
  *(uint *)((int)param_1 + 0x82d) = (uint)*(ushort *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0x836) = *(undefined2 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_1 + 0x83d) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x841) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)((int)param_1 + 0x819) = *(undefined1 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)(param_1 + 0x213) = 0;
  *(undefined1 *)((int)param_1 + 0x845) = uVar1;
  *(char *)((int)param_1 + 0x84b) = (char)param_1[0x1ae];
  *(char *)((int)param_1 + 0x831) = (char)*(undefined4 *)(param_2 + 0x84);
  *(char *)((int)param_1 + 0x832) = (char)*(undefined4 *)(param_2 + 0x80);
  *(char *)((int)param_1 + 0x833) = (char)*(undefined4 *)(param_2 + 0x7c);
  *(char *)(param_1 + 0x20d) = (char)*(undefined4 *)(param_2 + 0x78);
  *(char *)((int)param_1 + 0x835) = (char)*(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)((int)param_1 + 0x815) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined1 *)((int)param_1 + 0x819) = *(undefined1 *)(param_2 + 0x44);
  *(undefined4 *)((int)param_1 + 0x841) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)((int)param_1 + 0x845) = *(undefined1 *)(param_2 + 0x45);
  *(undefined1 *)((int)param_1 + 0x859) = *(undefined1 *)(param_2 + 0x50);
  param_1[0x20e] = *(int *)(param_2 + 0x70);
  uVar2 = *(undefined2 *)(param_2 + 0x6c);
  *(short *)((int)param_1 + 0x851) = (short)param_1[0x1a9];
  *(char *)(param_1 + 0x20f) = (char)uVar2;
  *(short *)((int)param_1 + 0x853) = (short)param_1[0x1ac];
  *(int *)((int)param_1 + 0x84d) = param_1[0x1a7];
  *(undefined1 *)((int)param_1 + 0x819) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x845) = *(undefined1 *)(param_2 + 0x45);
  *(undefined2 *)((int)param_1 + 0x855) = *(undefined2 *)(param_2 + 0x52);
  *(char *)(param_1 + 0x216) = (char)*(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)((int)param_1 + 0x857) = *(undefined1 *)(param_2 + 0x54);
  pcVar6 = *(code **)(*param_1 + 0x58);
  if (pcVar6 == (code *)0xc581fb1) {
    if ((short)param_1[0x1a9] == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x23,0);
      if (*(int *)((int)param_1 + 0x84d) == 0) goto LAB_0c5825cc;
LAB_0c582548:
      sVar3 = *(short *)((int)param_1 + 0x853);
    }
    else {
      if (param_1[0x1a7] != 0) goto LAB_0c582548;
LAB_0c5825cc:
      FUN_0c922dd8(param_1[0x32] + 1,0x22);
      sVar3 = *(short *)((int)param_1 + 0x853);
    }
    if (sVar3 == 0) {
      FUN_0c922dd8(param_1[0x32] + 1,0x24);
    }
    FUN_0c58f1a8(param_1);
  }
  else {
    (*pcVar6)();
  }
  iVar4 = FUN_0c556cc4(param_1 + 0xb,param_1 + 0x1ff,0x60);
  if (iVar4 != 0x60) {
    iVar7 = param_1[0x1b8];
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar7,*puVar5);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  uVar8 = CONCAT44(extraout_r1,(uint)(iVar4 == 0x60));
LAB_0c582584:
  FUN_0ca27eb8(param_1[0xc],(int)((ulonglong)uVar8 >> 0x20),*(undefined2 *)((int)param_1 + 0x9e),0,0
              );
  if (-1 < extraout_r1_00) {
    return (int)uVar8;
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar5);
  return 0;
}



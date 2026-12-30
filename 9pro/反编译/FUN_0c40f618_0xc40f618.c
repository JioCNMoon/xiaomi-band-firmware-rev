// FUN_0c40f618 @ 0xc40f618  (thumb)

undefined4 FUN_0c40f618(int *param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = (uint)param_5;
  if (param_1 == (int *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)((int)param_1 + 0x1b);
  if (bVar1 == uVar6) {
    return 0;
  }
  uVar7 = param_1[0x10];
  iVar8 = param_1[0x11];
  uVar2 = FUN_0c486a24(param_3,param_4,1000,0);
  if ((((uVar7 != 0 || iVar8 != 0) &&
       (uVar4 = iVar8 + (uint)(0xffffc567 < uVar7),
       uVar4 < param_4 || param_4 - uVar4 < (uint)(uVar7 + 15000 <= param_3))) &&
      (uVar4 = iVar8 + (uint)(0xffff3caf < uVar7),
      param_4 < uVar4 || uVar4 - param_4 < (uint)(param_3 <= uVar7 + 50000))) &&
     (((char)param_1[5] == '\x01' && (bVar1 == 0)))) {
    uVar3 = FUN_0c486a24(uVar7,iVar8,1000,0);
    city_list_create(4,0x2c76456c,0x2c764571,0x45,0x2c76456c,uVar2,uVar3,uVar6);
    return 0;
  }
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  *(undefined1 *)(param_1 + 7) = 0;
  if (uVar6 != 0) {
    if (((uVar6 == 1) || (uVar6 == 100)) && (*(char *)(param_1[1] + 0x638) != '\x01')) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      (*(code *)param_1[0x14])(1);
      FUN_0c486028(*(undefined4 *)(*param_1 + 0x5c));
      city_list_create(4,0x2c76456c,0x2c764607,0x45,0x2c76456c);
    }
    goto LAB_0c40f742;
  }
  *(ushort *)(*param_1 + 4) = (ushort)param_5;
  if (*(char *)((int)param_1 + 0x19) == '\x02') {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    city_list_create(4,0x2c76456c,0x2c7645b3,0x45,0x2c76456c);
  }
  *(undefined1 *)(param_1[1] + 0xe) = 0;
  if (((2 < *(byte *)((int)param_1 + 0x1b) - 1) && (*(byte *)((int)param_1 + 0x1b) != 100)) ||
     (*(char *)(param_1[1] + 0x638) != '\x01')) goto LAB_0c40f742;
  *(undefined2 *)(param_1[1] + 0x638) = 0x202;
  uVar7 = (uint)*(byte *)(param_1 + 5);
  uVar4 = (uint)*(byte *)((int)param_1 + 0x1b);
  city_list_create(4,0x2c76456c,0x2c7645cd,0x45,0x2c76456c,uVar4,uVar7);
  if (*(char *)((int)param_1 + 0x19) == '\x01') {
    sVar5 = (short)param_1[4] + 1;
LAB_0c40f71c:
    *(short *)(param_1 + 4) = sVar5;
  }
  else if (*(char *)((int)param_1 + 0x19) == '\0') {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    sVar5 = 0;
    goto LAB_0c40f71c;
  }
  if ((char)param_1[5] == '\x01') {
    *(undefined1 *)(param_1 + 5) = 0;
    city_list_create(4,0x2c76456c,0x2c7645f6,0x45,0x2c76456c,uVar4,uVar7);
  }
  (*(code *)param_1[0x14])(2);
  FUN_0c40f538(param_1[1]);
LAB_0c40f742:
  *(byte *)((int)param_1 + 0x1b) = param_5;
  city_list_create(2,0x2c76456c,0x2c764623,0x49,0x2c76456c,uVar6,uVar2,
                   *(undefined1 *)(param_1[2] + 0x20),(short)param_1[4],
                   *(undefined2 *)((int)param_1 + 0x12));
  return 0;
}



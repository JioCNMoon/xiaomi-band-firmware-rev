// FUN_0c01c008 @ 0xc01c008  (thumb)

undefined4 FUN_0c01c008(int *param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  uint uVar5;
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
  uVar2 = func_0x0c029344(param_3,param_4,1000,0);
  if ((((uVar7 != 0 || iVar8 != 0) &&
       (uVar5 = iVar8 + (uint)(0xffffc567 < uVar7),
       uVar5 < param_4 || param_4 - uVar5 < (uint)(uVar7 + 15000 <= param_3))) &&
      (uVar5 = iVar8 + (uint)(0xffff3caf < uVar7),
      param_4 < uVar5 || uVar5 - param_4 < (uint)(param_3 <= uVar7 + 50000))) &&
     (((char)param_1[5] == '\x01' && (bVar1 == 0)))) {
    uVar3 = func_0x0c029344(uVar7,iVar8,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a1bbc,(int)cRam2cd5489c,0x200a1abd,uVar2,uVar3,uVar6);
    return 0;
  }
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  if (uVar6 != 0) {
    if (((uVar6 - 1 < 3) || (uVar6 == 100)) && (*(char *)(param_1[1] + 0x638) != '\x01')) {
      *(undefined2 *)(param_1[1] + 0x638) = 0x101;
      (*(code *)param_1[0x14])(1);
      iVar8 = (int)cRam2cd5489c;
      func_0x0c029564(*(undefined4 *)(*param_1 + 100));
      func_0x0c0295c4(4,0x200a1abd,0x200a1c52,iVar8,0x200a1abd);
    }
    goto LAB_0c01c146;
  }
  *(ushort *)(*param_1 + 4) = (ushort)param_5;
  if (*(char *)((int)param_1 + 0x19) == '\x02') {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    func_0x0c0295c4(4,0x200a1abd,0x200a1bfe,(int)cRam2cd5489c,0x200a1abd);
  }
  *(undefined1 *)(param_1[1] + 0xe) = 0;
  if (((2 < *(byte *)((int)param_1 + 0x1b) - 1) && (*(byte *)((int)param_1 + 0x1b) != 100)) ||
     (*(char *)(param_1[1] + 0x638) != '\x01')) goto LAB_0c01c146;
  *(undefined2 *)(param_1[1] + 0x638) = 0x202;
  uVar7 = (uint)*(byte *)(param_1 + 5);
  iVar8 = (int)cRam2cd5489c;
  uVar5 = (uint)*(byte *)((int)param_1 + 0x1b);
  func_0x0c0295c4(4,0x200a1abd,0x200a1c18,iVar8,0x200a1abd,uVar5,uVar7);
  if (*(char *)((int)param_1 + 0x19) == '\x01') {
    sVar4 = (short)param_1[4] + 1;
LAB_0c01c122:
    *(short *)(param_1 + 4) = sVar4;
  }
  else if (*(char *)((int)param_1 + 0x19) == '\0') {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    sVar4 = 0;
    goto LAB_0c01c122;
  }
  if ((char)param_1[5] == '\x01') {
    *(undefined1 *)(param_1 + 5) = 0;
    func_0x0c0295c4(4,0x200a1abd,0x200a1c41,iVar8,0x200a1abd,uVar5,uVar7);
  }
  (*(code *)param_1[0x14])(2);
  FUN_0c01b5fc(param_1[1]);
LAB_0c01c146:
  *(byte *)((int)param_1 + 0x1b) = param_5;
  func_0x0c0295c4(2,0x200a1abd,0x200a1c6e,(int)cRam2cd5489a,0x200a1abd,uVar6,uVar2,
                  *(undefined1 *)(param_1[2] + 0x20),(short)param_1[4],
                  *(undefined2 *)((int)param_1 + 0x12));
  return 0;
}


